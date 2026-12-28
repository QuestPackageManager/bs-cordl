#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/TimelineHelpURLAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(TimelineHelpURLAttribute)
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class TimelineHelpURLAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::TimelineHelpURLAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::TimelineHelpURLAttribute*, "UnityEngine.Timeline", "TimelineHelpURLAttribute");
// [Conditional("UNITY_EDITOR")]
// Dependencies System.Attribute
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.TimelineHelpURLAttribute
class CORDL_TYPE TimelineHelpURLAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Timeline::TimelineHelpURLAttribute* New_ctor(::System::Type* type);

  /// @brief Method .ctor, addr 0x6e0c0a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimelineHelpURLAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimelineHelpURLAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimelineHelpURLAttribute(TimelineHelpURLAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimelineHelpURLAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimelineHelpURLAttribute(TimelineHelpURLAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19333 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Timeline::TimelineHelpURLAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
