#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BaseUxmlTraits.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BaseUxmlTraits)
// Forward declare root types
namespace UnityEngine::UIElements {
class BaseUxmlTraits;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::BaseUxmlTraits*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseUxmlTraits*, "UnityEngine.UIElements", "BaseUxmlTraits");
// [Obsolete("BaseUxmlTraits is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseUxmlTraits
class CORDL_TYPE BaseUxmlTraits : public ::System::Object {
public:
  // Declarations
  /// @brief Field <canHaveAnyAttribute>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__canHaveAnyAttribute_k__BackingField, put = __cordl_internal_set__canHaveAnyAttribute_k__BackingField)) bool _canHaveAnyAttribute_k__BackingField;

  __declspec(property(put = set_canHaveAnyAttribute)) bool canHaveAnyAttribute;

  static inline ::UnityEngine::UIElements::BaseUxmlTraits* New_ctor();

  constexpr bool const& __cordl_internal_get__canHaveAnyAttribute_k__BackingField() const;

  constexpr bool& __cordl_internal_get__canHaveAnyAttribute_k__BackingField();

  constexpr void __cordl_internal_set__canHaveAnyAttribute_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x716bb30, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method set_canHaveAnyAttribute, addr 0x716bb3c, size 0x8, virtual false, abstract: false, final false
  inline void set_canHaveAnyAttribute(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseUxmlTraits();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseUxmlTraits", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseUxmlTraits(BaseUxmlTraits&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseUxmlTraits", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseUxmlTraits(BaseUxmlTraits const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5275 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <canHaveAnyAttribute>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____canHaveAnyAttribute_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::BaseUxmlTraits, ____canHaveAnyAttribute_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::BaseUxmlTraits) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
