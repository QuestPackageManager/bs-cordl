#pragma once
// IWYU pragma private; include "BeatSaber/Analytics/Gameplay/Events/SpaceshipCustomEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/Analytics/Gameplay/Events/zzzz__SpaceshipUserEventBase_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SpaceshipCustomEvent)
namespace OSCE::Analytics {
class AnalyticsManager;
}
// Forward declare root types
namespace BeatSaber::Analytics::Gameplay::Events {
class SpaceshipCustomEvent;
}
// Write type traits
MARK_REF_T(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent*, "BeatSaber.Analytics.Gameplay.Events", "SpaceshipCustomEvent");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies BeatSaber.Analytics.Gameplay.Events.SpaceshipUserEventBase
namespace BeatSaber::Analytics::Gameplay::Events {
// Is value type: false
// CS Name: BeatSaber.Analytics.Gameplay.Events.SpaceshipCustomEvent
class CORDL_TYPE SpaceshipCustomEvent : public ::BeatSaber::Analytics::Gameplay::Events::SpaceshipUserEventBase {
public:
  // Declarations
  /// @brief Field build_version, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_build_version, put = __cordl_internal_set_build_version)) ::StringW build_version;

  /// @brief Field event_type, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_event_type, put = __cordl_internal_set_event_type)) ::StringW event_type;

  /// @brief Field payload, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_payload, put = __cordl_internal_set_payload)) ::StringW payload;

  /// [NullableContext(1)]
  /// @brief Method ApplyBasicFields, addr 0x34f7de8, size 0x1c, virtual true, abstract: false, final false
  inline void ApplyBasicFields(::OSCE::Analytics::AnalyticsManager* manager);

  static inline ::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_build_version() const;

  constexpr ::StringW& __cordl_internal_get_build_version();

  constexpr ::StringW const& __cordl_internal_get_event_type() const;

  constexpr ::StringW& __cordl_internal_get_event_type();

  constexpr ::StringW const& __cordl_internal_get_payload() const;

  constexpr ::StringW& __cordl_internal_get_payload();

  constexpr void __cordl_internal_set_build_version(::StringW value);

  constexpr void __cordl_internal_set_event_type(::StringW value);

  constexpr void __cordl_internal_set_payload(::StringW value);

  /// @brief Method .ctor, addr 0x34f639c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpaceshipCustomEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SpaceshipCustomEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SpaceshipCustomEvent(SpaceshipCustomEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SpaceshipCustomEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SpaceshipCustomEvent(SpaceshipCustomEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22818 };

  /// @brief Field build_version, offset: 0x68, size: 0x8, def value: None
  ::StringW ___build_version;

  /// @brief Field payload, offset: 0x70, size: 0x8, def value: None
  ::StringW ___payload;

  /// @brief Field event_type, offset: 0x78, size: 0x8, def value: None
  ::StringW ___event_type;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent, ___build_version) == 0x68, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent, ___payload) == 0x70, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent, ___event_type) == 0x78, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Analytics::Gameplay::Events::SpaceshipCustomEvent) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Analytics::Gameplay::Events
