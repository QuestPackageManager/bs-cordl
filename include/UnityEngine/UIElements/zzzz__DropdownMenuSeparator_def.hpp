#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DropdownMenuSeparator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__DropdownMenuItem_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DropdownMenuSeparator)
// Forward declare root types
namespace UnityEngine::UIElements {
class DropdownMenuSeparator;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::DropdownMenuSeparator*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownMenuSeparator*, "UnityEngine.UIElements", "DropdownMenuSeparator");
// Dependencies UnityEngine.UIElements.DropdownMenuItem
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownMenuSeparator
class CORDL_TYPE DropdownMenuSeparator : public ::UnityEngine::UIElements::DropdownMenuItem {
public:
  // Declarations
  /// @brief Field <subMenuPath>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__subMenuPath_k__BackingField, put = __cordl_internal_set__subMenuPath_k__BackingField)) ::StringW _subMenuPath_k__BackingField;

  __declspec(property(get = get_subMenuPath)) ::StringW subMenuPath;

  static inline ::UnityEngine::UIElements::DropdownMenuSeparator* New_ctor(::StringW subMenuPath);

  constexpr ::StringW const& __cordl_internal_get__subMenuPath_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__subMenuPath_k__BackingField();

  constexpr void __cordl_internal_set__subMenuPath_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7246d4c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW subMenuPath);

  /// [CompilerGenerated]
  /// @brief Method get_subMenuPath, addr 0x7246d44, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_subMenuPath();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownMenuSeparator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuSeparator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownMenuSeparator(DropdownMenuSeparator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuSeparator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownMenuSeparator(DropdownMenuSeparator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4411 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <subMenuPath>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____subMenuPath_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuSeparator, ____subMenuPath_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::DropdownMenuSeparator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
