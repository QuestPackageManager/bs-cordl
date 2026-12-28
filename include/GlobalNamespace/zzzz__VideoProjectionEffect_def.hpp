#pragma once
// IWYU pragma private; include "GlobalNamespace/VideoProjectionEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BasicBeatmapEventType_def.hpp"
#include "GlobalNamespace/zzzz__EnvironmentContext_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncVoidMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__AsyncOperationHandle_1_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VideoProjectionEffect)
namespace GlobalNamespace {
class BasicBeatmapEventData;
}
namespace GlobalNamespace {
struct BasicBeatmapEventType;
}
namespace GlobalNamespace {
class BeatmapCallbacksController;
}
namespace GlobalNamespace {
class BeatmapDataCallbackWrapper;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class IReadonlyBeatmapData;
}
namespace GlobalNamespace {
class SongTimeSyncedVideoPlayer;
}
namespace GlobalNamespace {
struct VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9;
}
namespace GlobalNamespace {
class VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0;
}
namespace GlobalNamespace {
class VideoProjectionDataModelSO_VideoClipWithId;
}
namespace GlobalNamespace {
class VideoProjectionDataModelSO;
}
namespace GlobalNamespace {
class VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior;
}
namespace GlobalNamespace {
class VideoProjectionEffect_GameplayVideoProjectionBehavior;
}
namespace GlobalNamespace {
class VideoProjectionEffect_InitData;
}
namespace GlobalNamespace {
class VideoProjectionEffect_VideoProjectionBehavior;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace UnityEngine::Video {
class VideoClip;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace GlobalNamespace {
class VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0;
}
namespace GlobalNamespace {
class VideoProjectionEffect;
}
namespace GlobalNamespace {
class VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior;
}
namespace GlobalNamespace {
class VideoProjectionEffect_GameplayVideoProjectionBehavior;
}
namespace GlobalNamespace {
class VideoProjectionEffect_InitData;
}
namespace GlobalNamespace {
class VideoProjectionEffect_VideoProjectionBehavior;
}
namespace GlobalNamespace {
struct VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0*);
MARK_REF_T(::GlobalNamespace::VideoProjectionEffect*);
MARK_REF_T(::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior*);
MARK_REF_T(::GlobalNamespace::VideoProjectionEffect_GameplayVideoProjectionBehavior*);
MARK_REF_T(::GlobalNamespace::VideoProjectionEffect_InitData*);
MARK_REF_T(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior*);
MARK_VAL_T(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0*, "", "VideoProjectionEffect/VideoProjectionBehavior/<>c__DisplayClass8_0");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionEffect*, "", "VideoProjectionEffect");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior*, "", "VideoProjectionEffect/BeatmapEditorVideoProjectionBehavior");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionEffect_GameplayVideoProjectionBehavior*, "", "VideoProjectionEffect/GameplayVideoProjectionBehavior");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionEffect_InitData*, "", "VideoProjectionEffect/InitData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior*, "", "VideoProjectionEffect/VideoProjectionBehavior");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9, "", "VideoProjectionEffect/VideoProjectionBehavior/<LoadPreviewCoverAsset>d__9");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect/InitData
class CORDL_TYPE VideoProjectionEffect_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field beatmapLevel, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_beatmapLevel, put = __cordl_internal_set_beatmapLevel)) ::GlobalNamespace::BeatmapLevel* beatmapLevel;

  static inline ::GlobalNamespace::VideoProjectionEffect_InitData* New_ctor(::GlobalNamespace::BeatmapLevel* beatmapLevel);

  constexpr ::GlobalNamespace::BeatmapLevel* const& __cordl_internal_get_beatmapLevel() const;

  constexpr ::GlobalNamespace::BeatmapLevel*& __cordl_internal_get_beatmapLevel();

  constexpr void __cordl_internal_set_beatmapLevel(::GlobalNamespace::BeatmapLevel* value);

  /// @brief Method .ctor, addr 0x5de37b0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::BeatmapLevel* beatmapLevel);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionEffect_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionEffect_InitData(VideoProjectionEffect_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionEffect_InitData(VideoProjectionEffect_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6079 };

  /// @brief Field beatmapLevel, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* ___beatmapLevel;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_InitData, ___beatmapLevel) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionEffect_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect/VideoProjectionBehavior/<>c__DisplayClass8_0
