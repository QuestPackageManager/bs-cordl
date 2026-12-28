#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/EventInterestAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "System/zzzz__Type_def.hpp"
#include "UnityEngine/UIElements/zzzz__EventCategoryFlags_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(EventInterestAttribute)
namespace System {
class Type;
}
namespace UnityEngine::UIElements {
struct EventInterestOptionsInternal;
}
namespace UnityEngine::UIElements {
struct EventInterestOptions;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class EventInterestAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::EventInterestAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::EventInterestAttribute*, "UnityEngine.UIElements", "EventInterestAttribute");
// [AttributeUsage((System.AttributeTargets)64, AllowMultiple = true)]
// Dependencies System.Attribute, System.Type, UnityEngine.UIElements.EventCategoryFlags
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.EventInterestAttribute
class CORDL_TYPE EventInterestAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field categoryFlags, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_categoryFlags, put = __cordl_internal_set_categoryFlags)) ::UnityEngine::UIElements::EventCategoryFlags categoryFlags;

  /// @brief Field eventTypes, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_eventTypes, put = __cordl_internal_set_eventTypes)) ::ArrayW<::System::Type*> eventTypes;

  static inline ::UnityEngine::UIElements::EventInterestAttribute* New_ctor(/* [ParamArray] */ ::ArrayW<::System::Type*> eventTypes);

  static inline ::UnityEngine::UIElements::EventInterestAttribute* New_ctor(::UnityEngine::UIElements::EventInterestOptions interests);

  static inline ::UnityEngine::UIElements::EventInterestAttribute* New_ctor(::UnityEngine::UIElements::EventInterestOptionsInternal interests);

  constexpr ::UnityEngine::UIElements::EventCategoryFlags const& __cordl_internal_get_categoryFlags() const;

  constexpr ::UnityEngine::UIElements::EventCategoryFlags& __cordl_internal_get_categoryFlags();

  constexpr ::ArrayW<::System::Type*> const& __cordl_internal_get_eventTypes() const;

  constexpr ::ArrayW<::System::Type*>& __cordl_internal_get_eventTypes();

  constexpr void __cordl_internal_set_categoryFlags(::UnityEngine::UIElements::EventCategoryFlags value);

  constexpr void __cordl_internal_set_eventTypes(::ArrayW<::System::Type*> value);

  /// @brief Method .ctor, addr 0x717adfc, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(/* [ParamArray] */ ::ArrayW<::System::Type*> eventTypes);

  /// @brief Method .ctor, addr 0x717ae08, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::EventInterestOptions interests);

  /// @brief Method .ctor, addr 0x717ae10, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::EventInterestOptionsInternal interests);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventInterestAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventInterestAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventInterestAttribute(EventInterestAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventInterestAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventInterestAttribute(EventInterestAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5341 };

  /// @brief Field eventTypes, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::System::Type*> ___eventTypes;

  /// @brief Field categoryFlags, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::UIElements::EventCategoryFlags ___categoryFlags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::EventInterestAttribute, ___eventTypes) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventInterestAttribute, ___categoryFlags) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::EventInterestAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
