#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/AudioPlayableAsset.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Playables/zzzz__PlayableAsset_def.hpp"
#include "UnityEngine/Playables/zzzz__PlayableBinding_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(AudioPlayableAsset)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine::Playables {
struct PlayableBinding;
}
namespace UnityEngine::Playables {
struct PlayableGraph;
}
namespace UnityEngine::Playables {
struct Playable;
}
namespace UnityEngine::Timeline {
class AudioClipProperties;
}
namespace UnityEngine::Timeline {
class AudioPlayableAsset__get_outputs_d__16;
}
namespace UnityEngine::Timeline {
struct ClipCaps;
}
namespace UnityEngine::Timeline {
class ITimelineClipAsset;
}
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class AudioPlayableAsset;
}
namespace UnityEngine::Timeline {
class AudioPlayableAsset__get_outputs_d__16;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::AudioPlayableAsset*);
MARK_REF_T(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::AudioPlayableAsset*, "UnityEngine.Timeline", "AudioPlayableAsset");
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16*, "UnityEngine.Timeline", "AudioPlayableAsset/<get_outputs>d__16");
// [CompilerGenerated]
// Dependencies System.Object, UnityEngine.Playables.PlayableBinding
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.AudioPlayableAsset/<get_outputs>d__16
class CORDL_TYPE AudioPlayableAsset__get_outputs_d__16 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding__get_Current)) ::UnityEngine::Playables::PlayableBinding
      System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x20
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityEngine::Playables::PlayableBinding __2__current;

  /// @brief Field <>4__this, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::UnityEngine::Timeline::AudioPlayableAsset> __4__this;

  /// @brief Field <>l__initialThreadId, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::Playables::PlayableBinding>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityEngine::Playables::PlayableBinding>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x6e0c710, size 0x80, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.Playables.PlayableBinding>.GetEnumerator, addr 0x6e0c83c, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityEngine::Playables::PlayableBinding>* System_Collections_Generic_IEnumerable_UnityEngine_Playables_PlayableBinding__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.Playables.PlayableBinding>.get_Current, addr 0x6e0c790, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::Playables::PlayableBinding System_Collections_Generic_IEnumerator_UnityEngine_Playables_PlayableBinding__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x6e0c8d4, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x6e0c7a0, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x6e0c7d8, size 0x64, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x6e0c70c, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityEngine::Playables::PlayableBinding const& __cordl_internal_get___2__current() const;

  constexpr ::UnityEngine::Playables::PlayableBinding& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::Timeline::AudioPlayableAsset> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::UnityEngine::Timeline::AudioPlayableAsset>& __cordl_internal_get___4__this();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityEngine::Playables::PlayableBinding value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::UnityEngine::Timeline::AudioPlayableAsset> value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x6e0c508, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>*
  i___System__Collections__Generic__IEnumerable_1___UnityEngine__Playables__PlayableBinding_() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::Playables::PlayableBinding>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityEngine::Playables::PlayableBinding>*
  i___System__Collections__Generic__IEnumerator_1___UnityEngine__Playables__PlayableBinding_() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioPlayableAsset__get_outputs_d__16();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableAsset__get_outputs_d__16", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioPlayableAsset__get_outputs_d__16(AudioPlayableAsset__get_outputs_d__16&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableAsset__get_outputs_d__16", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioPlayableAsset__get_outputs_d__16(AudioPlayableAsset__get_outputs_d__16 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19337 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x20, def value: None
  ::UnityEngine::Playables::PlayableBinding _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x38, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field <>4__this, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Timeline::AudioPlayableAsset> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16, _____l__initialThreadId) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16, _____4__this) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
// Dependencies UnityEngine.Playables.PlayableAsset
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.AudioPlayableAsset
class CORDL_TYPE AudioPlayableAsset : public ::UnityEngine::Playables::PlayableAsset {
public:
  // Declarations
  using _get_outputs_d__16 = ::UnityEngine::Timeline::AudioPlayableAsset__get_outputs_d__16;

  __declspec(property(get = get_bufferingTime, put = set_bufferingTime)) float_t bufferingTime;

  __declspec(property(get = get_clip, put = set_clip)) ::UnityW<::UnityEngine::AudioClip> clip;

  __declspec(property(get = get_clipCaps)) ::UnityEngine::Timeline::ClipCaps clipCaps;

  __declspec(property(get = get_duration)) double_t duration;

  __declspec(property(get = get_loop, put = set_loop)) bool loop;

  /// @brief Field m_Clip, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Clip, put = __cordl_internal_set_m_Clip)) ::UnityW<::UnityEngine::AudioClip> m_Clip;

