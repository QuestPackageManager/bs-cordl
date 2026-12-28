#pragma once
// IWYU pragma private; include "GlobalNamespace/LevelBar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapCharacteristic_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapDifficulty_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapKey_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncVoidMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LevelBar)
namespace GlobalNamespace {
class BeatmapCharacteristicCollection;
}
namespace GlobalNamespace {
struct BeatmapCharacteristic;
}
namespace GlobalNamespace {
struct BeatmapDifficulty;
}
namespace GlobalNamespace {
struct BeatmapKey;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace GlobalNamespace {
class BeatmapLevelsModel;
}
namespace GlobalNamespace {
struct LevelBar__SetupData_d__22;
}
namespace GlobalNamespace {
struct LevelBar__Setup_d__20;
}
namespace GlobalNamespace {
struct LevelBar__Setup_d__21;
}
namespace HMUI {
class ImageView;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading {
class CancellationTokenSource;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace GlobalNamespace {
class LevelBar;
}
namespace GlobalNamespace {
struct LevelBar__SetupData_d__22;
}
namespace GlobalNamespace {
struct LevelBar__Setup_d__20;
}
namespace GlobalNamespace {
struct LevelBar__Setup_d__21;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LevelBar*);
MARK_VAL_T(::GlobalNamespace::LevelBar__SetupData_d__22);
MARK_VAL_T(::GlobalNamespace::LevelBar__Setup_d__20);
MARK_VAL_T(::GlobalNamespace::LevelBar__Setup_d__21);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LevelBar*, "", "LevelBar");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LevelBar__SetupData_d__22, "", "LevelBar/<SetupData>d__22");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LevelBar__Setup_d__20, "", "LevelBar/<Setup>d__20");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LevelBar__Setup_d__21, "", "LevelBar/<Setup>d__21");
// [CompilerGenerated]
// Dependencies BeatmapKey, System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: LevelBar/<Setup>d__20
struct CORDL_TYPE LevelBar__Setup_d__20 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5d123f0, size 0x1c8, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5d125b8, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LevelBar__Setup_d__20();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::LevelBar>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapKey", ty: "::GlobalNamespace::BeatmapKey", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1",
  // ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr LevelBar__Setup_d__20(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder, ::UnityW<::GlobalNamespace::LevelBar> __4__this,
                                  ::GlobalNamespace::BeatmapKey beatmapKey, ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6607 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x50 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> __4__this;

  /// @brief Field beatmapKey, offset: 0x30, size: 0x18, def value: None
  ::GlobalNamespace::BeatmapKey beatmapKey;

  /// @brief Field <>u__1, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__20, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__20, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__20, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__20, beatmapKey) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__20, __u__1) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LevelBar__Setup_d__20) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies BeatmapCharacteristic, BeatmapDifficulty, System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: LevelBar/<Setup>d__21