class CORDL_TYPE VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field eventValue, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_eventValue, put = __cordl_internal_set_eventValue)) int32_t eventValue;

  static inline ::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0* New_ctor();

  /// @brief Method <LoadVideoFromModel>b__0, addr 0x5de3cbc, size 0x20, virtual false, abstract: false, final false
  inline bool _LoadVideoFromModel_b__0(::GlobalNamespace::VideoProjectionDataModelSO_VideoClipWithId* clipWithId);

  constexpr int32_t const& __cordl_internal_get_eventValue() const;

  constexpr int32_t& __cordl_internal_get_eventValue();

  constexpr void __cordl_internal_set_eventValue(int32_t value);

  /// @brief Method .ctor, addr 0x5de3c14, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0(VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0(VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6080 };

  /// @brief Field eventValue, offset: 0x10, size: 0x4, def value: None
  int32_t ___eventValue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0, ___eventValue) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: VideoProjectionEffect/VideoProjectionBehavior/<LoadPreviewCoverAsset>d__9
struct CORDL_TYPE VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5de3cdc, size 0x2c8, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5de3fa4, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>>", modifiers: "", def_value: None, comment: None }]
  constexpr VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder,
                                                                                      ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* __4__this,
                                                                                      ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6081 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* __4__this;

  /// @brief Field <>u__1, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object, UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle`1<TObject>
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect/VideoProjectionBehavior
class CORDL_TYPE VideoProjectionEffect_VideoProjectionBehavior : public ::System::Object {
public:
  // Declarations
  using _LoadPreviewCoverAsset_d__9 = ::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect__LoadPreviewCoverAsset_d__9;

  using __c__DisplayClass8_0 = ::GlobalNamespace::VideoProjectionBehavior_VideoProjectionEffect___c__DisplayClass8_0;

  /// @brief Field _beatmapLevel, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevel, put = __cordl_internal_set__beatmapLevel)) ::GlobalNamespace::BeatmapLevel* _beatmapLevel;

  /// @brief Field _coverLoaded, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__coverLoaded, put = __cordl_internal_set__coverLoaded)) bool _coverLoaded;

  /// @brief Field _eventValue, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__eventValue, put = __cordl_internal_set__eventValue)) int32_t _eventValue;

  /// @brief Field _model, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__model, put = __cordl_internal_set__model)) ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> _model;

  /// @brief Field _videoClipHandle, offset 0x18, size 0x18
  __declspec(property(get = __cordl_internal_get__videoClipHandle,
                      put = __cordl_internal_set__videoClipHandle)) ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::Video::VideoClip>>
      _videoClipHandle;

  /// @brief Field _videoPlayer, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__videoPlayer, put = __cordl_internal_set__videoPlayer)) ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> _videoPlayer;

  /// @brief Method Dispose, addr 0x5de37c4, size 0xd8, virtual true, abstract: false, final false
  inline void Dispose();

  /// [AsyncStateMachine(typeof(VideoProjectionEffect::VideoProjectionBehavior::<LoadPreviewCoverAsset>d__9))]
  /// @brief Method LoadPreviewCoverAsset, addr 0x5de3c18, size 0xa4, virtual false, abstract: false, final false
  inline void LoadPreviewCoverAsset();

  /// @brief Method LoadVideoFromModel, addr 0x5de3958, size 0x2bc, virtual false, abstract: false, final false
  inline void LoadVideoFromModel(int32_t eventValue);

