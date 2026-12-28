#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/HideInMenuAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(HideInMenuAttribute)
// Forward declare root types
namespace UnityEngine::Timeline {
class HideInMenuAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::HideInMenuAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::HideInMenuAttribute*, "UnityEngine.Timeline", "HideInMenuAttribute");
// [AttributeUsage((System.AttributeTargets)4, Inherited = false)]
// Dependencies System.Attribute
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.HideInMenuAttribute
class CORDL_TYPE HideInMenuAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Timeline::HideInMenuAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6e184b4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HideInMenuAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HideInMenuAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HideInMenuAttribute(HideInMenuAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HideInMenuAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HideInMenuAttribute(HideInMenuAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19398 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Timeline::HideInMenuAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
