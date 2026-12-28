#pragma once
// IWYU pragma private; include "BGLib/UnityExtension/ButtonAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ButtonAttribute)
// Forward declare root types
namespace BGLib::UnityExtension {
class ButtonAttribute;
}
// Write type traits
MARK_REF_T(::BGLib::UnityExtension::ButtonAttribute*);
DEFINE_IL2CPP_CLASS(::BGLib::UnityExtension::ButtonAttribute*, "BGLib.UnityExtension", "ButtonAttribute");
// [NullableContext(2)]
// [Nullable(0)]
// [AttributeUsage((System.AttributeTargets)64)]
// [MeansImplicitUse]
// Dependencies UnityEngine.PropertyAttribute
namespace BGLib::UnityExtension {
// Is value type: false
// CS Name: BGLib.UnityExtension.ButtonAttribute
class CORDL_TYPE ButtonAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field title, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_title, put = __cordl_internal_set_title)) ::StringW title;

  static inline ::BGLib::UnityExtension::ButtonAttribute* New_ctor(::StringW title);

  constexpr ::StringW const& __cordl_internal_get_title() const;

  constexpr ::StringW& __cordl_internal_get_title();

  constexpr void __cordl_internal_set_title(::StringW value);

  /// @brief Method .ctor, addr 0x35c2c88, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW title);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ButtonAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ButtonAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ButtonAttribute(ButtonAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ButtonAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ButtonAttribute(ButtonAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21426 };

  /// @brief Field title, offset: 0x18, size: 0x8, def value: None
  ::StringW ___title;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::UnityExtension::ButtonAttribute, ___title) == 0x18, "Offset mismatch!");

static_assert(sizeof(::BGLib::UnityExtension::ButtonAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::UnityExtension
