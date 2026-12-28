#pragma once
// IWYU pragma private; include "UnityEngine/VFX/Utility/VFXUIToggleBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/VFX/Utility/zzzz__VFXBinderBase_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(VFXUIToggleBinder)
namespace UnityEngine::UI {
class Toggle;
}
namespace UnityEngine::VFX::Utility {
class ExposedProperty;
}
namespace UnityEngine::VFX {
class VisualEffect;
}
// Forward declare root types
namespace UnityEngine::VFX::Utility {
class VFXUIToggleBinder;
}
// Write type traits
MARK_REF_T(::UnityEngine::VFX::Utility::VFXUIToggleBinder*);
DEFINE_IL2CPP_CLASS(::UnityEngine::VFX::Utility::VFXUIToggleBinder*, "UnityEngine.VFX.Utility", "VFXUIToggleBinder");
// [AddComponentMenu("VFX/Property Binders/UI Toggle Binder")]
// [VFXBinder("UI/Toggle")]
// Dependencies UnityEngine.VFX.Utility.VFXBinderBase
namespace UnityEngine::VFX::Utility {
// Is value type: false
// CS Name: UnityEngine.VFX.Utility.VFXUIToggleBinder
class CORDL_TYPE VFXUIToggleBinder : public ::UnityEngine::VFX::Utility::VFXBinderBase {
public:
  // Declarations
  __declspec(property(get = get_Property, put = set_Property)) ::StringW Property;

  /// @brief Field Target, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_Target, put = __cordl_internal_set_Target)) ::UnityW<::UnityEngine::UI::Toggle> Target;

  /// @brief Field m_Property, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Property, put = __cordl_internal_set_m_Property)) ::UnityEngine::VFX::Utility::ExposedProperty* m_Property;

  /// @brief Method IsValid, addr 0x6e4b05c, size 0xac, virtual true, abstract: false, final false
  inline bool IsValid(::UnityEngine::VFX::VisualEffect* component);

  static inline ::UnityEngine::VFX::Utility::VFXUIToggleBinder* New_ctor();

  /// @brief Method ToString, addr 0x6e4b150, size 0xfc, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method UpdateBinding, addr 0x6e4b108, size 0x48, virtual true, abstract: false, final false
  inline void UpdateBinding(::UnityEngine::VFX::VisualEffect* component);

  constexpr ::UnityW<::UnityEngine::UI::Toggle> const& __cordl_internal_get_Target() const;

  constexpr ::UnityW<::UnityEngine::UI::Toggle>& __cordl_internal_get_Target();

  constexpr ::UnityEngine::VFX::Utility::ExposedProperty* const& __cordl_internal_get_m_Property() const;

  constexpr ::UnityEngine::VFX::Utility::ExposedProperty*& __cordl_internal_get_m_Property();

  constexpr void __cordl_internal_set_Target(::UnityW<::UnityEngine::UI::Toggle> value);

  constexpr void __cordl_internal_set_m_Property(::UnityEngine::VFX::Utility::ExposedProperty* value);

  /// @brief Method .ctor, addr 0x6e4b24c, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Property, addr 0x6e4b024, size 0x18, virtual false, abstract: false, final false
  inline ::StringW get_Property();

  /// @brief Method set_Property, addr 0x6e4b03c, size 0x20, virtual false, abstract: false, final false
  inline void set_Property(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VFXUIToggleBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VFXUIToggleBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VFXUIToggleBinder(VFXUIToggleBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VFXUIToggleBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VFXUIToggleBinder(VFXUIToggleBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20336 };

  /// [VFXPropertyBinding(new[] { "System.Boolean" })]
  /// [SerializeField]
  /// [FormerlySerializedAs("m_Parameter")]
  /// @brief Field m_Property, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::VFX::Utility::ExposedProperty* ___m_Property;

  /// @brief Field Target, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Toggle> ___Target;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::VFX::Utility::VFXUIToggleBinder, ___m_Property) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::VFX::Utility::VFXUIToggleBinder, ___Target) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::VFX::Utility::VFXUIToggleBinder) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::VFX::Utility
