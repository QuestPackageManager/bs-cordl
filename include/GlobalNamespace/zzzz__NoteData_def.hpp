#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapObjectData_def.hpp"
#include "GlobalNamespace/zzzz__ColorType_def.hpp"
#include "GlobalNamespace/zzzz__NoteCutDirection_def.hpp"
#include "GlobalNamespace/zzzz__NoteLineLayer_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NoteData)
namespace GlobalNamespace {
class BeatmapDataItem;
}
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
struct NoteCutDirection;
}
namespace GlobalNamespace {
struct NoteData_GameplayType;
}
namespace GlobalNamespace {
struct NoteData_ScoringType;
}
namespace GlobalNamespace {
struct NoteLineLayer;
}
namespace System {
template <typename T> struct Nullable_1;
}
// Forward declare root types
namespace GlobalNamespace {
struct NoteData_GameplayType;
}
namespace GlobalNamespace {
struct NoteData_ScoringType;
}
namespace GlobalNamespace {
class NoteData;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::NoteData_GameplayType);
MARK_VAL_T(::GlobalNamespace::NoteData_ScoringType);
MARK_REF_T(::GlobalNamespace::NoteData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteData_GameplayType, "", "NoteData/GameplayType");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteData_ScoringType, "", "NoteData/ScoringType");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteData*, "", "NoteData");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: NoteData/GameplayType
struct CORDL_TYPE NoteData_GameplayType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __NoteData_GameplayType_Unwrapped
  enum struct __NoteData_GameplayType_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_Bomb = static_cast<int32_t>(0x1),
    __E_BurstSliderHead = static_cast<int32_t>(0x2),
    __E_BurstSliderElement = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __NoteData_GameplayType_Unwrapped() const noexcept {
    return static_cast<__NoteData_GameplayType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteData_GameplayType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr NoteData_GameplayType(int32_t value__) noexcept;

  /// @brief Field Bomb value: I32(1)
  static ::GlobalNamespace::NoteData_GameplayType const Bomb;

  /// @brief Field BurstSliderElement value: I32(3)
  static ::GlobalNamespace::NoteData_GameplayType const BurstSliderElement;

  /// @brief Field BurstSliderHead value: I32(2)
  static ::GlobalNamespace::NoteData_GameplayType const BurstSliderHead;

  /// @brief Field Normal value: I32(0)
  static ::GlobalNamespace::NoteData_GameplayType const Normal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21897 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteData_GameplayType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteData_GameplayType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: NoteData/ScoringType
struct CORDL_TYPE NoteData_ScoringType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __NoteData_ScoringType_Unwrapped
  enum struct __NoteData_ScoringType_Unwrapped : int32_t {
    __E_Ignore = static_cast<int32_t>(0xffffffff),
    __E_NoScore = static_cast<int32_t>(0x0),
    __E_Normal = static_cast<int32_t>(0x1),
    __E_ArcHead = static_cast<int32_t>(0x2),
    __E_ArcTail = static_cast<int32_t>(0x3),
    __E_ChainHead = static_cast<int32_t>(0x4),
    __E_ChainLink = static_cast<int32_t>(0x5),
    __E_ArcHeadArcTail = static_cast<int32_t>(0x6),
    __E_ChainHeadArcTail = static_cast<int32_t>(0x7),
    __E_ChainLinkArcHead = static_cast<int32_t>(0x8),
    __E_ChainHeadArcHead = static_cast<int32_t>(0x9),
    __E_ChainHeadArcHeadArcTail = static_cast<int32_t>(0xa),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __NoteData_ScoringType_Unwrapped() const noexcept {
    return static_cast<__NoteData_ScoringType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteData_ScoringType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr NoteData_ScoringType(int32_t value__) noexcept;

  /// @brief Field ArcHead value: I32(2)
  static ::GlobalNamespace::NoteData_ScoringType const ArcHead;

  /// @brief Field ArcHeadArcTail value: I32(6)
  static ::GlobalNamespace::NoteData_ScoringType const ArcHeadArcTail;

  /// @brief Field ArcTail value: I32(3)
  static ::GlobalNamespace::NoteData_ScoringType const ArcTail;

  /// @brief Field ChainHead value: I32(4)
  static ::GlobalNamespace::NoteData_ScoringType const ChainHead;

  /// @brief Field ChainHeadArcHead value: I32(9)
  static ::GlobalNamespace::NoteData_ScoringType const ChainHeadArcHead;

  /// @brief Field ChainHeadArcHeadArcTail value: I32(10)
  static ::GlobalNamespace::NoteData_ScoringType const ChainHeadArcHeadArcTail;

  /// @brief Field ChainHeadArcTail value: I32(7)
  static ::GlobalNamespace::NoteData_ScoringType const ChainHeadArcTail;

  /// @brief Field ChainLink value: I32(5)
  static ::GlobalNamespace::NoteData_ScoringType const ChainLink;

  /// @brief Field ChainLinkArcHead value: I32(8)
  static ::GlobalNamespace::NoteData_ScoringType const ChainLinkArcHead;

  /// @brief Field Ignore value: I32(-1)
  static ::GlobalNamespace::NoteData_ScoringType const Ignore;

  /// @brief Field NoScore value: I32(0)
  static ::GlobalNamespace::NoteData_ScoringType const NoScore;

  /// @brief Field Normal value: I32(1)
  static ::GlobalNamespace::NoteData_ScoringType const Normal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21898 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteData_ScoringType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteData_ScoringType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapObjectData, ColorType, NoteCutDirection, NoteData::GameplayType, NoteData::ScoringType, NoteLineLayer
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteData
class CORDL_TYPE NoteData : public ::GlobalNamespace::BeatmapObjectData {
public:
  // Declarations
  using GameplayType = ::GlobalNamespace::NoteData_GameplayType;

  using ScoringType = ::GlobalNamespace::NoteData_ScoringType;

  /// @brief Field <beforeJumpNoteLineLayer>k__BackingField, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__beforeJumpNoteLineLayer_k__BackingField,
                      put = __cordl_internal_set__beforeJumpNoteLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _beforeJumpNoteLineLayer_k__BackingField;

  /// @brief Field <colorType>k__BackingField, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__colorType_k__BackingField, put = __cordl_internal_set__colorType_k__BackingField)) ::GlobalNamespace::ColorType _colorType_k__BackingField;

  /// @brief Field <cutDirectionAngleOffset>k__BackingField, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get__cutDirectionAngleOffset_k__BackingField,
                      put = __cordl_internal_set__cutDirectionAngleOffset_k__BackingField)) float_t _cutDirectionAngleOffset_k__BackingField;

  /// @brief Field <cutDirection>k__BackingField, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__cutDirection_k__BackingField,
                      put = __cordl_internal_set__cutDirection_k__BackingField)) ::GlobalNamespace::NoteCutDirection _cutDirection_k__BackingField;

  /// @brief Field <cutSfxVolumeMultiplier>k__BackingField, offset 0x60, size 0x4
  __declspec(property(get = __cordl_internal_get__cutSfxVolumeMultiplier_k__BackingField,
                      put = __cordl_internal_set__cutSfxVolumeMultiplier_k__BackingField)) float_t _cutSfxVolumeMultiplier_k__BackingField;

  /// @brief Field <flipLineIndex>k__BackingField, offset 0x54, size 0x4
  __declspec(property(get = __cordl_internal_get__flipLineIndex_k__BackingField, put = __cordl_internal_set__flipLineIndex_k__BackingField)) int32_t _flipLineIndex_k__BackingField;

  /// @brief Field <flipYSide>k__BackingField, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__flipYSide_k__BackingField, put = __cordl_internal_set__flipYSide_k__BackingField)) float_t _flipYSide_k__BackingField;

  /// @brief Field <gameplayType>k__BackingField, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__gameplayType_k__BackingField,
                      put = __cordl_internal_set__gameplayType_k__BackingField)) ::GlobalNamespace::NoteData_GameplayType _gameplayType_k__BackingField;

  /// @brief Field <isArcHead>k__BackingField, offset 0x64, size 0x1
  __declspec(property(get = __cordl_internal_get__isArcHead_k__BackingField, put = __cordl_internal_set__isArcHead_k__BackingField)) bool _isArcHead_k__BackingField;

  /// @brief Field <isArcTail>k__BackingField, offset 0x65, size 0x1
  __declspec(property(get = __cordl_internal_get__isArcTail_k__BackingField, put = __cordl_internal_set__isArcTail_k__BackingField)) bool _isArcTail_k__BackingField;

  /// @brief Field <lineIndex>k__BackingField, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__lineIndex_k__BackingField, put = __cordl_internal_set__lineIndex_k__BackingField)) int32_t _lineIndex_k__BackingField;

  /// @brief Field <noteLineLayer>k__BackingField, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__noteLineLayer_k__BackingField,
                      put = __cordl_internal_set__noteLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _noteLineLayer_k__BackingField;

  /// @brief Field <scoringType>k__BackingField, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__scoringType_k__BackingField,
                      put = __cordl_internal_set__scoringType_k__BackingField)) ::GlobalNamespace::NoteData_ScoringType _scoringType_k__BackingField;

  /// @brief Field <timeToNextColorNote>k__BackingField, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__timeToNextColorNote_k__BackingField, put = __cordl_internal_set__timeToNextColorNote_k__BackingField)) float_t _timeToNextColorNote_k__BackingField;

  /// @brief Field <timeToPrevColorNote>k__BackingField, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__timeToPrevColorNote_k__BackingField, put = __cordl_internal_set__timeToPrevColorNote_k__BackingField)) float_t _timeToPrevColorNote_k__BackingField;

  __declspec(property(get = get_beforeJumpNoteLineLayer, put = set_beforeJumpNoteLineLayer)) ::GlobalNamespace::NoteLineLayer beforeJumpNoteLineLayer;

  __declspec(property(get = get_colorType, put = set_colorType)) ::GlobalNamespace::ColorType colorType;

  __declspec(property(get = get_cutDirection, put = set_cutDirection)) ::GlobalNamespace::NoteCutDirection cutDirection;

  __declspec(property(get = get_cutDirectionAngleOffset, put = set_cutDirectionAngleOffset)) float_t cutDirectionAngleOffset;

  __declspec(property(get = get_cutSfxVolumeMultiplier, put = set_cutSfxVolumeMultiplier)) float_t cutSfxVolumeMultiplier;

  __declspec(property(get = get_flipLineIndex, put = set_flipLineIndex)) int32_t flipLineIndex;

  __declspec(property(get = get_flipYSide, put = set_flipYSide)) float_t flipYSide;

  __declspec(property(get = get_gameplayType, put = set_gameplayType)) ::GlobalNamespace::NoteData_GameplayType gameplayType;

  __declspec(property(get = get_isArcHead, put = set_isArcHead)) bool isArcHead;

  __declspec(property(get = get_isArcTail, put = set_isArcTail)) bool isArcTail;

  __declspec(property(get = get_lineIndex, put = set_lineIndex)) int32_t lineIndex;

  __declspec(property(get = get_noteLineLayer, put = set_noteLineLayer)) ::GlobalNamespace::NoteLineLayer noteLineLayer;

  __declspec(property(get = get_scoringType, put = set_scoringType)) ::GlobalNamespace::NoteData_ScoringType scoringType;

  __declspec(property(get = get_subtypeGroupIdentifier)) int32_t subtypeGroupIdentifier;

  __declspec(property(get = get_timeToNextColorNote, put = set_timeToNextColorNote)) float_t timeToNextColorNote;

  __declspec(property(get = get_timeToPrevColorNote, put = set_timeToPrevColorNote)) float_t timeToPrevColorNote;

  /// @brief Method ChangeNoteCutDirection, addr 0x34f0de4, size 0x8, virtual false, abstract: false, final false
  inline void ChangeNoteCutDirection(::GlobalNamespace::NoteCutDirection newCutDirection);

  /// @brief Method ChangeToBurstSliderHead, addr 0x34f0bfc, size 0x3c, virtual false, abstract: false, final false
  inline void ChangeToBurstSliderHead();

  /// @brief Method ChangeToGameNote, addr 0x34f0c38, size 0x10, virtual false, abstract: false, final false
  inline void ChangeToGameNote();

  /// @brief Method CopyWith, addr 0x34f0888, size 0x36c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteData* CopyWith(::System::Nullable_1<float_t> time, ::System::Nullable_1<int32_t> beat, ::System::Nullable_1<int32_t> rotation, ::System::Nullable_1<int32_t> lineIndex,
                                               ::System::Nullable_1<::GlobalNamespace::NoteLineLayer> noteLineLayer, ::System::Nullable_1<::GlobalNamespace::NoteLineLayer> beforeJumpNoteLineLayer,
                                               ::System::Nullable_1<::GlobalNamespace::NoteData_GameplayType> gameplayType, ::System::Nullable_1<::GlobalNamespace::NoteData_ScoringType> scoringType,
                                               ::System::Nullable_1<::GlobalNamespace::ColorType> colorType, ::System::Nullable_1<::GlobalNamespace::NoteCutDirection> cutDirection,
                                               ::System::Nullable_1<float_t> timeToNextColorNote, ::System::Nullable_1<float_t> timeToPrevColorNote, ::System::Nullable_1<int32_t> flipLineIndex,
                                               ::System::Nullable_1<float_t> flipYSide, ::System::Nullable_1<float_t> cutDirectionAngleOffset, ::System::Nullable_1<float_t> cutSfxVolumeMultiplier);

  /// @brief Method CreateBasicNoteData, addr 0x34f06ec, size 0xc4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteData* CreateBasicNoteData(float_t time, float_t beat, int32_t rotation, int32_t lineIndex, ::GlobalNamespace::NoteLineLayer noteLineLayer,
                                                                 ::GlobalNamespace::ColorType colorType, ::GlobalNamespace::NoteCutDirection cutDirection);

  /// @brief Method CreateBombNoteData, addr 0x34f063c, size 0xb0, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteData* CreateBombNoteData(float_t time, float_t beat, int32_t rotation, int32_t lineIndex, ::GlobalNamespace::NoteLineLayer noteLineLayer);

  /// @brief Method CreateBurstSliderNoteData, addr 0x34f07b0, size 0xd8, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteData* CreateBurstSliderNoteData(float_t time, float_t beat, int32_t rotation, int32_t lineIndex, ::GlobalNamespace::NoteLineLayer noteLineLayer,
                                                                       ::GlobalNamespace::NoteLineLayer beforeJumpNoteLineLayer, ::GlobalNamespace::ColorType colorType,
                                                                       ::GlobalNamespace::NoteCutDirection cutDirection, float_t cutSfxVolumeMultiplier);

  /// @brief Method GetCopy, addr 0x34f04d0, size 0xc8, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDataItem* GetCopy();

  /// @brief Method GetCutDirectionAngleOffsetForSlider, addr 0x34f0d38, size 0x1c, virtual false, abstract: false, final false
  inline float_t GetCutDirectionAngleOffsetForSlider();

  /// @brief Method MarkAsSliderHead, addr 0x34f0c48, size 0x40, virtual false, abstract: false, final false
  inline void MarkAsSliderHead();

  /// @brief Method MarkAsSliderTail, addr 0x34f0c88, size 0x44, virtual false, abstract: false, final false
  inline void MarkAsSliderTail();

  /// @brief Method Mirror, addr 0x34f0d60, size 0x78, virtual true, abstract: false, final false
  inline void Mirror(int32_t lineCount);

  static inline ::GlobalNamespace::NoteData* New_ctor(float_t time, float_t beat, int32_t rotation, int32_t lineIndex, ::GlobalNamespace::NoteLineLayer noteLineLayer,
                                                      ::GlobalNamespace::NoteLineLayer beforeJumpNoteLineLayer, ::GlobalNamespace::NoteData_GameplayType gameplayType,
                                                      ::GlobalNamespace::NoteData_ScoringType scoringType, ::GlobalNamespace::ColorType colorType, ::GlobalNamespace::NoteCutDirection cutDirection,
                                                      float_t timeToNextColorNote, float_t timeToPrevColorNote, int32_t flipLineIndex, float_t flipYSide, float_t cutDirectionAngleOffset,
                                                      float_t cutSfxVolumeMultiplier);

  /// @brief Method ResetNoteFlip, addr 0x34f0d54, size 0xc, virtual false, abstract: false, final false
  inline void ResetNoteFlip();

  /// @brief Method SetBeforeJumpNoteLineLayer, addr 0x34f0bf4, size 0x8, virtual false, abstract: false, final false
  inline void SetBeforeJumpNoteLineLayer(::GlobalNamespace::NoteLineLayer lineLayer);

  /// @brief Method SetCutDirectionAngleOffset, addr 0x34f0d30, size 0x8, virtual false, abstract: false, final false
  inline void SetCutDirectionAngleOffset(float_t cutDirectionAngleOffset);

  /// @brief Method SetNoteFlipToNote, addr 0x34f0ccc, size 0x64, virtual false, abstract: false, final false
  inline void SetNoteFlipToNote(::GlobalNamespace::NoteData* targetNote);

  /// @brief Method SetNoteToAnyCutDirection, addr 0x34f0dd8, size 0xc, virtual false, abstract: false, final false
  inline void SetNoteToAnyCutDirection();

  /// @brief Method SubtypeIdentifier, addr 0x34f0638, size 0x4, virtual false, abstract: false, final false
  static inline int32_t SubtypeIdentifier(::GlobalNamespace::ColorType colorType);

  /// @brief Method TransformNoteAOrBToRandomType, addr 0x34f0dec, size 0x6c, virtual false, abstract: false, final false
  inline void TransformNoteAOrBToRandomType();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__beforeJumpNoteLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__beforeJumpNoteLineLayer_k__BackingField();

  constexpr ::GlobalNamespace::ColorType const& __cordl_internal_get__colorType_k__BackingField() const;

  constexpr ::GlobalNamespace::ColorType& __cordl_internal_get__colorType_k__BackingField();

  constexpr float_t const& __cordl_internal_get__cutDirectionAngleOffset_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__cutDirectionAngleOffset_k__BackingField();

  constexpr ::GlobalNamespace::NoteCutDirection const& __cordl_internal_get__cutDirection_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteCutDirection& __cordl_internal_get__cutDirection_k__BackingField();

  constexpr float_t const& __cordl_internal_get__cutSfxVolumeMultiplier_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__cutSfxVolumeMultiplier_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__flipLineIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__flipLineIndex_k__BackingField();

  constexpr float_t const& __cordl_internal_get__flipYSide_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__flipYSide_k__BackingField();

  constexpr ::GlobalNamespace::NoteData_GameplayType const& __cordl_internal_get__gameplayType_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteData_GameplayType& __cordl_internal_get__gameplayType_k__BackingField();

  constexpr bool const& __cordl_internal_get__isArcHead_k__BackingField() const;

  constexpr bool& __cordl_internal_get__isArcHead_k__BackingField();

  constexpr bool const& __cordl_internal_get__isArcTail_k__BackingField() const;

  constexpr bool& __cordl_internal_get__isArcTail_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__lineIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__lineIndex_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__noteLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__noteLineLayer_k__BackingField();

  constexpr ::GlobalNamespace::NoteData_ScoringType const& __cordl_internal_get__scoringType_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteData_ScoringType& __cordl_internal_get__scoringType_k__BackingField();

  constexpr float_t const& __cordl_internal_get__timeToNextColorNote_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__timeToNextColorNote_k__BackingField();

  constexpr float_t const& __cordl_internal_get__timeToPrevColorNote_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__timeToPrevColorNote_k__BackingField();

  constexpr void __cordl_internal_set__beforeJumpNoteLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__colorType_k__BackingField(::GlobalNamespace::ColorType value);

  constexpr void __cordl_internal_set__cutDirectionAngleOffset_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__cutDirection_k__BackingField(::GlobalNamespace::NoteCutDirection value);

  constexpr void __cordl_internal_set__cutSfxVolumeMultiplier_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__flipLineIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__flipYSide_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__gameplayType_k__BackingField(::GlobalNamespace::NoteData_GameplayType value);

  constexpr void __cordl_internal_set__isArcHead_k__BackingField(bool value);

  constexpr void __cordl_internal_set__isArcTail_k__BackingField(bool value);

  constexpr void __cordl_internal_set__lineIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__noteLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__scoringType_k__BackingField(::GlobalNamespace::NoteData_ScoringType value);

  constexpr void __cordl_internal_set__timeToNextColorNote_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__timeToPrevColorNote_k__BackingField(float_t value);

  /// @brief Method .ctor, addr 0x34f0598, size 0xa0, virtual false, abstract: false, final false
  inline void _ctor(float_t time, float_t beat, int32_t rotation, int32_t lineIndex, ::GlobalNamespace::NoteLineLayer noteLineLayer, ::GlobalNamespace::NoteLineLayer beforeJumpNoteLineLayer,
                    ::GlobalNamespace::NoteData_GameplayType gameplayType, ::GlobalNamespace::NoteData_ScoringType scoringType, ::GlobalNamespace::ColorType colorType,
                    ::GlobalNamespace::NoteCutDirection cutDirection, float_t timeToNextColorNote, float_t timeToPrevColorNote, int32_t flipLineIndex, float_t flipYSide,
                    float_t cutDirectionAngleOffset, float_t cutSfxVolumeMultiplier);

  /// [CompilerGenerated]
  /// @brief Method get_beforeJumpNoteLineLayer, addr 0x34f0460, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_beforeJumpNoteLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_colorType, addr 0x34f0400, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorType get_colorType();

  /// [CompilerGenerated]
  /// @brief Method get_cutDirection, addr 0x34f0410, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteCutDirection get_cutDirection();

  /// [CompilerGenerated]
  /// @brief Method get_cutDirectionAngleOffset, addr 0x34f0490, size 0x8, virtual false, abstract: false, final false
  inline float_t get_cutDirectionAngleOffset();

  /// [CompilerGenerated]
  /// @brief Method get_cutSfxVolumeMultiplier, addr 0x34f04a0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_cutSfxVolumeMultiplier();

  /// [CompilerGenerated]
  /// @brief Method get_flipLineIndex, addr 0x34f0470, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_flipLineIndex();

  /// [CompilerGenerated]
  /// @brief Method get_flipYSide, addr 0x34f0480, size 0x8, virtual false, abstract: false, final false
  inline float_t get_flipYSide();

  /// [CompilerGenerated]
  /// @brief Method get_gameplayType, addr 0x34f03e0, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteData_GameplayType get_gameplayType();

  /// [CompilerGenerated]
  /// @brief Method get_isArcHead, addr 0x34f04b0, size 0x8, virtual false, abstract: false, final false
  inline bool get_isArcHead();

  /// [CompilerGenerated]
  /// @brief Method get_isArcTail, addr 0x34f04c0, size 0x8, virtual false, abstract: false, final false
  inline bool get_isArcTail();

  /// [CompilerGenerated]
  /// @brief Method get_lineIndex, addr 0x34f0440, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_lineIndex();

  /// [CompilerGenerated]
  /// @brief Method get_noteLineLayer, addr 0x34f0450, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_noteLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_scoringType, addr 0x34f03f0, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteData_ScoringType get_scoringType();

  /// @brief Method get_subtypeGroupIdentifier, addr 0x34f03d8, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_subtypeGroupIdentifier();

  /// [CompilerGenerated]
  /// @brief Method get_timeToNextColorNote, addr 0x34f0420, size 0x8, virtual false, abstract: false, final false
  inline float_t get_timeToNextColorNote();

  /// [CompilerGenerated]
  /// @brief Method get_timeToPrevColorNote, addr 0x34f0430, size 0x8, virtual false, abstract: false, final false
  inline float_t get_timeToPrevColorNote();

  /// [CompilerGenerated]
  /// @brief Method set_beforeJumpNoteLineLayer, addr 0x34f0468, size 0x8, virtual false, abstract: false, final false
  inline void set_beforeJumpNoteLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_colorType, addr 0x34f0408, size 0x8, virtual false, abstract: false, final false
  inline void set_colorType(::GlobalNamespace::ColorType value);

  /// [CompilerGenerated]
  /// @brief Method set_cutDirection, addr 0x34f0418, size 0x8, virtual false, abstract: false, final false
  inline void set_cutDirection(::GlobalNamespace::NoteCutDirection value);

  /// [CompilerGenerated]
  /// @brief Method set_cutDirectionAngleOffset, addr 0x34f0498, size 0x8, virtual false, abstract: false, final false
  inline void set_cutDirectionAngleOffset(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_cutSfxVolumeMultiplier, addr 0x34f04a8, size 0x8, virtual false, abstract: false, final false
  inline void set_cutSfxVolumeMultiplier(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_flipLineIndex, addr 0x34f0478, size 0x8, virtual false, abstract: false, final false
  inline void set_flipLineIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_flipYSide, addr 0x34f0488, size 0x8, virtual false, abstract: false, final false
  inline void set_flipYSide(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_gameplayType, addr 0x34f03e8, size 0x8, virtual false, abstract: false, final false
  inline void set_gameplayType(::GlobalNamespace::NoteData_GameplayType value);

  /// [CompilerGenerated]
  /// @brief Method set_isArcHead, addr 0x34f04b8, size 0x8, virtual false, abstract: false, final false
  inline void set_isArcHead(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_isArcTail, addr 0x34f04c8, size 0x8, virtual false, abstract: false, final false
  inline void set_isArcTail(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_lineIndex, addr 0x34f0448, size 0x8, virtual false, abstract: false, final false
  inline void set_lineIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_noteLineLayer, addr 0x34f0458, size 0x8, virtual false, abstract: false, final false
  inline void set_noteLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_scoringType, addr 0x34f03f8, size 0x8, virtual false, abstract: false, final false
  inline void set_scoringType(::GlobalNamespace::NoteData_ScoringType value);

  /// [CompilerGenerated]
  /// @brief Method set_timeToNextColorNote, addr 0x34f0428, size 0x8, virtual false, abstract: false, final false
  inline void set_timeToNextColorNote(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_timeToPrevColorNote, addr 0x34f0438, size 0x8, virtual false, abstract: false, final false
  inline void set_timeToPrevColorNote(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteData(NoteData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteData(NoteData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21899 };

  /// [CompilerGenerated]
  /// @brief Field <gameplayType>k__BackingField, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::NoteData_GameplayType ____gameplayType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <scoringType>k__BackingField, offset: 0x34, size: 0x4, def value: None
  ::GlobalNamespace::NoteData_ScoringType ____scoringType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <colorType>k__BackingField, offset: 0x38, size: 0x4, def value: None
  ::GlobalNamespace::ColorType ____colorType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <cutDirection>k__BackingField, offset: 0x3c, size: 0x4, def value: None
  ::GlobalNamespace::NoteCutDirection ____cutDirection_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <timeToNextColorNote>k__BackingField, offset: 0x40, size: 0x4, def value: None
  float_t ____timeToNextColorNote_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <timeToPrevColorNote>k__BackingField, offset: 0x44, size: 0x4, def value: None
  float_t ____timeToPrevColorNote_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <lineIndex>k__BackingField, offset: 0x48, size: 0x4, def value: None
  int32_t ____lineIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noteLineLayer>k__BackingField, offset: 0x4c, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____noteLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <beforeJumpNoteLineLayer>k__BackingField, offset: 0x50, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____beforeJumpNoteLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <flipLineIndex>k__BackingField, offset: 0x54, size: 0x4, def value: None
  int32_t ____flipLineIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <flipYSide>k__BackingField, offset: 0x58, size: 0x4, def value: None
  float_t ____flipYSide_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <cutDirectionAngleOffset>k__BackingField, offset: 0x5c, size: 0x4, def value: None
  float_t ____cutDirectionAngleOffset_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <cutSfxVolumeMultiplier>k__BackingField, offset: 0x60, size: 0x4, def value: None
  float_t ____cutSfxVolumeMultiplier_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <isArcHead>k__BackingField, offset: 0x64, size: 0x1, def value: None
  bool ____isArcHead_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <isArcTail>k__BackingField, offset: 0x65, size: 0x1, def value: None
  bool ____isArcTail_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteData, ____gameplayType_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____scoringType_k__BackingField) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____colorType_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____cutDirection_k__BackingField) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____timeToNextColorNote_k__BackingField) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____timeToPrevColorNote_k__BackingField) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____lineIndex_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____noteLineLayer_k__BackingField) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____beforeJumpNoteLineLayer_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____flipLineIndex_k__BackingField) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____flipYSide_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____cutDirectionAngleOffset_k__BackingField) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____cutSfxVolumeMultiplier_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____isArcHead_k__BackingField) == 0x64, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteData, ____isArcTail_k__BackingField) == 0x65, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteData) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
