#pragma once
// IWYU pragma private; include "GlobalNamespace/RuntimeLightWithIds.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ColorMixAndWeightingApproach_def.hpp"
#include "GlobalNamespace/zzzz__LightWithIds_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(RuntimeLightWithIds)
namespace GlobalNamespace {
struct ColorMixAndWeightingApproach;
}
namespace GlobalNamespace {
class LightWithIds_LightWithId;
}
namespace GlobalNamespace {
class RuntimeLightWithIds_LightIntensitiesWithId;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class RuntimeLightWithIds;
}
namespace GlobalNamespace {
class RuntimeLightWithIds_LightIntensitiesWithId;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RuntimeLightWithIds*);
MARK_REF_T(::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RuntimeLightWithIds*, "", "RuntimeLightWithIds");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*, "", "RuntimeLightWithIds/LightIntensitiesWithId");
// Dependencies LightWithIds::LightWithId
namespace GlobalNamespace {
// Is value type: false
// CS Name: RuntimeLightWithIds/LightIntensitiesWithId
class CORDL_TYPE RuntimeLightWithIds_LightIntensitiesWithId : public ::GlobalNamespace::LightWithIds_LightWithId {
public:
  // Declarations
  /// @brief Field _intensity, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__intensity, put = __cordl_internal_set__intensity)) float_t _intensity;

  __declspec(property(get = get_intensity, put = set_intensity)) float_t intensity;

  static inline ::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId* New_ctor(int32_t lightId, int32_t groupId, int32_t elementId, float_t lightIntensity);

  static inline ::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId* New_ctor(int32_t lightId, float_t lightIntensity);

  constexpr float_t const& __cordl_internal_get__intensity() const;

  constexpr float_t& __cordl_internal_get__intensity();

  constexpr void __cordl_internal_set__intensity(float_t value);

  /// @brief Method .ctor, addr 0x5ca5570, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t lightId, int32_t groupId, int32_t elementId, float_t lightIntensity);

  /// @brief Method .ctor, addr 0x5ca555c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(int32_t lightId, float_t lightIntensity);

  /// @brief Method get_intensity, addr 0x5ca554c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_intensity();

  /// @brief Method set_intensity, addr 0x5ca5554, size 0x8, virtual false, abstract: false, final false
  inline void set_intensity(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeLightWithIds_LightIntensitiesWithId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeLightWithIds_LightIntensitiesWithId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeLightWithIds_LightIntensitiesWithId(RuntimeLightWithIds_LightIntensitiesWithId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeLightWithIds_LightIntensitiesWithId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeLightWithIds_LightIntensitiesWithId(RuntimeLightWithIds_LightIntensitiesWithId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19947 };

  /// [SerializeField]
  /// @brief Field _intensity, offset: 0x40, size: 0x4, def value: None
  float_t ____intensity;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId, ____intensity) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies ColorMixAndWeightingApproach, LightWithIds, RuntimeLightWithIds::LightIntensitiesWithId
namespace GlobalNamespace {
// Is value type: false
// CS Name: RuntimeLightWithIds
class CORDL_TYPE RuntimeLightWithIds : public ::GlobalNamespace::LightWithIds {
public:
  // Declarations
  using LightIntensitiesWithId = ::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId;

  /// @brief Field _intensity, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__intensity, put = __cordl_internal_set__intensity)) float_t _intensity;

  /// @brief Field _lightIntensityData, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__lightIntensityData, put = __cordl_internal_set__lightIntensityData)) ::ArrayW<::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*>
      _lightIntensityData;

  /// @brief Field _maxIntensity, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__maxIntensity, put = __cordl_internal_set__maxIntensity)) float_t _maxIntensity;

  /// @brief Field _mixType, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__mixType, put = __cordl_internal_set__mixType)) ::GlobalNamespace::ColorMixAndWeightingApproach _mixType;

  /// @brief Field _multiplyColorByAlpha, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get__multiplyColorByAlpha, put = __cordl_internal_set__multiplyColorByAlpha)) bool _multiplyColorByAlpha;

  __declspec(property(get = get_mixType)) ::GlobalNamespace::ColorMixAndWeightingApproach mixType;

  /// @brief Method ColorWasSet, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ColorWasSet(::UnityEngine::Color color);

  /// @brief Method GetLightWithIds, addr 0x5ca5544, size 0x8, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::LightWithIds_LightWithId*>* GetLightWithIds();

  static inline ::GlobalNamespace::RuntimeLightWithIds* New_ctor();

  /// @brief Method ProcessColor, addr 0x5ca5504, size 0x40, virtual false, abstract: false, final false
  inline ::UnityEngine::Color ProcessColor(::UnityEngine::Color color, float_t intensity);

  /// @brief Method ProcessNewColorData, addr 0x5ca53b4, size 0x150, virtual true, abstract: false, final false
  inline void ProcessNewColorData();

  constexpr float_t const& __cordl_internal_get__intensity() const;

  constexpr float_t& __cordl_internal_get__intensity();

  constexpr ::ArrayW<::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*> const& __cordl_internal_get__lightIntensityData() const;

  constexpr ::ArrayW<::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*>& __cordl_internal_get__lightIntensityData();

  constexpr float_t const& __cordl_internal_get__maxIntensity() const;

  constexpr float_t& __cordl_internal_get__maxIntensity();

  constexpr ::GlobalNamespace::ColorMixAndWeightingApproach const& __cordl_internal_get__mixType() const;

  constexpr ::GlobalNamespace::ColorMixAndWeightingApproach& __cordl_internal_get__mixType();

  constexpr bool const& __cordl_internal_get__multiplyColorByAlpha() const;

  constexpr bool& __cordl_internal_get__multiplyColorByAlpha();

  constexpr void __cordl_internal_set__intensity(float_t value);

  constexpr void __cordl_internal_set__lightIntensityData(::ArrayW<::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*> value);

  constexpr void __cordl_internal_set__maxIntensity(float_t value);

  constexpr void __cordl_internal_set__mixType(::GlobalNamespace::ColorMixAndWeightingApproach value);

  constexpr void __cordl_internal_set__multiplyColorByAlpha(bool value);

  /// @brief Method .ctor, addr 0x5ca4dac, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_mixType, addr 0x5ca53ac, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorMixAndWeightingApproach get_mixType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeLightWithIds();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeLightWithIds", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeLightWithIds(RuntimeLightWithIds&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeLightWithIds", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeLightWithIds(RuntimeLightWithIds const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19948 };

  /// [SerializeField]
  /// @brief Field _lightIntensityData, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::RuntimeLightWithIds_LightIntensitiesWithId*> ____lightIntensityData;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _intensity, offset: 0x40, size: 0x4, def value: None
  float_t ____intensity;

  /// [SerializeField]
  /// @brief Field _maxIntensity, offset: 0x44, size: 0x4, def value: None
  float_t ____maxIntensity;

  /// [SerializeField]
  /// @brief Field _multiplyColorByAlpha, offset: 0x48, size: 0x1, def value: None
  bool ____multiplyColorByAlpha;

  /// [SerializeField]
  /// @brief Field _mixType, offset: 0x4c, size: 0x4, def value: None
  ::GlobalNamespace::ColorMixAndWeightingApproach ____mixType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds, ____lightIntensityData) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds, ____intensity) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds, ____maxIntensity) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds, ____multiplyColorByAlpha) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RuntimeLightWithIds, ____mixType) == 0x4c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RuntimeLightWithIds) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
