#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/TrackMediaType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "UnityEngine/Timeline/zzzz__TimelineAsset_def.hpp"
CORDL_MODULE_EXPORT(TrackMediaType)
namespace UnityEngine::Timeline {
struct TimelineAsset_MediaType;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class TrackMediaType;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::TrackMediaType*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::TrackMediaType*, "UnityEngine.Timeline", "TrackMediaType");
// [AttributeUsage((System.AttributeTargets)4)]
// [Obsolete("TrackMediaType has been deprecated. It is no longer required, and will be removed in a future release.", false)]
// Dependencies System.Attribute, UnityEngine.Timeline.TimelineAsset::MediaType
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.TrackMediaType
class CORDL_TYPE TrackMediaType : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field m_MediaType, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_MediaType, put = __cordl_internal_set_m_MediaType)) ::UnityEngine::Timeline::TimelineAsset_MediaType m_MediaType;

  static inline ::UnityEngine::Timeline::TrackMediaType* New_ctor(::UnityEngine::Timeline::TimelineAsset_MediaType mt);

  constexpr ::UnityEngine::Timeline::TimelineAsset_MediaType const& __cordl_internal_get_m_MediaType() const;

  constexpr ::UnityEngine::Timeline::TimelineAsset_MediaType& __cordl_internal_get_m_MediaType();

  constexpr void __cordl_internal_set_m_MediaType(::UnityEngine::Timeline::TimelineAsset_MediaType value);

  /// @brief Method .ctor, addr 0x6e18448, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Timeline::TimelineAsset_MediaType mt);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TrackMediaType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TrackMediaType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TrackMediaType(TrackMediaType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TrackMediaType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TrackMediaType(TrackMediaType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19388 };

  /// @brief Field m_MediaType, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::Timeline::TimelineAsset_MediaType ___m_MediaType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Timeline::TrackMediaType, ___m_MediaType) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Timeline::TrackMediaType) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