  static inline ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* New_ctor(::GlobalNamespace::VideoProjectionDataModelSO* dataModel,
                                                                                           ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

  /// @brief Method UnloadCoverAsset, addr 0x5de389c, size 0xbc, virtual false, abstract: false, final false
  inline void UnloadCoverAsset();

  constexpr ::GlobalNamespace::BeatmapLevel* const& __cordl_internal_get__beatmapLevel() const;

  constexpr ::GlobalNamespace::BeatmapLevel*& __cordl_internal_get__beatmapLevel();

  constexpr bool const& __cordl_internal_get__coverLoaded() const;

  constexpr bool& __cordl_internal_get__coverLoaded();

  constexpr int32_t const& __cordl_internal_get__eventValue() const;

  constexpr int32_t& __cordl_internal_get__eventValue();

  constexpr ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> const& __cordl_internal_get__model() const;

  constexpr ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO>& __cordl_internal_get__model();

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::Video::VideoClip>> const& __cordl_internal_get__videoClipHandle() const;

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::Video::VideoClip>>& __cordl_internal_get__videoClipHandle();

  constexpr ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> const& __cordl_internal_get__videoPlayer() const;

  constexpr ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer>& __cordl_internal_get__videoPlayer();

  constexpr void __cordl_internal_set__beatmapLevel(::GlobalNamespace::BeatmapLevel* value);

  constexpr void __cordl_internal_set__coverLoaded(bool value);

  constexpr void __cordl_internal_set__eventValue(int32_t value);

  constexpr void __cordl_internal_set__model(::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> value);

  constexpr void __cordl_internal_set__videoClipHandle(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::Video::VideoClip>> value);

  constexpr void __cordl_internal_set__videoPlayer(::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> value);

  /// @brief Method .ctor, addr 0x5de37b8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::VideoProjectionDataModelSO* dataModel, ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionEffect_VideoProjectionBehavior();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_VideoProjectionBehavior", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionEffect_VideoProjectionBehavior(VideoProjectionEffect_VideoProjectionBehavior&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_VideoProjectionBehavior", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionEffect_VideoProjectionBehavior(VideoProjectionEffect_VideoProjectionBehavior const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6082 };

  /// @brief Field _coverLoaded, offset: 0x10, size: 0x1, def value: None
  bool ____coverLoaded;

  /// @brief Field _eventValue, offset: 0x14, size: 0x4, def value: None
  int32_t ____eventValue;

  /// @brief Field _videoClipHandle, offset: 0x18, size: 0x18, def value: None
  ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::Video::VideoClip>> ____videoClipHandle;

  /// @brief Field _model, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> ____model;

  /// @brief Field _videoPlayer, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> ____videoPlayer;

  /// @brief Field _beatmapLevel, offset: 0x40, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* ____beatmapLevel;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____coverLoaded) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____eventValue) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____videoClipHandle) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____model) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____videoPlayer) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior, ____beatmapLevel) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies VideoProjectionEffect::VideoProjectionBehavior
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect/BeatmapEditorVideoProjectionBehavior
class CORDL_TYPE VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior : public ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior {
public:
  // Declarations
  /// @brief Field _beatmapCallbacksController, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCallbacksController,
                      put = __cordl_internal_set__beatmapCallbacksController)) ::GlobalNamespace::BeatmapCallbacksController* _beatmapCallbacksController;

  /// @brief Field _callbackWrapper, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__callbackWrapper, put = __cordl_internal_set__callbackWrapper)) ::GlobalNamespace::BeatmapDataCallbackWrapper* _callbackWrapper;

  /// @brief Method Dispose, addr 0x5de3fac, size 0x28, virtual true, abstract: false, final false
  inline void Dispose();

  /// @brief Method HandleBeatmapEvent, addr 0x5de3fd4, size 0x10c, virtual false, abstract: false, final false
  inline void HandleBeatmapEvent(::GlobalNamespace::BasicBeatmapEventData* data);

