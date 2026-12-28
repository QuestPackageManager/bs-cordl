#pragma once
// IWYU pragma private; include "GlobalNamespace/RotationTimeProcessor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RotationTimeProcessor)
namespace BeatmapSaveDataVersion2_6_0AndEarlier {
class EventData;
}
namespace BeatmapSaveDataVersion3 {
class RotationEventData;
}
namespace GlobalNamespace {
struct RotationTimeProcessor_RotationChangeData;
}
namespace GlobalNamespace {
class RotationTimeProcessor___c;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
// Forward declare root types
namespace GlobalNamespace {
class RotationTimeProcessor;
}
namespace GlobalNamespace {
class RotationTimeProcessor___c;
}
namespace GlobalNamespace {
struct RotationTimeProcessor_RotationChangeData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RotationTimeProcessor*);
MARK_REF_T(::GlobalNamespace::RotationTimeProcessor___c*);
MARK_VAL_T(::GlobalNamespace::RotationTimeProcessor_RotationChangeData);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RotationTimeProcessor*, "", "RotationTimeProcessor");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RotationTimeProcessor___c*, "", "RotationTimeProcessor/<>c");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RotationTimeProcessor_RotationChangeData, "", "RotationTimeProcessor/RotationChangeData");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: RotationTimeProcessor/RotationChangeData
struct CORDL_TYPE RotationTimeProcessor_RotationChangeData {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x39b2a50, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(float_t beat, int32_t rotation, bool isEarly);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RotationTimeProcessor_RotationChangeData();

  // Ctor Parameters [CppParam { name: "beat", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "rotation", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "isEarly", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr RotationTimeProcessor_RotationChangeData(float_t beat, int32_t rotation, bool isEarly) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14365 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field beat, offset: 0x0, size: 0x4, def value: None
  float_t beat;

  /// @brief Field rotation, offset: 0x4, size: 0x4, def value: None
  int32_t rotation;

  /// @brief Field isEarly, offset: 0x8, size: 0x1, def value: None
  bool isEarly;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::RotationTimeProcessor_RotationChangeData, beat) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotationTimeProcessor_RotationChangeData, rotation) == 0x4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotationTimeProcessor_RotationChangeData, isEarly) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RotationTimeProcessor_RotationChangeData) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: RotationTimeProcessor/<>c
