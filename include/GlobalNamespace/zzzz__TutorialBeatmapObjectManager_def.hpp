#pragma once
// IWYU pragma private; include "GlobalNamespace/TutorialBeatmapObjectManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapObjectManager_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(TutorialBeatmapObjectManager)
namespace GlobalNamespace {
class BombNoteController_Pool;
}
namespace GlobalNamespace {
class BombNoteController;
}
namespace GlobalNamespace {
class IRandom;
}
namespace GlobalNamespace {
template <typename T> class MemoryPoolContainer_1;
}
namespace GlobalNamespace {
class NoteController;
}
namespace GlobalNamespace {
class NoteData;
}
namespace GlobalNamespace {
struct NoteSpawnData;
}
namespace GlobalNamespace {
class ObstacleController_Pool;
}
namespace GlobalNamespace {
class ObstacleController;
}
namespace GlobalNamespace {
class ObstacleData;
}
namespace GlobalNamespace {
struct ObstacleSpawnData;
}
namespace GlobalNamespace {
class SliderController;
}
namespace GlobalNamespace {
class SliderData;
}
namespace GlobalNamespace {
struct SliderSpawnData;
}
namespace GlobalNamespace {
class TutorialBeatmapObjectManager_InitData;
}
namespace GlobalNamespace {
class TutorialNoteController_Pool;
}
namespace GlobalNamespace {
class TutorialNoteController;
}
namespace GlobalNamespace {
class VariableMovementDataProvider;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace GlobalNamespace {
class TutorialBeatmapObjectManager;
}
namespace GlobalNamespace {
class TutorialBeatmapObjectManager_InitData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TutorialBeatmapObjectManager*);
MARK_REF_T(::GlobalNamespace::TutorialBeatmapObjectManager_InitData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TutorialBeatmapObjectManager*, "", "TutorialBeatmapObjectManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TutorialBeatmapObjectManager_InitData*, "", "TutorialBeatmapObjectManager/InitData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TutorialBeatmapObjectManager/InitData
class CORDL_TYPE TutorialBeatmapObjectManager_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field cutAngleTolerance, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_cutAngleTolerance, put = __cordl_internal_set_cutAngleTolerance)) float_t cutAngleTolerance;

  static inline ::GlobalNamespace::TutorialBeatmapObjectManager_InitData* New_ctor(float_t cutAngleTolerance);

  constexpr float_t const& __cordl_internal_get_cutAngleTolerance() const;

  constexpr float_t& __cordl_internal_get_cutAngleTolerance();

  constexpr void __cordl_internal_set_cutAngleTolerance(float_t value);

  /// @brief Method .ctor, addr 0x5dbc7f0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(float_t cutAngleTolerance);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TutorialBeatmapObjectManager_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TutorialBeatmapObjectManager_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TutorialBeatmapObjectManager_InitData(TutorialBeatmapObjectManager_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TutorialBeatmapObjectManager_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TutorialBeatmapObjectManager_InitData(TutorialBeatmapObjectManager_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5861 };

  /// @brief Field cutAngleTolerance, offset: 0x10, size: 0x4, def value: None
  float_t ___cutAngleTolerance;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager_InitData, ___cutAngleTolerance) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TutorialBeatmapObjectManager_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapObjectManager
namespace GlobalNamespace {
// Is value type: false
// CS Name: TutorialBeatmapObjectManager
class CORDL_TYPE TutorialBeatmapObjectManager : public ::GlobalNamespace::BeatmapObjectManager {
public:
  // Declarations
  using InitData = ::GlobalNamespace::TutorialBeatmapObjectManager_InitData;