  /// @brief Field m_ClipProperties, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ClipProperties, put = __cordl_internal_set_m_ClipProperties)) ::UnityEngine::Timeline::AudioClipProperties* m_ClipProperties;

  /// @brief Field m_Loop, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Loop, put = __cordl_internal_set_m_Loop)) bool m_Loop;

  /// @brief Field m_bufferingTime, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_m_bufferingTime, put = __cordl_internal_set_m_bufferingTime)) float_t m_bufferingTime;

  __declspec(property(get = get_outputs)) ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>* outputs;

  /// @brief Convert operator to "::UnityEngine::Timeline::ITimelineClipAsset"
  constexpr operator ::UnityEngine::Timeline::ITimelineClipAsset*() noexcept;

  /// @brief Method CreatePlayable, addr 0x6e0c528, size 0x168, virtual true, abstract: false, final false
  inline ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph graph, ::UnityEngine::GameObject* go);

  static inline ::UnityEngine::Timeline::AudioPlayableAsset* New_ctor();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get_m_Clip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get_m_Clip();

  constexpr ::UnityEngine::Timeline::AudioClipProperties* const& __cordl_internal_get_m_ClipProperties() const;

  constexpr ::UnityEngine::Timeline::AudioClipProperties*& __cordl_internal_get_m_ClipProperties();

  constexpr bool const& __cordl_internal_get_m_Loop() const;

  constexpr bool& __cordl_internal_get_m_Loop();

  constexpr float_t const& __cordl_internal_get_m_bufferingTime() const;

  constexpr float_t& __cordl_internal_get_m_bufferingTime();

  constexpr void __cordl_internal_set_m_Clip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set_m_ClipProperties(::UnityEngine::Timeline::AudioClipProperties* value);

  constexpr void __cordl_internal_set_m_Loop(bool value);

  constexpr void __cordl_internal_set_m_bufferingTime(float_t value);

  /// @brief Method .ctor, addr 0x6e0c69c, size 0x70, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bufferingTime, addr 0x6e0c3b0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_bufferingTime();

  /// @brief Method get_clip, addr 0x6e0c3c0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::AudioClip> get_clip();

  /// @brief Method get_clipCaps, addr 0x6e0c690, size 0xc, virtual true, abstract: false, final true
  inline ::UnityEngine::Timeline::ClipCaps get_clipCaps();

  /// @brief Method get_duration, addr 0x6e0c3e0, size 0xb8, virtual true, abstract: false, final false
  inline double_t get_duration();

  /// @brief Method get_loop, addr 0x6e0c3d0, size 0x8, virtual false, abstract: false, final false
  inline bool get_loop();

  /// [IteratorStateMachine(typeof(UnityEngine.Timeline.AudioPlayableAsset::<get_outputs>d__16))]
  /// @brief Method get_outputs, addr 0x6e0c498, size 0x70, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableBinding>* get_outputs();

  /// @brief Convert to "::UnityEngine::Timeline::ITimelineClipAsset"
  constexpr ::UnityEngine::Timeline::ITimelineClipAsset* i___UnityEngine__Timeline__ITimelineClipAsset() noexcept;

  /// @brief Method set_bufferingTime, addr 0x6e0c3b8, size 0x8, virtual false, abstract: false, final false
  inline void set_bufferingTime(float_t value);

  /// @brief Method set_clip, addr 0x6e0c3c8, size 0x8, virtual false, abstract: false, final false
  inline void set_clip(::UnityEngine::AudioClip* value);

  /// @brief Method set_loop, addr 0x6e0c3d8, size 0x8, virtual false, abstract: false, final false
  inline void set_loop(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AudioPlayableAsset();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableAsset", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AudioPlayableAsset(AudioPlayableAsset&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AudioPlayableAsset", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AudioPlayableAsset(AudioPlayableAsset const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19338 };

  /// [SerializeField]
  /// @brief Field m_Clip, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ___m_Clip;

  /// [SerializeField]
  /// @brief Field m_Loop, offset: 0x20, size: 0x1, def value: None
  bool ___m_Loop;

  /// [SerializeField]
  /// [HideInInspector]
  /// @brief Field m_bufferingTime, offset: 0x24, size: 0x4, def value: None
  float_t ___m_bufferingTime;

  /// [SerializeField]
  /// @brief Field m_ClipProperties, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::Timeline::AudioClipProperties* ___m_ClipProperties;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset, ___m_Clip) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset, ___m_Loop) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset, ___m_bufferingTime) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::AudioPlayableAsset, ___m_ClipProperties) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Timeline::AudioPlayableAsset) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