struct CORDL_TYPE LevelBar__Setup_d__21 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5d125c0, size 0x190, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5d12750, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LevelBar__Setup_d__21();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::LevelBar>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapLevel", ty: "::GlobalNamespace::BeatmapLevel*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "beatmapDifficulty", ty: "::GlobalNamespace::BeatmapDifficulty", modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapCharacteristic", ty:
  // "::GlobalNamespace::BeatmapCharacteristic", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "",
  // def_value: None, comment: None }]
  constexpr LevelBar__Setup_d__21(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder, ::UnityW<::GlobalNamespace::LevelBar> __4__this,
                                  ::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty, ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic,
                                  ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6608 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> __4__this;

  /// @brief Field beatmapLevel, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* beatmapLevel;

  /// @brief Field beatmapDifficulty, offset: 0x38, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty;

  /// @brief Field beatmapCharacteristic, offset: 0x3c, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, beatmapLevel) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, beatmapDifficulty) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, beatmapCharacteristic) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__Setup_d__21, __u__1) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LevelBar__Setup_d__21) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies BeatmapCharacteristic, BeatmapDifficulty, System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>,
// System.Threading.CancellationToken
namespace GlobalNamespace {
// Is value type: true
// CS Name: LevelBar/<SetupData>d__22
struct CORDL_TYPE LevelBar__SetupData_d__22 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5d12758, size 0x794, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5d12eec, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LevelBar__SetupData_d__22();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::LevelBar>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapLevel", ty: "::GlobalNamespace::BeatmapLevel*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "beatmapDifficulty", ty: "::GlobalNamespace::BeatmapDifficulty", modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapCharacteristic", ty:
  // "::GlobalNamespace::BeatmapCharacteristic", modifiers: "", def_value: None, comment: None }, CppParam { name: "_cancellationToken_5__2", ty: "::System::Threading::CancellationToken", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>>", modifiers: "", def_value: None,
  // comment: None }]
  constexpr LevelBar__SetupData_d__22(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder, ::UnityW<::GlobalNamespace::LevelBar> __4__this,
                                      ::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty,
                                      ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic, ::System::Threading::CancellationToken _cancellationToken_5__2,
                                      ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6609 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> __4__this;

  /// @brief Field beatmapLevel, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* beatmapLevel;

  /// @brief Field beatmapDifficulty, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty;

  /// @brief Field beatmapCharacteristic, offset: 0x34, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic;

  /// @brief Field <cancellationToken>5__2, offset: 0x38, size: 0x8, def value: None
  ::System::Threading::CancellationToken _cancellationToken_5__2;

  /// @brief Field <>u__1, offset: 0x40, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::UnityEngine::Sprite>> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, beatmapLevel) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, beatmapDifficulty) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, beatmapCharacteristic) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, _cancellationToken_5__2) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar__SetupData_d__22, __u__1) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LevelBar__SetupData_d__22) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: LevelBar
class CORDL_TYPE LevelBar : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using _SetupData_d__22 = ::GlobalNamespace::LevelBar__SetupData_d__22;

  using _Setup_d__20 = ::GlobalNamespace::LevelBar__Setup_d__20;

  using _Setup_d__21 = ::GlobalNamespace::LevelBar__Setup_d__21;

  /// @brief Field _artworkBackgroundImage, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__artworkBackgroundImage, put = __cordl_internal_set__artworkBackgroundImage)) ::UnityW<::HMUI::ImageView> _artworkBackgroundImage;

  /// @brief Field _authorNameText, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__authorNameText, put = __cordl_internal_set__authorNameText)) ::UnityW<::TMPro::TextMeshProUGUI> _authorNameText;

  /// @brief Field _beatmapCharacteristicCollection, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCharacteristicCollection,
                      put = __cordl_internal_set__beatmapCharacteristicCollection)) ::GlobalNamespace::BeatmapCharacteristicCollection* _beatmapCharacteristicCollection;

  /// @brief Field _beatmapLevel, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevel, put = __cordl_internal_set__beatmapLevel)) ::GlobalNamespace::BeatmapLevel* _beatmapLevel;

  /// @brief Field _beatmapLevelsModel, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevelsModel, put = __cordl_internal_set__beatmapLevelsModel)) ::GlobalNamespace::BeatmapLevelsModel* _beatmapLevelsModel;

  /// @brief Field _cancellationTokenSource, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__cancellationTokenSource, put = __cordl_internal_set__cancellationTokenSource)) ::System::Threading::CancellationTokenSource* _cancellationTokenSource;

  /// @brief Field _characteristicIconImageView, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__characteristicIconImageView, put = __cordl_internal_set__characteristicIconImageView)) ::UnityW<::HMUI::ImageView> _characteristicIconImageView;

  /// @brief Field _defaultArtworkImage, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__defaultArtworkImage, put = __cordl_internal_set__defaultArtworkImage)) ::UnityW<::UnityEngine::Sprite> _defaultArtworkImage;

  /// @brief Field _difficultyText, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__difficultyText, put = __cordl_internal_set__difficultyText)) ::UnityW<::TMPro::TextMeshProUGUI> _difficultyText;

  /// @brief Field _multiLineAuthorNameText, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__multiLineAuthorNameText, put = __cordl_internal_set__multiLineAuthorNameText)) ::UnityW<::TMPro::TextMeshProUGUI> _multiLineAuthorNameText;

  /// @brief Field _multiLineSongInfoContainer, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__multiLineSongInfoContainer, put = __cordl_internal_set__multiLineSongInfoContainer)) ::UnityW<::UnityEngine::GameObject> _multiLineSongInfoContainer;

  /// @brief Field _multiLineSongNameText, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__multiLineSongNameText, put = __cordl_internal_set__multiLineSongNameText)) ::UnityW<::TMPro::TextMeshProUGUI> _multiLineSongNameText;

  /// @brief Field _showDifficultyAndCharacteristic, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get__showDifficultyAndCharacteristic, put = __cordl_internal_set__showDifficultyAndCharacteristic)) bool _showDifficultyAndCharacteristic;

  /// @brief Field _showSongSubName, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__showSongSubName, put = __cordl_internal_set__showSongSubName)) bool _showSongSubName;

  /// @brief Field _singleLineSongInfoContainer, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__singleLineSongInfoContainer, put = __cordl_internal_set__singleLineSongInfoContainer)) ::UnityW<::UnityEngine::GameObject>
      _singleLineSongInfoContainer;

  /// @brief Field _songArtworkImageView, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__songArtworkImageView, put = __cordl_internal_set__songArtworkImageView)) ::UnityW<::HMUI::ImageView> _songArtworkImageView;

  /// @brief Field _songNameText, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__songNameText, put = __cordl_internal_set__songNameText)) ::UnityW<::TMPro::TextMeshProUGUI> _songNameText;

  /// @brief Field _useArtworkBackground, offset 0x78, size 0x1
  __declspec(property(get = __cordl_internal_get__useArtworkBackground, put = __cordl_internal_set__useArtworkBackground)) bool _useArtworkBackground;

  __declspec(property(put = set_hide)) bool hide;

  static inline ::GlobalNamespace::LevelBar* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e63a50, size 0x2c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// [AsyncStateMachine(typeof(LevelBar::<Setup>d__20))]
  /// @brief Method Setup, addr 0x5e5ca34, size 0xc0, virtual false, abstract: false, final false
  inline void Setup(::GlobalNamespace::BeatmapKey beatmapKey);

  /// [AsyncStateMachine(typeof(LevelBar::<Setup>d__21))]
  /// @brief Method Setup, addr 0x5e638b4, size 0xc4, virtual false, abstract: false, final false
  inline void Setup(::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty, ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic);

  /// [AsyncStateMachine(typeof(LevelBar::<SetupData>d__22))]
  /// @brief Method SetupData, addr 0x5e63978, size 0xd8, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* SetupData(::GlobalNamespace::BeatmapLevel* beatmapLevel, ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty,
                                                     ::GlobalNamespace::BeatmapCharacteristic beatmapCharacteristic);

  constexpr ::UnityW<::HMUI::ImageView> const& __cordl_internal_get__artworkBackgroundImage() const;

  constexpr ::UnityW<::HMUI::ImageView>& __cordl_internal_get__artworkBackgroundImage();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__authorNameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__authorNameText();

  constexpr ::GlobalNamespace::BeatmapCharacteristicCollection* const& __cordl_internal_get__beatmapCharacteristicCollection() const;

  constexpr ::GlobalNamespace::BeatmapCharacteristicCollection*& __cordl_internal_get__beatmapCharacteristicCollection();

  constexpr ::GlobalNamespace::BeatmapLevel* const& __cordl_internal_get__beatmapLevel() const;

  constexpr ::GlobalNamespace::BeatmapLevel*& __cordl_internal_get__beatmapLevel();

  constexpr ::GlobalNamespace::BeatmapLevelsModel* const& __cordl_internal_get__beatmapLevelsModel() const;

  constexpr ::GlobalNamespace::BeatmapLevelsModel*& __cordl_internal_get__beatmapLevelsModel();

  constexpr ::System::Threading::CancellationTokenSource* const& __cordl_internal_get__cancellationTokenSource() const;

  constexpr ::System::Threading::CancellationTokenSource*& __cordl_internal_get__cancellationTokenSource();

  constexpr ::UnityW<::HMUI::ImageView> const& __cordl_internal_get__characteristicIconImageView() const;

  constexpr ::UnityW<::HMUI::ImageView>& __cordl_internal_get__characteristicIconImageView();

  constexpr ::UnityW<::UnityEngine::Sprite> const& __cordl_internal_get__defaultArtworkImage() const;

  constexpr ::UnityW<::UnityEngine::Sprite>& __cordl_internal_get__defaultArtworkImage();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__difficultyText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__difficultyText();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__multiLineAuthorNameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__multiLineAuthorNameText();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__multiLineSongInfoContainer() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__multiLineSongInfoContainer();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__multiLineSongNameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__multiLineSongNameText();

  constexpr bool const& __cordl_internal_get__showDifficultyAndCharacteristic() const;

  constexpr bool& __cordl_internal_get__showDifficultyAndCharacteristic();

  constexpr bool const& __cordl_internal_get__showSongSubName() const;

  constexpr bool& __cordl_internal_get__showSongSubName();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__singleLineSongInfoContainer() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__singleLineSongInfoContainer();

  constexpr ::UnityW<::HMUI::ImageView> const& __cordl_internal_get__songArtworkImageView() const;

  constexpr ::UnityW<::HMUI::ImageView>& __cordl_internal_get__songArtworkImageView();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__songNameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__songNameText();

  constexpr bool const& __cordl_internal_get__useArtworkBackground() const;

  constexpr bool& __cordl_internal_get__useArtworkBackground();

  constexpr void __cordl_internal_set__artworkBackgroundImage(::UnityW<::HMUI::ImageView> value);

  constexpr void __cordl_internal_set__authorNameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__beatmapCharacteristicCollection(::GlobalNamespace::BeatmapCharacteristicCollection* value);

  constexpr void __cordl_internal_set__beatmapLevel(::GlobalNamespace::BeatmapLevel* value);

  constexpr void __cordl_internal_set__beatmapLevelsModel(::GlobalNamespace::BeatmapLevelsModel* value);

  constexpr void __cordl_internal_set__cancellationTokenSource(::System::Threading::CancellationTokenSource* value);

  constexpr void __cordl_internal_set__characteristicIconImageView(::UnityW<::HMUI::ImageView> value);

  constexpr void __cordl_internal_set__defaultArtworkImage(::UnityW<::UnityEngine::Sprite> value);

  constexpr void __cordl_internal_set__difficultyText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__multiLineAuthorNameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__multiLineSongInfoContainer(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__multiLineSongNameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__showDifficultyAndCharacteristic(bool value);

  constexpr void __cordl_internal_set__showSongSubName(bool value);

  constexpr void __cordl_internal_set__singleLineSongInfoContainer(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__songArtworkImageView(::UnityW<::HMUI::ImageView> value);

  constexpr void __cordl_internal_set__songNameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__useArtworkBackground(bool value);

  /// @brief Method .ctor, addr 0x5e63a7c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method set_hide, addr 0x5e63888, size 0x2c, virtual false, abstract: false, final false
  inline void set_hide(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LevelBar();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LevelBar", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LevelBar(LevelBar&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LevelBar", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LevelBar(LevelBar const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6610 };

  /// [SerializeField]
  /// @brief Field _songArtworkImageView, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::HMUI::ImageView> ____songArtworkImageView;

  /// [SerializeField]
  /// @brief Field _songNameText, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____songNameText;

  /// [SerializeField]
  /// @brief Field _authorNameText, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____authorNameText;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _showSongSubName, offset: 0x38, size: 0x1, def value: None
  bool ____showSongSubName;

  /// [DrawIf("_showSongSubName", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showSongSubName", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _singleLineSongInfoContainer, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____singleLineSongInfoContainer;

  /// [DrawIf("_showSongSubName", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showSongSubName", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _multiLineSongInfoContainer, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____multiLineSongInfoContainer;

  /// [DrawIf("_showSongSubName", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showSongSubName", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _multiLineSongNameText, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____multiLineSongNameText;

  /// [DrawIf("_showSongSubName", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showSongSubName", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _multiLineAuthorNameText, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____multiLineAuthorNameText;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _showDifficultyAndCharacteristic, offset: 0x60, size: 0x1, def value: None
  bool ____showDifficultyAndCharacteristic;

  /// [DrawIf("_showDifficultyAndCharacteristic", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showDifficultyAndCharacteristic", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _difficultyText, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____difficultyText;

  /// [DrawIf("_showDifficultyAndCharacteristic", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_showDifficultyAndCharacteristic", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _characteristicIconImageView, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::HMUI::ImageView> ____characteristicIconImageView;

  /// [SerializeField]
  /// @brief Field _useArtworkBackground, offset: 0x78, size: 0x1, def value: None
  bool ____useArtworkBackground;

  /// [DrawIf("_useArtworkBackground", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowedIf("_useArtworkBackground", false, (NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _artworkBackgroundImage, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::HMUI::ImageView> ____artworkBackgroundImage;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _defaultArtworkImage, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> ____defaultArtworkImage;

  /// [Inject]
  /// @brief Field _beatmapLevelsModel, offset: 0x90, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevelsModel* ____beatmapLevelsModel;

  /// [Inject]
  /// @brief Field _beatmapCharacteristicCollection, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCharacteristicCollection* ____beatmapCharacteristicCollection;

  /// @brief Field _cancellationTokenSource, offset: 0xa0, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* ____cancellationTokenSource;

  /// @brief Field _beatmapLevel, offset: 0xa8, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevel* ____beatmapLevel;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LevelBar, ____songArtworkImageView) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____songNameText) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____authorNameText) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____showSongSubName) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____singleLineSongInfoContainer) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____multiLineSongInfoContainer) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____multiLineSongNameText) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____multiLineAuthorNameText) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____showDifficultyAndCharacteristic) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____difficultyText) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____characteristicIconImageView) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____useArtworkBackground) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____artworkBackgroundImage) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____defaultArtworkImage) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____beatmapLevelsModel) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____beatmapCharacteristicCollection) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____cancellationTokenSource) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LevelBar, ____beatmapLevel) == 0xa8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LevelBar) == 0xb0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
