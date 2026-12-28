#pragma once
// IWYU pragma private; include "GlobalNamespace/TimelineUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TimelineUtils)
namespace UnityEngine::Timeline {
class TimelineAsset;
}
namespace UnityEngine::Timeline {
class TrackAsset;
}
// Forward declare root types
namespace GlobalNamespace {
class TimelineUtils;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TimelineUtils*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TimelineUtils*, "", "TimelineUtils");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TimelineUtils
class CORDL_TYPE TimelineUtils : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method FindTrackAssetByName, addr 0x5d45d90, size 0x3cc, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Timeline::TrackAsset> FindTrackAssetByName(::UnityEngine::Timeline::TimelineAsset* timeline, ::StringW name);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimelineUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimelineUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimelineUtils(TimelineUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimelineUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimelineUtils(TimelineUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6828 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::TimelineUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
