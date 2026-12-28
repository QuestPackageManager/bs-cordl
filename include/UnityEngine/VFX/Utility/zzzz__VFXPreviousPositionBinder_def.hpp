#pragma once
// IWYU pragma private; include "UnityEngine/VFX/Utility/VFXPreviousPositionBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/VFX/Utility/zzzz__VFXSpaceableBinder_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(VFXPreviousPositionBinder)
namespace UnityEngine::VFX::Utility {
class ExposedProperty;
}
namespace UnityEngine::VFX {
class VisualEffect;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace UnityEngine::VFX::Utility {
class VFXPreviousPositionBinder;
}
// Write type traits
MARK_REF_T(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder*);
DEFINE_IL2CPP_CLASS(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder*, "UnityEngine.VFX.Utility", "VFXPreviousPositionBinder");
// [AddComponentMenu("VFX/Property Binders/Previous Position Binder")]
// [VFXBinder("Transform/Position (Previous)")]
// Dependencies UnityEngine.VFX.Utility.VFXSpaceableBinder, UnityEngine.Vector3
namespace UnityEngine::VFX::Utility {
// Is value type: false
// CS Name: UnityEngine.VFX.Utility.VFXPreviousPositionBinder
class CORDL_TYPE VFXPreviousPositionBinder : public ::UnityEngine::VFX::Utility::VFXSpaceableBinder {
public:
  // Declarations
  /// @brief Field Target, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_Target, put = __cordl_internal_set_Target)) ::UnityW<::UnityEngine::Transform> Target;

  /// @brief Field m_Property, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Property, put = __cordl_internal_set_m_Property)) ::UnityEngine::VFX::Utility::ExposedProperty* m_Property;

  /// @brief Field oldPosition, offset 0x40, size 0xc
  __declspec(property(get = __cordl_internal_get_oldPosition, put = __cordl_internal_set_oldPosition)) ::UnityEngine::Vector3 oldPosition;

  /// @brief Method IsValid, addr 0x6e48ffc, size 0xac, virtual true, abstract: false, final false
  inline bool IsValid(::UnityEngine::VFX::VisualEffect* component);

  static inline ::UnityEngine::VFX::Utility::VFXPreviousPositionBinder* New_ctor();

  /// @brief Method OnEnable, addr 0x6e48f2c, size 0xd0, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method ToString, addr 0x6e4911c, size 0xfc, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method UpdateBinding, addr 0x6e490a8, size 0x74, virtual true, abstract: false, final false
  inline void UpdateBinding(::UnityEngine::VFX::VisualEffect* component);

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get_Target() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get_Target();

  constexpr ::UnityEngine::VFX::Utility::ExposedProperty* const& __cordl_internal_get_m_Property() const;

  constexpr ::UnityEngine::VFX::Utility::ExposedProperty*& __cordl_internal_get_m_Property();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_oldPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_oldPosition();

  constexpr void __cordl_internal_set_Target(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set_m_Property(::UnityEngine::VFX::Utility::ExposedProperty* value);

  constexpr void __cordl_internal_set_oldPosition(::UnityEngine::Vector3 value);

  /// @brief Method .ctor, addr 0x6e49218, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VFXPreviousPositionBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VFXPreviousPositionBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VFXPreviousPositionBinder(VFXPreviousPositionBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VFXPreviousPositionBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VFXPreviousPositionBinder(VFXPreviousPositionBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20326 };

  /// [VFXPropertyBinding(new[] { "UnityEngine.Vector3" })]
  /// @brief Field m_Property, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::VFX::Utility::ExposedProperty* ___m_Property;

  /// @brief Field Target, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ___Target;

  /// @brief Field oldPosition, offset: 0x40, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___oldPosition;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder, ___m_Property) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder, ___Target) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder, ___oldPosition) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::VFX::Utility::VFXPreviousPositionBinder) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::VFX::Utility
