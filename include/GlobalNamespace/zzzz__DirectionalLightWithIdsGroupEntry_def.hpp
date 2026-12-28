#pragma once
// IWYU pragma private; include "GlobalNamespace/DirectionalLightWithIdsGroupEntry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ColorMixAndWeightingApproach_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(DirectionalLightWithIdsGroupEntry)
namespace GlobalNamespace {
struct ColorMixAndWeightingApproach;
}
namespace GlobalNamespace {
class DirectionalLightWithIdsGroupEntry_GroupLightData;
}
namespace GlobalNamespace {
class DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId;
}
namespace GlobalNamespace {
class DirectionalLightWithIds;
}
namespace GlobalNamespace {
class LightGroupSO;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace GlobalNamespace {
class DirectionalLightWithIdsGroupEntry;
}
namespace GlobalNamespace {
class DirectionalLightWithIdsGroupEntry_GroupLightData;
}
namespace GlobalNamespace {
class DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DirectionalLightWithIdsGroupEntry*);
MARK_REF_T(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*);
MARK_REF_T(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DirectionalLightWithIdsGroupEntry*, "", "DirectionalLightWithIdsGroupEntry");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*, "", "DirectionalLightWithIdsGroupEntry/GroupLightData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*, "", "DirectionalLightWithIdsGroupEntry/LightIntensitiesWithId");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: DirectionalLightWithIdsGroupEntry/GroupLightData
class CORDL_TYPE DirectionalLightWithIdsGroupEntry_GroupLightData : public ::System::Object {
public:
  // Declarations
  /// @brief Field _groupIntensity, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__groupIntensity, put = __cordl_internal_set__groupIntensity)) float_t _groupIntensity;

  /// @brief Field _lightGroup, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__lightGroup, put = __cordl_internal_set__lightGroup)) ::UnityW<::GlobalNamespace::LightGroupSO> _lightGroup;

  __declspec(property(get = get_groupIntensity)) float_t groupIntensity;

  __declspec(property(get = get_lightGroup)) ::UnityW<::GlobalNamespace::LightGroupSO> lightGroup;

  static inline ::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData* New_ctor(::GlobalNamespace::LightGroupSO* lightGroup);

  constexpr float_t const& __cordl_internal_get__groupIntensity() const;

  constexpr float_t& __cordl_internal_get__groupIntensity();

  constexpr ::UnityW<::GlobalNamespace::LightGroupSO> const& __cordl_internal_get__lightGroup() const;

  constexpr ::UnityW<::GlobalNamespace::LightGroupSO>& __cordl_internal_get__lightGroup();

  constexpr void __cordl_internal_set__groupIntensity(float_t value);

  constexpr void __cordl_internal_set__lightGroup(::UnityW<::GlobalNamespace::LightGroupSO> value);

  /// @brief Method .ctor, addr 0x5ca1740, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::LightGroupSO* lightGroup);

  /// @brief Method get_groupIntensity, addr 0x5ca1738, size 0x8, virtual false, abstract: false, final false
  inline float_t get_groupIntensity();

  /// @brief Method get_lightGroup, addr 0x5ca1730, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::LightGroupSO> get_lightGroup();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DirectionalLightWithIdsGroupEntry_GroupLightData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry_GroupLightData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DirectionalLightWithIdsGroupEntry_GroupLightData(DirectionalLightWithIdsGroupEntry_GroupLightData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry_GroupLightData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DirectionalLightWithIdsGroupEntry_GroupLightData(DirectionalLightWithIdsGroupEntry_GroupLightData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19916 };

  /// [SerializeField]
  /// @brief Field _lightGroup, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LightGroupSO> ____lightGroup;

  /// [SerializeField]
  /// @brief Field _groupIntensity, offset: 0x18, size: 0x4, def value: None
  float_t ____groupIntensity;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData, ____lightGroup) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData, ____groupIntensity) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: DirectionalLightWithIdsGroupEntry/LightIntensitiesWithId
class CORDL_TYPE DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId : public ::System::Object {
public:
  // Declarations
  /// @brief Field _intensity, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__intensity, put = __cordl_internal_set__intensity)) float_t _intensity;

  /// @brief Field _lightId, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__lightId, put = __cordl_internal_set__lightId)) int32_t _lightId;

  __declspec(property(get = get_intensity)) float_t intensity;

  __declspec(property(get = get_lightId)) int32_t lightId;

  static inline ::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId* New_ctor(int32_t lightId, float_t lightIntensity);

  constexpr float_t const& __cordl_internal_get__intensity() const;

  constexpr float_t& __cordl_internal_get__intensity();

  constexpr int32_t const& __cordl_internal_get__lightId() const;

  constexpr int32_t& __cordl_internal_get__lightId();

  constexpr void __cordl_internal_set__intensity(float_t value);

  constexpr void __cordl_internal_set__lightId(int32_t value);

  /// @brief Method .ctor, addr 0x5ca1760, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t lightId, float_t lightIntensity);

  /// @brief Method get_intensity, addr 0x5ca1758, size 0x8, virtual false, abstract: false, final false
  inline float_t get_intensity();

  /// @brief Method get_lightId, addr 0x5ca1750, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_lightId();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId(DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId(DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19917 };

  /// [SerializeField]
  /// @brief Field _lightId, offset: 0x10, size: 0x4, def value: None
  int32_t ____lightId;

