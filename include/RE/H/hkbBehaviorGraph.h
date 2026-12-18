#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkRefVariant.h"
#include "RE/H/hkbGenerator.h"
#include "RE/H/hkbNodeInfo.h"

namespace RE
{
	class hkbBehaviorGraphData;
	class hkbSymbolIdMap;
	class hkbVariableValueSet;

	class hkbBehaviorGraph : public hkbGenerator
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbBehaviorGraph;
		inline static constexpr auto VTABLE = VTABLE_hkbBehaviorGraph;

		enum class VariableMode
		{
			kDiscardWhenActive = 0,
			kMaintainValuesWhenInactive = 1,
		};

		~hkbBehaviorGraph() override;  // 00

		// override (hkbGenerator)
		const hkClass* GetClassType() const override;                                                                                                                              // 01
		void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;                                                           // 02
		void           Activate(const hkbContext& a_context) override;                                                                                                             // 04
		void           Update(const hkbContext& a_context, float a_timestep) override;                                                                                             // 05
		void           HandleEvent(const hkbContext& a_context, const hkbEvent& a_event) override;                                                                                 // 06
		void           Deactivate(const hkbContext& a_context) override;                                                                                                           // 07
		void           GetChildren(std::int32_t a_flags, ChildrenInfo& a_childrenInfo) override;                                                                                   // 09
		hkbNode*       CloneNode(hkbBehaviorGraph& a_rootBehavior) const override;                                                                                                 // 0C
		bool           IsBehaviorGraph() const override;                                                                                                                           // 16 - { return true; }
		void           Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timeOffset) const override;  // 17
		bool           CanRecycleOutput() const override;                                                                                                                          // 18 - { return true; }
		void           UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_inOutNodeInfo) override;                                                                             // 19

		// members
		REX::TEnumSet<VariableMode, std::uint8_t> variableMode;                     // 048
		std::uint8_t                              pad49;                            // 049
		std::uint16_t                             pad4A;                            // 04A
		std::uint32_t                             pad4C;                            // 04C
		hkArray<hkRefVariant>                     uniqueIDPool;                     // 050
		hkRefVariant                              idToStateMachineTemplateMap;      // 060
		hkArray<hkRefVariant>                     mirroredExternalIDMap;            // 068
		hkRefVariant                              pseudoRandomGenerator;            // 078
		hkRefPtr<hkbGenerator>                    rootGenerator;                    // 080
		hkRefPtr<hkbBehaviorGraphData>            data;                             // 088
		hkbGenerator*                             rootGeneratorClone;               // 090
		NodeList*                                 activeNodes;                      // 098
		hkRefVariant                              activeNodeTemplateToIndexMap;     // 0A0
		hkRefVariant                              activeNodesChildrenIndices;       // 0A8
		hkRefVariant                              globalTransitionData;             // 0B0
		hkRefPtr<hkbSymbolIdMap>                  eventIDMap;                       // 0B8
		hkRefPtr<hkbSymbolIdMap>                  attributeIDMap;                   // 0C0
		hkRefPtr<hkbSymbolIdMap>                  variableIDMap;                    // 0C8
		hkRefPtr<hkbSymbolIdMap>                  characterPropertyIDMap;           // 0D0
		hkbVariableValueSet*                      variableValueSet;                 // 0D8
		hkRefVariant                              nodeTemplateToCloneMap;           // 0E0
		hkRefVariant                              nodeCloneToTemplateMap;           // 0E8
		hkRefVariant                              stateListenerTemplateToCloneMap;  // 0F0
		hkRefVariant                              nodePartitionInfo;                // 0F8
		std::int32_t                              numIntermediateOutputs;           // 100
		std::uint32_t                             pad104;                           // 104
		hkArray<hkRefVariant>                     jobs;                             // 108
		hkArray<hkRefVariant>                     allPartitionMemory;               // 118
		std::int16_t                              numStaticNodes;                   // 128
		std::int16_t                              nextUniqueID;                     // 12A
		bool                                      isActive;                         // 12C
		bool                                      isLinked;                         // 12D
		bool                                      updateActiveNodes;                // 12E
		bool                                      stateOrTransitionChanged;         // 12F
	};
	static_assert(sizeof(hkbBehaviorGraph) == 0x130);
}
