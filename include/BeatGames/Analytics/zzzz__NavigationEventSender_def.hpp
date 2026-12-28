#pragma once
// IWYU pragma private; include "BeatGames/Analytics/NavigationEventSender.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NavigationEventSender)
namespace OSCE::Analytics {
class AnalyticsManager;
}
// Forward declare root types
namespace BeatGames::Analytics {
class NavigationEventSender;
}
// Write type traits
MARK_REF_T(::BeatGames::Analytics::NavigationEventSender*);
DEFINE_IL2CPP_CLASS(::BeatGames::Analytics::NavigationEventSender*, "BeatGames.Analytics", "NavigationEventSender");
// Dependencies System.Object
namespace BeatGames::Analytics {
// Is value type: false
// CS Name: BeatGames.Analytics.NavigationEventSender
class CORDL_TYPE NavigationEventSender : public ::System::Object {
public:
  // Declarations
  /// @brief Field _analyticsManager, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsManager, put = __cordl_internal_set__analyticsManager)) ::UnityW<::OSCE::Analytics::AnalyticsManager> _analyticsManager;

  static inline ::BeatGames::Analytics::NavigationEventSender* New_ctor(::OSCE::Analytics::AnalyticsManager* analyticsManager);

  /// @brief Method SendButtonClick, addr 0x34eb200, size 0xf4, virtual false, abstract: false, final false
  inline void SendButtonClick(::StringW buttonID, ::StringW screenID);

  /// @brief Method SendScreenImpression, addr 0x34eb09c, size 0xf0, virtual false, abstract: false, final false
  inline void SendScreenImpression(::StringW screenID);

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager> const& __cordl_internal_get__analyticsManager() const;

  constexpr ::UnityW<::OSCE::Analytics::AnalyticsManager>& __cordl_internal_get__analyticsManager();

  constexpr void __cordl_internal_set__analyticsManager(::UnityW<::OSCE::Analytics::AnalyticsManager> value);

  /// @brief Method .ctor, addr 0x34eb084, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::OSCE::Analytics::AnalyticsManager* analyticsManager);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NavigationEventSender();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NavigationEventSender", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NavigationEventSender(NavigationEventSender&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NavigationEventSender", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NavigationEventSender(NavigationEventSender const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24076 };

  /// @brief Field _analyticsManager, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::OSCE::Analytics::AnalyticsManager> ____analyticsManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatGames::Analytics::NavigationEventSender, ____analyticsManager) == 0x10, "Offset mismatch!");

static_assert(sizeof(::BeatGames::Analytics::NavigationEventSender) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatGames::Analytics
