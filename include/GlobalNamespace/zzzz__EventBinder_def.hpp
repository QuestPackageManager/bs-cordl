#pragma once
// IWYU pragma private; include "GlobalNamespace/EventBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(EventBinder)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class EventBinder;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EventBinder*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EventBinder*, "", "EventBinder");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EventBinder
class CORDL_TYPE EventBinder : public ::System::Object {
public:
  // Declarations
  /// @brief Field _unsubscribes, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__unsubscribes, put = __cordl_internal_set__unsubscribes)) ::System::Collections::Generic::List_1<::System::Action*>* _unsubscribes;

  /// @brief Method Bind, addr 0x5c8a390, size 0xcc, virtual false, abstract: false, final false
  inline void Bind(::System::Action* subscribe, ::System::Action* unsubscribe);

  /// @brief Method ClearAllBindings, addr 0x5c8a45c, size 0x15c, virtual false, abstract: false, final false
  inline void ClearAllBindings();

  static inline ::GlobalNamespace::EventBinder* New_ctor();

  constexpr ::System::Collections::Generic::List_1<::System::Action*>* const& __cordl_internal_get__unsubscribes() const;

  constexpr ::System::Collections::Generic::List_1<::System::Action*>*& __cordl_internal_get__unsubscribes();

  constexpr void __cordl_internal_set__unsubscribes(::System::Collections::Generic::List_1<::System::Action*>* value);

  /// @brief Method .ctor, addr 0x5c8a5b8, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventBinder(EventBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventBinder(EventBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22105 };

  /// @brief Field _unsubscribes, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::System::Action*>* ____unsubscribes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EventBinder, ____unsubscribes) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EventBinder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