  /// @brief Field _bombNotePoolContainer, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__bombNotePoolContainer,
                      put = __cordl_internal_set__bombNotePoolContainer)) ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::BombNoteController>>* _bombNotePoolContainer;

  /// @brief Field _initData, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::TutorialBeatmapObjectManager_InitData* _initData;

  /// @brief Field _obstaclePoolContainer, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__obstaclePoolContainer,
                      put = __cordl_internal_set__obstaclePoolContainer)) ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::ObstacleController>>* _obstaclePoolContainer;

  /// @brief Field _random, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__random, put = __cordl_internal_set__random)) ::GlobalNamespace::IRandom* _random;

  /// @brief Field _tutorialNotePoolContainer, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__tutorialNotePoolContainer,
                      put = __cordl_internal_set__tutorialNotePoolContainer)) ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::TutorialNoteController>>* _tutorialNotePoolContainer;

  /// @brief Field _variableMovementDataProvider, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__variableMovementDataProvider,
                      put = __cordl_internal_set__variableMovementDataProvider)) ::GlobalNamespace::VariableMovementDataProvider* _variableMovementDataProvider;

  __declspec(property(get = get_activeObstacleControllers)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::ObstacleController>>* activeObstacleControllers;

  /// @brief Method DespawnInternal, addr 0x5dbc60c, size 0x17c, virtual true, abstract: false, final false
  inline void DespawnInternal(::GlobalNamespace::NoteController* noteController);

  /// @brief Method DespawnInternal, addr 0x5dbc788, size 0x64, virtual true, abstract: false, final false
  inline void DespawnInternal(::GlobalNamespace::ObstacleController* obstacleController);

  /// @brief Method DespawnInternal, addr 0x5dbc7ec, size 0x4, virtual true, abstract: false, final false
  inline void DespawnInternal(::GlobalNamespace::SliderController* sliderNoteController);

  static inline ::GlobalNamespace::TutorialBeatmapObjectManager* New_ctor(::GlobalNamespace::TutorialBeatmapObjectManager_InitData* initData, ::GlobalNamespace::IRandom* random,
                                                                          ::GlobalNamespace::VariableMovementDataProvider* variableMovementDataProvider,
                                                                          /* [Inject(Id = (NoteData::GameplayType)0)] */ ::GlobalNamespace::TutorialNoteController_Pool* tutorialNotePool,
                                                                          ::GlobalNamespace::BombNoteController_Pool* bombNotePool, ::GlobalNamespace::ObstacleController_Pool* obstaclePool);

  /// @brief Method ProcessNoteData, addr 0x5dbc4a8, size 0x160, virtual true, abstract: false, final false
  inline void ProcessNoteData(::GlobalNamespace::NoteData* noteData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteSpawnData const> noteSpawnData, bool forceIsFirstNoteBehaviour);

  /// @brief Method ProcessObstacleData, addr 0x5dbc3f8, size 0xb0, virtual true, abstract: false, final false
  inline void ProcessObstacleData(::GlobalNamespace::ObstacleData* obstacleData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::ObstacleSpawnData const> obstacleSpawnData);

  /// @brief Method ProcessSliderData, addr 0x5dbc608, size 0x4, virtual true, abstract: false, final false
  inline void ProcessSliderData(::GlobalNamespace::SliderData* sliderData, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::SliderSpawnData const> sliderSpawnData);

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::BombNoteController>>* const& __cordl_internal_get__bombNotePoolContainer() const;

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::BombNoteController>>*& __cordl_internal_get__bombNotePoolContainer();

  constexpr ::GlobalNamespace::TutorialBeatmapObjectManager_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::TutorialBeatmapObjectManager_InitData*& __cordl_internal_get__initData();

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::ObstacleController>>* const& __cordl_internal_get__obstaclePoolContainer() const;

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::ObstacleController>>*& __cordl_internal_get__obstaclePoolContainer();

  constexpr ::GlobalNamespace::IRandom* const& __cordl_internal_get__random() const;

  constexpr ::GlobalNamespace::IRandom*& __cordl_internal_get__random();

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::TutorialNoteController>>* const& __cordl_internal_get__tutorialNotePoolContainer() const;

  constexpr ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::TutorialNoteController>>*& __cordl_internal_get__tutorialNotePoolContainer();

  constexpr ::GlobalNamespace::VariableMovementDataProvider* const& __cordl_internal_get__variableMovementDataProvider() const;

  constexpr ::GlobalNamespace::VariableMovementDataProvider*& __cordl_internal_get__variableMovementDataProvider();

  constexpr void __cordl_internal_set__bombNotePoolContainer(::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::BombNoteController>>* value);

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::TutorialBeatmapObjectManager_InitData* value);

  constexpr void __cordl_internal_set__obstaclePoolContainer(::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::ObstacleController>>* value);

  constexpr void __cordl_internal_set__random(::GlobalNamespace::IRandom* value);

  constexpr void __cordl_internal_set__tutorialNotePoolContainer(::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::TutorialNoteController>>* value);

  constexpr void __cordl_internal_set__variableMovementDataProvider(::GlobalNamespace::VariableMovementDataProvider* value);

  /// @brief Method .ctor, addr 0x5dbc2a4, size 0x154, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::TutorialBeatmapObjectManager_InitData* initData, ::GlobalNamespace::IRandom* random,
                    ::GlobalNamespace::VariableMovementDataProvider* variableMovementDataProvider,
                    /* [Inject(Id = (NoteData::GameplayType)0)] */ ::GlobalNamespace::TutorialNoteController_Pool* tutorialNotePool, ::GlobalNamespace::BombNoteController_Pool* bombNotePool,
                    ::GlobalNamespace::ObstacleController_Pool* obstaclePool);

  /// @brief Method get_activeObstacleControllers, addr 0x5dbc250, size 0x54, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::ObstacleController>>* get_activeObstacleControllers();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TutorialBeatmapObjectManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TutorialBeatmapObjectManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TutorialBeatmapObjectManager(TutorialBeatmapObjectManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TutorialBeatmapObjectManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TutorialBeatmapObjectManager(TutorialBeatmapObjectManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5862 };

  /// @brief Field _tutorialNotePoolContainer, offset: 0xa0, size: 0x8, def value: None
  ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::TutorialNoteController>>* ____tutorialNotePoolContainer;

  /// @brief Field _bombNotePoolContainer, offset: 0xa8, size: 0x8, def value: None
  ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::BombNoteController>>* ____bombNotePoolContainer;

  /// @brief Field _obstaclePoolContainer, offset: 0xb0, size: 0x8, def value: None
  ::GlobalNamespace::MemoryPoolContainer_1<::UnityW<::GlobalNamespace::ObstacleController>>* ____obstaclePoolContainer;

  /// @brief Field _initData, offset: 0xb8, size: 0x8, def value: None
  ::GlobalNamespace::TutorialBeatmapObjectManager_InitData* ____initData;

  /// @brief Field _variableMovementDataProvider, offset: 0xc0, size: 0x8, def value: None
  ::GlobalNamespace::VariableMovementDataProvider* ____variableMovementDataProvider;

  /// @brief Field _random, offset: 0xc8, size: 0x8, def value: None
  ::GlobalNamespace::IRandom* ____random;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____tutorialNotePoolContainer) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____bombNotePoolContainer) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____obstaclePoolContainer) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____initData) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____variableMovementDataProvider) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TutorialBeatmapObjectManager, ____random) == 0xc8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TutorialBeatmapObjectManager) == 0xd0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
