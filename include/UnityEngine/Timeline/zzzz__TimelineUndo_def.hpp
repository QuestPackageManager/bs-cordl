#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/TimelineUndo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TimelineUndo)
namespace UnityEngine::Timeline {
class TimelineAsset;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class TimelineUndo;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::TimelineUndo*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::TimelineUndo*, "UnityEngine.Timeline", "TimelineUndo");
// Dependencies System.Object
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.TimelineUndo
class CORDL_TYPE TimelineUndo : public ::System::Object {
public:
  // Declarations
  /// @brief Method PushDestroyUndo, addr 0x6e1f714, size 0x8c, virtual false, abstract: false, final false
  static inline void PushDestroyUndo(::UnityEngine::Timeline::TimelineAsset* timeline, ::UnityEngine::Object* thingToDirty, ::UnityEngine::Object* objectToDestroy);

  /// [Conditional("UNITY_EDITOR")]
  /// @brief Method PushUndo, addr 0x6e1f7a4, size 0x4, virtual false, abstract: false, final false
  static inline void PushUndo(::UnityEngine::Object* thingToDirty, ::StringW operation);

  /// [Conditional("UNITY_EDITOR")]
  /// @brief Method PushUndo, addr 0x6e1f7a0, size 0x4, virtual false, abstract: false, final false
  static inline void PushUndo(::ArrayW<::UnityEngine::Object*> thingsToDirty, ::StringW operation);

  /// [Conditional("UNITY_EDITOR")]
  /// @brief Method RegisterCreatedObjectUndo, addr 0x6e1f7a8, size 0x4, virtual false, abstract: false, final false
  static inline void RegisterCreatedObjectUndo(::UnityEngine::Object* thingCreated, ::StringW operation);

  /// @brief Method UndoName, addr 0x6e1f7ac, size 0x50, virtual false, abstract: false, final false
  static inline ::StringW UndoName(::StringW name);

  /// @brief Method get_undoEnabled, addr 0x6e1f70c, size 0x8, virtual false, abstract: false, final false
  static inline bool get_undoEnabled();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimelineUndo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimelineUndo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimelineUndo(TimelineUndo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimelineUndo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimelineUndo(TimelineUndo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19420 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Timeline::TimelineUndo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
