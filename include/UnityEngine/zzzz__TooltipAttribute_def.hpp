#pragma once
// IWYU pragma private; include "UnityEngine/TooltipAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TooltipAttribute)
// Forward declare root types
namespace UnityEngine {
class TooltipAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::TooltipAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TooltipAttribute*, "UnityEngine", "TooltipAttribute");
// [AttributeUsage((System.AttributeTargets)32767, Inherited = true, AllowMultiple = false)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.TooltipAttribute
class CORDL_TYPE TooltipAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field tooltip, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_tooltip, put = __cordl_internal_set_tooltip)) ::StringW tooltip;

  static inline ::UnityEngine::TooltipAttribute* New_ctor(::StringW tooltip);

  constexpr ::StringW const& __cordl_internal_get_tooltip() const;

  constexpr ::StringW& __cordl_internal_get_tooltip();

  constexpr void __cordl_internal_set_tooltip(::StringW value);

  /// @brief Method .ctor, addr 0x6f571e8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW tooltip);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TooltipAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TooltipAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TooltipAttribute(TooltipAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TooltipAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TooltipAttribute(TooltipAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9869 };

  /// @brief Field tooltip, offset: 0x18, size: 0x8, def value: None
  ::StringW ___tooltip;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TooltipAttribute, ___tooltip) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TooltipAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