  /// [SerializeField]
  /// @brief Field _intensity, offset: 0x14, size: 0x4, def value: None
  float_t ____intensity;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId, ____lightId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId, ____intensity) == 0x14, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies ColorMixAndWeightingApproach, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: DirectionalLightWithIdsGroupEntry
class CORDL_TYPE DirectionalLightWithIdsGroupEntry : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using GroupLightData = ::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData;

  using LightIntensitiesWithId = ::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId;

  /// @brief Field _directionalLightWithIds, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__directionalLightWithIds, put = __cordl_internal_set__directionalLightWithIds)) ::UnityW<::GlobalNamespace::DirectionalLightWithIds>
      _directionalLightWithIds;

  /// @brief Field _excludedLightIds, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__excludedLightIds, put = __cordl_internal_set__excludedLightIds)) ::ArrayW<int32_t> _excludedLightIds;

  /// @brief Field _groupLightData, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__groupLightData,
                      put = __cordl_internal_set__groupLightData)) ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* _groupLightData;

  /// @brief Field _groupLightsWeighting, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__groupLightsWeighting, put = __cordl_internal_set__groupLightsWeighting)) ::GlobalNamespace::ColorMixAndWeightingApproach _groupLightsWeighting;

  /// @brief Field _individualLightData, offset 0x30, size 0x8
  __declspec(property(
      get = __cordl_internal_get__individualLightData,
      put = __cordl_internal_set__individualLightData)) ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* _individualLightData;

  /// @brief Field _usesCompositeAddressing, offset 0x44, size 0x1
  __declspec(property(get = __cordl_internal_get__usesCompositeAddressing, put = __cordl_internal_set__usesCompositeAddressing)) bool _usesCompositeAddressing;

  __declspec(property(get = get_groupLightData)) ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* groupLightData;

  __declspec(property(get = get_groupLightsWeighting)) ::GlobalNamespace::ColorMixAndWeightingApproach groupLightsWeighting;

  __declspec(property(get = get_individualLightData)) ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* individualLightData;

  static inline ::GlobalNamespace::DirectionalLightWithIdsGroupEntry* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::DirectionalLightWithIds> const& __cordl_internal_get__directionalLightWithIds() const;

  constexpr ::UnityW<::GlobalNamespace::DirectionalLightWithIds>& __cordl_internal_get__directionalLightWithIds();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get__excludedLightIds() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get__excludedLightIds();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* const& __cordl_internal_get__groupLightData() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>*& __cordl_internal_get__groupLightData();

  constexpr ::GlobalNamespace::ColorMixAndWeightingApproach const& __cordl_internal_get__groupLightsWeighting() const;

  constexpr ::GlobalNamespace::ColorMixAndWeightingApproach& __cordl_internal_get__groupLightsWeighting();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* const& __cordl_internal_get__individualLightData() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>*& __cordl_internal_get__individualLightData();

  constexpr bool const& __cordl_internal_get__usesCompositeAddressing() const;

  constexpr bool& __cordl_internal_get__usesCompositeAddressing();

  constexpr void __cordl_internal_set__directionalLightWithIds(::UnityW<::GlobalNamespace::DirectionalLightWithIds> value);

  constexpr void __cordl_internal_set__excludedLightIds(::ArrayW<int32_t> value);

  constexpr void __cordl_internal_set__groupLightData(::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* value);

  constexpr void __cordl_internal_set__groupLightsWeighting(::GlobalNamespace::ColorMixAndWeightingApproach value);

  constexpr void __cordl_internal_set__individualLightData(::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* value);

  constexpr void __cordl_internal_set__usesCompositeAddressing(bool value);

  /// @brief Method .ctor, addr 0x5ca172c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_groupLightData, addr 0x5ca1714, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* get_groupLightData();

  /// @brief Method get_groupLightsWeighting, addr 0x5ca1724, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorMixAndWeightingApproach get_groupLightsWeighting();

  /// @brief Method get_individualLightData, addr 0x5ca171c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* get_individualLightData();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DirectionalLightWithIdsGroupEntry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DirectionalLightWithIdsGroupEntry(DirectionalLightWithIdsGroupEntry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithIdsGroupEntry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DirectionalLightWithIdsGroupEntry(DirectionalLightWithIdsGroupEntry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19918 };

  /// [SerializeField]
  /// @brief Field _directionalLightWithIds, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::DirectionalLightWithIds> ____directionalLightWithIds;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _groupLightData, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_GroupLightData*>* ____groupLightData;

  /// [SerializeField]
  /// @brief Field _individualLightData, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::DirectionalLightWithIdsGroupEntry_LightIntensitiesWithId*>* ____individualLightData;

  /// [SerializeField]
  /// @brief Field _excludedLightIds, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<int32_t> ____excludedLightIds;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _groupLightsWeighting, offset: 0x40, size: 0x4, def value: None
  ::GlobalNamespace::ColorMixAndWeightingApproach ____groupLightsWeighting;

  /// [SerializeField]
  /// @brief Field _usesCompositeAddressing, offset: 0x44, size: 0x1, def value: None
  bool ____usesCompositeAddressing;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____directionalLightWithIds) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____groupLightData) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____individualLightData) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____excludedLightIds) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____groupLightsWeighting) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry, ____usesCompositeAddressing) == 0x44, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DirectionalLightWithIdsGroupEntry) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
