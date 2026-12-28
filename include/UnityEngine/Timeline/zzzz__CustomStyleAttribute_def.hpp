#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/CustomStyleAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CustomStyleAttribute)
// Forward declare root types
namespace UnityEngine::Timeline {
class CustomStyleAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::CustomStyleAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::CustomStyleAttribute*, "UnityEngine.Timeline", "CustomStyleAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.CustomStyleAttribute
class CORDL_TYPE CustomStyleAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field ussStyle, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_ussStyle, put = __cordl_internal_set_ussStyle)) ::StringW ussStyle;

  static inline ::UnityEngine::Timeline::CustomStyleAttribute* New_ctor(::StringW ussStyle);

  constexpr ::StringW const& __cordl_internal_get_ussStyle() const;

  constexpr ::StringW& __cordl_internal_get_ussStyle();

  constexpr void __cordl_internal_set_ussStyle(::StringW value);

  /// @brief Method .ctor, addr 0x6e184b8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW ussStyle);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomStyleAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CustomStyleAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CustomStyleAttribute(CustomStyleAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CustomStyleAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CustomStyleAttribute(CustomStyleAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19399 };

  /// @brief Field ussStyle, offset: 0x10, size: 0x8, def value: None
  ::StringW ___ussStyle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Timeline::CustomStyleAttribute, ___ussStyle) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Timeline::CustomStyleAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
