#pragma once

#include "RE/H/hkPointerMap.h"
#include "RE/H/hkStringPtr.h"
#include "RE/H/hkbBindable.h"
#include "RE/H/hkbContext.h"

namespace RE
{
	class hkbBehaviorGraph;
	class hkbEvent;
	class hkbNodeInternalStateInfo;

	class hkbNode : public hkbBindable
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbNode;
		inline static constexpr auto VTABLE = VTABLE_hkbNode;

		struct ChildrenInfo;

		~hkbNode() override;  // 00

		// add
		virtual void                Activate(const hkbContext& a_context);                                                                                                                                                  // 04 - { return; }
		virtual void                Update(const hkbContext& a_context, float a_timestep);                                                                                                                                  // 05 - { userData |= 1; }
		virtual void                HandleEvent(const hkbContext& a_context, const hkbEvent& a_event);                                                                                                                      // 06 - { return; }
		virtual void                Deactivate(const hkbContext& a_context);                                                                                                                                                // 07 - { return; }
		virtual std::int32_t        GetMaxNumChildren(std::int32_t a_flags);                                                                                                                                                // 08 - { return 2; }
		virtual void                GetChildren(std::int32_t a_flags, ChildrenInfo& a_childrenInfo);                                                                                                                        // 09 - { return; }
		virtual bool                IsValid(hkStringPtr& a_errorString) const;                                                                                                                                              // 0A - { return true; }
		virtual void                Unk_0B(void);                                                                                                                                                                           // 0B - { return; }
		virtual hkbNode*            CloneNode(hkbBehaviorGraph& a_rootBehavior) const;                                                                                                                                      // 0C
		virtual hkReferencedObject* CreateInternalState();                                                                                                                                                                  // 0D - { return nullptr; }
		virtual void                GetInternalState(hkReferencedObject& a_internalState) const;                                                                                                                            // 0E - { return; }
		virtual void                GetInternalStateUser(const hkbBehaviorGraph& a_rootBehavior, hkReferencedObject& a_internalState) const;                                                                                // 0F - { return; }
		virtual void                SetInternalState(const hkReferencedObject& a_internalState);                                                                                                                            // 10 - { return; }
		virtual void                SetInternalStateUser(const hkbContext& a_context, const hkReferencedObject& a_internalState, hkPointerMap<std::int16_t, const hkbNodeInternalStateInfo*>& a_nodeIDToInternalStateMap);  // 11 - { return; }
		virtual void                GetActiveEvents(hkPointerMap<std::int32_t, bool>& a_activeEvents) const;                                                                                                                // 12 - { return; }
		virtual bool                IsTransitionEffect() const;                                                                                                                                                             // 13 - { return false; }
		virtual void                GetActiveVariablesSpecial(hkPointerMap<std::int32_t, bool>& a_activeVariables) const;                                                                                                   // 14 - { return; }
		virtual bool                IsGenerator() const;                                                                                                                                                                    // 15 - { return false; }
		virtual bool                IsBehaviorGraph() const;                                                                                                                                                                // 16 - { return false; }

		enum class GetChildrenFlagBits
		{
			kActiveOnly = 1 << 0,
			kGeneratorsOnly = 1 << 1,
			kIgnoreReferencedBehaviour = 1 << 2
		};

		enum class CloneState
		{
			kDefault = 0,
			kTemplate = 1,
			kClone = 2,
			kShareable = 3
		};

		// members
		std::uint64_t                           userData;    // 30
		hkStringPtr                             name;        // 38
		std::uint16_t                           id;          // 40
		REX::TEnumSet<CloneState, std::uint8_t> cloneState;  // 42
		std::uint8_t                            pad43;       // 43
		std::uint32_t                           pad44;       // 44
	};
	static_assert(sizeof(hkbNode) == 0x48);
}