  static inline ::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior*
  New_ctor(::GlobalNamespace::IReadonlyBeatmapData* beatmapData, ::GlobalNamespace::VideoProjectionDataModelSO* dataModel, ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer,
           ::GlobalNamespace::BasicBeatmapEventType videoEventType, ::GlobalNamespace::BeatmapCallbacksController* beatmapCallbacksController, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

  constexpr ::GlobalNamespace::BeatmapCallbacksController* const& __cordl_internal_get__beatmapCallbacksController() const;

  constexpr ::GlobalNamespace::BeatmapCallbacksController*& __cordl_internal_get__beatmapCallbacksController();

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper* const& __cordl_internal_get__callbackWrapper() const;

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper*& __cordl_internal_get__callbackWrapper();

  constexpr void __cordl_internal_set__beatmapCallbacksController(::GlobalNamespace::BeatmapCallbacksController* value);

  constexpr void __cordl_internal_set__callbackWrapper(::GlobalNamespace::BeatmapDataCallbackWrapper* value);

  /// @brief Method .ctor, addr 0x5de3570, size 0x224, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::IReadonlyBeatmapData* beatmapData, ::GlobalNamespace::VideoProjectionDataModelSO* dataModel, ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer,
                    ::GlobalNamespace::BasicBeatmapEventType videoEventType, ::GlobalNamespace::BeatmapCallbacksController* beatmapCallbacksController, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior(VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior(VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6083 };

  /// @brief Field _beatmapCallbacksController, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCallbacksController* ____beatmapCallbacksController;

  /// @brief Field _callbackWrapper, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapDataCallbackWrapper* ____callbackWrapper;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior, ____beatmapCallbacksController) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior, ____callbackWrapper) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies VideoProjectionEffect::VideoProjectionBehavior
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect/GameplayVideoProjectionBehavior
class CORDL_TYPE VideoProjectionEffect_GameplayVideoProjectionBehavior : public ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior {
public:
  // Declarations
  static inline ::GlobalNamespace::VideoProjectionEffect_GameplayVideoProjectionBehavior*
  New_ctor(::GlobalNamespace::IReadonlyBeatmapData* beatmapData, ::GlobalNamespace::VideoProjectionDataModelSO* dataModel, ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer,
           ::GlobalNamespace::BasicBeatmapEventType videoEventType, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

  /// @brief Method .ctor, addr 0x5de3430, size 0x140, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::IReadonlyBeatmapData* beatmapData, ::GlobalNamespace::VideoProjectionDataModelSO* dataModel, ::GlobalNamespace::SongTimeSyncedVideoPlayer* videoPlayer,
                    ::GlobalNamespace::BasicBeatmapEventType videoEventType, ::GlobalNamespace::BeatmapLevel* beatmapLevel);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionEffect_GameplayVideoProjectionBehavior();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_GameplayVideoProjectionBehavior", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionEffect_GameplayVideoProjectionBehavior(VideoProjectionEffect_GameplayVideoProjectionBehavior&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect_GameplayVideoProjectionBehavior", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionEffect_GameplayVideoProjectionBehavior(VideoProjectionEffect_GameplayVideoProjectionBehavior const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6084 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::VideoProjectionEffect_GameplayVideoProjectionBehavior) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BasicBeatmapEventType, EnvironmentContext, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: VideoProjectionEffect
class CORDL_TYPE VideoProjectionEffect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using BeatmapEditorVideoProjectionBehavior = ::GlobalNamespace::VideoProjectionEffect_BeatmapEditorVideoProjectionBehavior;

  using GameplayVideoProjectionBehavior = ::GlobalNamespace::VideoProjectionEffect_GameplayVideoProjectionBehavior;

  using InitData = ::GlobalNamespace::VideoProjectionEffect_InitData;

  using VideoProjectionBehavior = ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior;

  /// @brief Field _beatmapCallbacksController, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCallbacksController,
                      put = __cordl_internal_set__beatmapCallbacksController)) ::GlobalNamespace::BeatmapCallbacksController* _beatmapCallbacksController;

  /// @brief Field _beatmapData, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapData, put = __cordl_internal_set__beatmapData)) ::GlobalNamespace::IReadonlyBeatmapData* _beatmapData;

  /// @brief Field _behavior, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__behavior, put = __cordl_internal_set__behavior)) ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* _behavior;

  /// @brief Field _environmentContext, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__environmentContext, put = __cordl_internal_set__environmentContext)) ::GlobalNamespace::EnvironmentContext _environmentContext;

  /// @brief Field _initData, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::VideoProjectionEffect_InitData* _initData;

  /// @brief Field _videoEventType, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__videoEventType, put = __cordl_internal_set__videoEventType)) ::GlobalNamespace::BasicBeatmapEventType _videoEventType;

  /// @brief Field _videoPlayer, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__videoPlayer, put = __cordl_internal_set__videoPlayer)) ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> _videoPlayer;

  /// @brief Field _videoProjectionDataModel, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__videoProjectionDataModel, put = __cordl_internal_set__videoProjectionDataModel)) ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO>
      _videoProjectionDataModel;

  static inline ::GlobalNamespace::VideoProjectionEffect* New_ctor();

  /// @brief Method OnDestroy, addr 0x5de3794, size 0x18, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5de3324, size 0x10c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::GlobalNamespace::BeatmapCallbacksController* const& __cordl_internal_get__beatmapCallbacksController() const;

  constexpr ::GlobalNamespace::BeatmapCallbacksController*& __cordl_internal_get__beatmapCallbacksController();

  constexpr ::GlobalNamespace::IReadonlyBeatmapData* const& __cordl_internal_get__beatmapData() const;

  constexpr ::GlobalNamespace::IReadonlyBeatmapData*& __cordl_internal_get__beatmapData();

  constexpr ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* const& __cordl_internal_get__behavior() const;

  constexpr ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior*& __cordl_internal_get__behavior();

  constexpr ::GlobalNamespace::EnvironmentContext const& __cordl_internal_get__environmentContext() const;

  constexpr ::GlobalNamespace::EnvironmentContext& __cordl_internal_get__environmentContext();

  constexpr ::GlobalNamespace::VideoProjectionEffect_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::VideoProjectionEffect_InitData*& __cordl_internal_get__initData();

  constexpr ::GlobalNamespace::BasicBeatmapEventType const& __cordl_internal_get__videoEventType() const;

  constexpr ::GlobalNamespace::BasicBeatmapEventType& __cordl_internal_get__videoEventType();

  constexpr ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> const& __cordl_internal_get__videoPlayer() const;

  constexpr ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer>& __cordl_internal_get__videoPlayer();

  constexpr ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> const& __cordl_internal_get__videoProjectionDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO>& __cordl_internal_get__videoProjectionDataModel();

  constexpr void __cordl_internal_set__beatmapCallbacksController(::GlobalNamespace::BeatmapCallbacksController* value);

  constexpr void __cordl_internal_set__beatmapData(::GlobalNamespace::IReadonlyBeatmapData* value);

  constexpr void __cordl_internal_set__behavior(::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* value);

  constexpr void __cordl_internal_set__environmentContext(::GlobalNamespace::EnvironmentContext value);

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::VideoProjectionEffect_InitData* value);