class CORDL_TYPE RotationTimeProcessor___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::RotationTimeProcessor___c* __9;

  /// @brief Field <>9__3_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__3_0, put = setStaticF___9__3_0)) ::System::Func_2<::BeatmapSaveDataVersion2_6_0AndEarlier::EventData*, bool>* __9__3_0;

  static inline ::GlobalNamespace::RotationTimeProcessor___c* New_ctor();

  /// @brief Method <.ctor>b__3_0, addr 0x39b30b0, size 0x20, virtual false, abstract: false, final false
  inline bool __ctor_b__3_0(::BeatmapSaveDataVersion2_6_0AndEarlier::EventData* e);

  /// @brief Method .ctor, addr 0x39b30ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::RotationTimeProcessor___c* getStaticF___9();

  static inline ::System::Func_2<::BeatmapSaveDataVersion2_6_0AndEarlier::EventData*, bool>* getStaticF___9__3_0();

  static inline void setStaticF___9(::GlobalNamespace::RotationTimeProcessor___c* value);

  static inline void setStaticF___9__3_0(::System::Func_2<::BeatmapSaveDataVersion2_6_0AndEarlier::EventData*, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RotationTimeProcessor___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RotationTimeProcessor___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RotationTimeProcessor___c(RotationTimeProcessor___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RotationTimeProcessor___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RotationTimeProcessor___c(RotationTimeProcessor___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14366 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::RotationTimeProcessor___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: RotationTimeProcessor
class CORDL_TYPE RotationTimeProcessor : public ::System::Object {
public:
  // Declarations
  using RotationChangeData = ::GlobalNamespace::RotationTimeProcessor_RotationChangeData;

  using __c = ::GlobalNamespace::RotationTimeProcessor___c;

  /// @brief Field _rotationChangeDataList, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__rotationChangeDataList,
                      put = __cordl_internal_set__rotationChangeDataList)) ::System::Collections::Generic::List_1<::GlobalNamespace::RotationTimeProcessor_RotationChangeData>* _rotationChangeDataList;

  /// @brief Field _spawnRotations, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__spawnRotations, put = setStaticF__spawnRotations)) ::ArrayW<int32_t> _spawnRotations;

  /// @brief Field currentBpmChangesDataIdx, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_currentBpmChangesDataIdx, put = __cordl_internal_set_currentBpmChangesDataIdx)) int32_t currentBpmChangesDataIdx;

  /// @brief Method ConvertBeatToRotation, addr 0x39b23a4, size 0x17c, virtual false, abstract: false, final false
  inline int32_t ConvertBeatToRotation(float_t beat);

  static inline ::GlobalNamespace::RotationTimeProcessor* New_ctor(::System::Collections::Generic::IReadOnlyList_1<::BeatmapSaveDataVersion2_6_0AndEarlier::EventData*>* events);

  static inline ::GlobalNamespace::RotationTimeProcessor* New_ctor(::System::Collections::Generic::IReadOnlyList_1<::BeatmapSaveDataVersion3::RotationEventData*>* rotationEventsSaveData);

  /// @brief Method Reset, addr 0x39b2fb8, size 0x8, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method RotationApplies, addr 0x39b2f9c, size 0x1c, virtual false, abstract: false, final false
  static inline bool RotationApplies(::GlobalNamespace::RotationTimeProcessor_RotationChangeData change, float_t beat);

  /// @brief Method SpawnRotationForEventValue, addr 0x39b299c, size 0xb4, virtual false, abstract: false, final false
  static inline int32_t SpawnRotationForEventValue(int32_t index);

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::RotationTimeProcessor_RotationChangeData>* const& __cordl_internal_get__rotationChangeDataList() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::RotationTimeProcessor_RotationChangeData>*& __cordl_internal_get__rotationChangeDataList();

  constexpr int32_t const& __cordl_internal_get_currentBpmChangesDataIdx() const;

  constexpr int32_t& __cordl_internal_get_currentBpmChangesDataIdx();

  constexpr void __cordl_internal_set__rotationChangeDataList(::System::Collections::Generic::List_1<::GlobalNamespace::RotationTimeProcessor_RotationChangeData>* value);

  constexpr void __cordl_internal_set_currentBpmChangesDataIdx(int32_t value);

  /// @brief Method .ctor, addr 0x39b25d0, size 0x3cc, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IReadOnlyList_1<::BeatmapSaveDataVersion2_6_0AndEarlier::EventData*>* events);

  /// @brief Method .ctor, addr 0x39b2a60, size 0x53c, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IReadOnlyList_1<::BeatmapSaveDataVersion3::RotationEventData*>* rotationEventsSaveData);

  static inline ::ArrayW<int32_t> getStaticF__spawnRotations();

  static inline void setStaticF__spawnRotations(::ArrayW<int32_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RotationTimeProcessor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RotationTimeProcessor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RotationTimeProcessor(RotationTimeProcessor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RotationTimeProcessor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RotationTimeProcessor(RotationTimeProcessor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14367 };

  /// @brief Field _rotationChangeDataList, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::RotationTimeProcessor_RotationChangeData>* ____rotationChangeDataList;

  /// @brief Field currentBpmChangesDataIdx, offset: 0x18, size: 0x4, def value: None
  int32_t ___currentBpmChangesDataIdx;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::RotationTimeProcessor, ____rotationChangeDataList) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::RotationTimeProcessor, ___currentBpmChangesDataIdx) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::RotationTimeProcessor) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
