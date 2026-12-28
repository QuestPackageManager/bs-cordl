#pragma once
// IWYU pragma private; include "GlobalNamespace/LightGroupRotationSpreadLayouter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LightGroupSubsystem_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
CORDL_MODULE_EXPORT(LightGroupRotationSpreadLayouter)
// Forward declare root types
namespace GlobalNamespace {
class LightGroupRotationSpreadLayouter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightGroupRotationSpreadLayouter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightGroupRotationSpreadLayouter*, "", "LightGroupRotationSpreadLayouter");
// [ExecuteAlways]
// Dependencies LightGroupSubsystem, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightGroupRotationSpreadLayouter
class CORDL_TYPE LightGroupRotationSpreadLayouter : public ::GlobalNamespace::LightGroupSubsystem {
public:
  // Declarations
  /// @brief Field _rotationStep, offset 0x28, size 0xc
  __declspec(property(get = __cordl_internal_get__rotationStep, put = __cordl_internal_set__rotationStep)) ::UnityEngine::Vector3 _rotationStep;

  /// @brief Field _startFromCenter, offset 0x34, size 0x1
  __declspec(property(get = __cordl_internal_get__startFromCenter, put = __cordl_internal_set__startFromCenter)) bool _startFromCenter;

  static inline ::GlobalNamespace::LightGroupRotationSpreadLayouter* New_ctor();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__rotationStep() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__rotationStep();

  constexpr bool const& __cordl_internal_get__startFromCenter() const;

  constexpr bool& __cordl_internal_get__startFromCenter();

  constexpr void __cordl_internal_set__rotationStep(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__startFromCenter(bool value);

  /// @brief Method .ctor, addr 0x5dd9b20, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightGroupRotationSpreadLayouter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationSpreadLayouter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightGroupRotationSpreadLayouter(LightGroupRotationSpreadLayouter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightGroupRotationSpreadLayouter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightGroupRotationSpreadLayouter(LightGroupRotationSpreadLayouter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6024 };

  /// [Space]
  /// [SerializeField]
  /// @brief Field _rotationStep, offset: 0x28, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____rotationStep;

  /// [SerializeField]
  /// @brief Field _startFromCenter, offset: 0x34, size: 0x1, def value: None
  bool ____startFromCenter;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LightGroupRotationSpreadLayouter, ____rotationStep) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupRotationSpreadLayouter, ____startFromCenter) == 0x34, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LightGroupRotationSpreadLayouter) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