  constexpr void __cordl_internal_set__videoEventType(::GlobalNamespace::BasicBeatmapEventType value);

  constexpr void __cordl_internal_set__videoPlayer(::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> value);

  constexpr void __cordl_internal_set__videoProjectionDataModel(::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> value);

  /// @brief Method .ctor, addr 0x5de37ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VideoProjectionEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VideoProjectionEffect(VideoProjectionEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VideoProjectionEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VideoProjectionEffect(VideoProjectionEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6085 };

  /// [SerializeField]
  /// @brief Field _videoProjectionDataModel, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VideoProjectionDataModelSO> ____videoProjectionDataModel;

  /// [SerializeField]
  /// @brief Field _videoPlayer, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SongTimeSyncedVideoPlayer> ____videoPlayer;

  /// [SerializeField]
  /// @brief Field _videoEventType, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::BasicBeatmapEventType ____videoEventType;

  /// [Inject]
  /// @brief Field _initData, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::VideoProjectionEffect_InitData* ____initData;

  /// [Inject]
  /// @brief Field _environmentContext, offset: 0x40, size: 0x4, def value: None
  ::GlobalNamespace::EnvironmentContext ____environmentContext;

  /// [Inject]
  /// @brief Field _beatmapData, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::IReadonlyBeatmapData* ____beatmapData;

  /// [Inject]
  /// @brief Field _beatmapCallbacksController, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCallbacksController* ____beatmapCallbacksController;

  /// @brief Field _behavior, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::VideoProjectionEffect_VideoProjectionBehavior* ____behavior;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____videoProjectionDataModel) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____videoPlayer) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____videoEventType) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____initData) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____environmentContext) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____beatmapData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____beatmapCallbacksController) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VideoProjectionEffect, ____behavior) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VideoProjectionEffect) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
