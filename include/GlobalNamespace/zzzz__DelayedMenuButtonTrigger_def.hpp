#pragma once
// IWYU pragma private; include "GlobalNamespace/DelayedMenuButtonTrigger.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(DelayedMenuButtonTrigger)
namespace GlobalNamespace {
class IMenuButtonTrigger;
}
namespace GlobalNamespace {
class IVRPlatformHelper;
}
namespace System {
class Action;
}
namespace Zenject {
class ITickable;
}
// Forward declare root types
namespace GlobalNamespace {
class DelayedMenuButtonTrigger;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DelayedMenuButtonTrigger*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DelayedMenuButtonTrigger*, "", "DelayedMenuButtonTrigger");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: DelayedMenuButtonTrigger
class CORDL_TYPE DelayedMenuButtonTrigger : public ::System::Object {
public:
  // Declarations
  /// @brief Field _pressDuration, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__pressDuration, put = __cordl_internal_set__pressDuration)) float_t _pressDuration;

  /// @brief Field _timer, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__timer, put = __cordl_internal_set__timer)) float_t _timer;

  /// @brief Field _vrPlatformHelper, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__vrPlatformHelper, put = __cordl_internal_set__vrPlatformHelper)) ::GlobalNamespace::IVRPlatformHelper* _vrPlatformHelper;

  /// @brief Field _waitingForButtonRelease, offset 0x2c, size 0x1
  __declspec(property(get = __cordl_internal_get__waitingForButtonRelease, put = __cordl_internal_set__waitingForButtonRelease)) bool _waitingForButtonRelease;

  /// @brief Field menuButtonTriggeredEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_menuButtonTriggeredEvent, put = __cordl_internal_set_menuButtonTriggeredEvent)) ::System::Action* menuButtonTriggeredEvent;

  /// @brief Convert operator to "::GlobalNamespace::IMenuButtonTrigger"
  constexpr operator ::GlobalNamespace::IMenuButtonTrigger*() noexcept;

  /// @brief Convert operator to "::Zenject::ITickable"
  constexpr operator ::Zenject::ITickable*() noexcept;

  static inline ::GlobalNamespace::DelayedMenuButtonTrigger* New_ctor();

  /// @brief Method Tick, addr 0x351b9ec, size 0x12c, virtual true, abstract: false, final true
  inline void Tick();

  constexpr float_t const& __cordl_internal_get__pressDuration() const;

  constexpr float_t& __cordl_internal_get__pressDuration();

  constexpr float_t const& __cordl_internal_get__timer() const;

  constexpr float_t& __cordl_internal_get__timer();

  constexpr ::GlobalNamespace::IVRPlatformHelper* const& __cordl_internal_get__vrPlatformHelper() const;

  constexpr ::GlobalNamespace::IVRPlatformHelper*& __cordl_internal_get__vrPlatformHelper();

  constexpr bool const& __cordl_internal_get__waitingForButtonRelease() const;

  constexpr bool& __cordl_internal_get__waitingForButtonRelease();

  constexpr ::System::Action* const& __cordl_internal_get_menuButtonTriggeredEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_menuButtonTriggeredEvent();

  constexpr void __cordl_internal_set__pressDuration(float_t value);

  constexpr void __cordl_internal_set__timer(float_t value);

  constexpr void __cordl_internal_set__vrPlatformHelper(::GlobalNamespace::IVRPlatformHelper* value);

  constexpr void __cordl_internal_set__waitingForButtonRelease(bool value);

  constexpr void __cordl_internal_set_menuButtonTriggeredEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x351bb18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_menuButtonTriggeredEvent, addr 0x351b894, size 0xac, virtual true, abstract: false, final true
  inline void add_menuButtonTriggeredEvent(::System::Action* value);

  /// @brief Convert to "::GlobalNamespace::IMenuButtonTrigger"
  constexpr ::GlobalNamespace::IMenuButtonTrigger* i___GlobalNamespace__IMenuButtonTrigger() noexcept;

  /// @brief Convert to "::Zenject::ITickable"
  constexpr ::Zenject::ITickable* i___Zenject__ITickable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_menuButtonTriggeredEvent, addr 0x351b940, size 0xac, virtual true, abstract: false, final true
  inline void remove_menuButtonTriggeredEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DelayedMenuButtonTrigger();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DelayedMenuButtonTrigger", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DelayedMenuButtonTrigger(DelayedMenuButtonTrigger&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DelayedMenuButtonTrigger", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DelayedMenuButtonTrigger(DelayedMenuButtonTrigger const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24281 };

  /// @brief Field kDefaultPauseButtonPressDuration offset 0xffffffff size 0x4
  static constexpr float_t kDefaultPauseButtonPressDuration{ static_cast<float_t>(0.75f) };

  /// [Inject]
  /// @brief Field _pressDuration, offset: 0x10, size: 0x4, def value: None
  float_t ____pressDuration;

  /// [Inject]
  /// @brief Field _vrPlatformHelper, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::IVRPlatformHelper* ____vrPlatformHelper;

  /// [CompilerGenerated]
  /// @brief Field menuButtonTriggeredEvent, offset: 0x20, size: 0x8, def value: None
  ::System::Action* ___menuButtonTriggeredEvent;

  /// @brief Field _timer, offset: 0x28, size: 0x4, def value: None
  float_t ____timer;

  /// @brief Field _waitingForButtonRelease, offset: 0x2c, size: 0x1, def value: None
  bool ____waitingForButtonRelease;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DelayedMenuButtonTrigger, ____pressDuration) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DelayedMenuButtonTrigger, ____vrPlatformHelper) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DelayedMenuButtonTrigger, ___menuButtonTriggeredEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DelayedMenuButtonTrigger, ____timer) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DelayedMenuButtonTrigger, ____waitingForButtonRelease) == 0x2c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DelayedMenuButtonTrigger) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
