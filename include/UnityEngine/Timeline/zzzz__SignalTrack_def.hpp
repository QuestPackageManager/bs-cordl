#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/SignalTrack.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Timeline/zzzz__MarkerTrack_def.hpp"
CORDL_MODULE_EXPORT(SignalTrack)
// Forward declare root types
namespace UnityEngine::Timeline {
class SignalTrack;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::SignalTrack*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::SignalTrack*, "UnityEngine.Timeline", "SignalTrack");
// [TrackBindingType(typeof(UnityEngine.Timeline.SignalReceiver))]
// [TrackColor(0.25, 0.25, 0.25)]
// [ExcludeFromPreset]
// Dependencies UnityEngine.Timeline.MarkerTrack
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.SignalTrack
class CORDL_TYPE SignalTrack : public ::UnityEngine::Timeline::MarkerTrack {
public:
  // Declarations
  static inline ::UnityEngine::Timeline::SignalTrack* New_ctor();

  /// @brief Method .ctor, addr 0x6e13590, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalTrack();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalTrack", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalTrack(SignalTrack&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalTrack", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalTrack(SignalTrack const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19362 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Timeline::SignalTrack) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
