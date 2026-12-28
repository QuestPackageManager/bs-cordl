#pragma once
// IWYU pragma private; include "GlobalNamespace/SliderData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapObjectData_def.hpp"
#include "GlobalNamespace/zzzz__ColorType_def.hpp"
#include "GlobalNamespace/zzzz__NoteCutDirection_def.hpp"
#include "GlobalNamespace/zzzz__NoteLineLayer_def.hpp"
#include "GlobalNamespace/zzzz__SliderMidAnchorMode_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SliderData)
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
struct NoteLineLayer;
}
namespace GlobalNamespace {
struct SliderData_Type;
}
namespace GlobalNamespace {
struct SliderMidAnchorMode;
}
// Forward declare root types
namespace GlobalNamespace {
struct SliderData_Type;
}
namespace GlobalNamespace {
class SliderData;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::SliderData_Type);
MARK_REF_T(::GlobalNamespace::SliderData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SliderData_Type, "", "SliderData/Type");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SliderData*, "", "SliderData");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: SliderData/Type
struct CORDL_TYPE SliderData_Type {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SliderData_Type_Unwrapped
  enum struct __SliderData_Type_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_Burst = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SliderData_Type_Unwrapped() const noexcept {
    return static_cast<__SliderData_Type_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderData_Type();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SliderData_Type(int32_t value__) noexcept;

  /// @brief Field Burst value: I32(1)
  static ::GlobalNamespace::SliderData_Type const Burst;

  /// @brief Field Normal value: I32(0)
  static ::GlobalNamespace::SliderData_Type const Normal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21904 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SliderData_Type, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SliderData_Type) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BeatmapObjectData, ColorType, NoteCutDirection, NoteLineLayer, SliderData::Type, SliderMidAnchorMode
namespace GlobalNamespace {
// Is value type: false
// CS Name: SliderData
class CORDL_TYPE SliderData : public ::GlobalNamespace::BeatmapObjectData {
public:
  // Declarations
  using Type = ::GlobalNamespace::SliderData_Type;

  /// @brief Field <colorType>k__BackingField, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__colorType_k__BackingField, put = __cordl_internal_set__colorType_k__BackingField)) ::GlobalNamespace::ColorType _colorType_k__BackingField;

  /// @brief Field <hasHeadNote>k__BackingField, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__hasHeadNote_k__BackingField, put = __cordl_internal_set__hasHeadNote_k__BackingField)) bool _hasHeadNote_k__BackingField;

  /// @brief Field <hasHeadSlider>k__BackingField, offset 0x39, size 0x1
  __declspec(property(get = __cordl_internal_get__hasHeadSlider_k__BackingField, put = __cordl_internal_set__hasHeadSlider_k__BackingField)) bool _hasHeadSlider_k__BackingField;

  /// @brief Field <hasTailNote>k__BackingField, offset 0x54, size 0x1
  __declspec(property(get = __cordl_internal_get__hasTailNote_k__BackingField, put = __cordl_internal_set__hasTailNote_k__BackingField)) bool _hasTailNote_k__BackingField;

  /// @brief Field <hasTailSlider>k__BackingField, offset 0x55, size 0x1
  __declspec(property(get = __cordl_internal_get__hasTailSlider_k__BackingField, put = __cordl_internal_set__hasTailSlider_k__BackingField)) bool _hasTailSlider_k__BackingField;

  /// @brief Field <headBeforeJumpLineLayer>k__BackingField, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__headBeforeJumpLineLayer_k__BackingField,
                      put = __cordl_internal_set__headBeforeJumpLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _headBeforeJumpLineLayer_k__BackingField;

  /// @brief Field <headControlPointLengthMultiplier>k__BackingField, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__headControlPointLengthMultiplier_k__BackingField,
                      put = __cordl_internal_set__headControlPointLengthMultiplier_k__BackingField)) float_t _headControlPointLengthMultiplier_k__BackingField;

  /// @brief Field <headCutDirectionAngleOffset>k__BackingField, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__headCutDirectionAngleOffset_k__BackingField,
                      put = __cordl_internal_set__headCutDirectionAngleOffset_k__BackingField)) float_t _headCutDirectionAngleOffset_k__BackingField;

  /// @brief Field <headCutDirection>k__BackingField, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__headCutDirection_k__BackingField,
                      put = __cordl_internal_set__headCutDirection_k__BackingField)) ::GlobalNamespace::NoteCutDirection _headCutDirection_k__BackingField;

  /// @brief Field <headLineIndex>k__BackingField, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__headLineIndex_k__BackingField, put = __cordl_internal_set__headLineIndex_k__BackingField)) int32_t _headLineIndex_k__BackingField;

  /// @brief Field <headLineLayer>k__BackingField, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__headLineLayer_k__BackingField,
                      put = __cordl_internal_set__headLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _headLineLayer_k__BackingField;

  /// @brief Field <midAnchorMode>k__BackingField, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__midAnchorMode_k__BackingField,
                      put = __cordl_internal_set__midAnchorMode_k__BackingField)) ::GlobalNamespace::SliderMidAnchorMode _midAnchorMode_k__BackingField;

  /// @brief Field <sliceCount>k__BackingField, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get__sliceCount_k__BackingField, put = __cordl_internal_set__sliceCount_k__BackingField)) int32_t _sliceCount_k__BackingField;

  /// @brief Field <sliderType>k__BackingField, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__sliderType_k__BackingField, put = __cordl_internal_set__sliderType_k__BackingField)) ::GlobalNamespace::SliderData_Type _sliderType_k__BackingField;

  /// @brief Field <squishAmount>k__BackingField, offset 0x80, size 0x4
  __declspec(property(get = __cordl_internal_get__squishAmount_k__BackingField, put = __cordl_internal_set__squishAmount_k__BackingField)) float_t _squishAmount_k__BackingField;

  /// @brief Field <tailBeforeJumpLineLayer>k__BackingField, offset 0x6c, size 0x4
  __declspec(property(get = __cordl_internal_get__tailBeforeJumpLineLayer_k__BackingField,
                      put = __cordl_internal_set__tailBeforeJumpLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _tailBeforeJumpLineLayer_k__BackingField;

  /// @brief Field <tailControlPointLengthMultiplier>k__BackingField, offset 0x64, size 0x4
  __declspec(property(get = __cordl_internal_get__tailControlPointLengthMultiplier_k__BackingField,
                      put = __cordl_internal_set__tailControlPointLengthMultiplier_k__BackingField)) float_t _tailControlPointLengthMultiplier_k__BackingField;

  /// @brief Field <tailCutDirectionAngleOffset>k__BackingField, offset 0x74, size 0x4
  __declspec(property(get = __cordl_internal_get__tailCutDirectionAngleOffset_k__BackingField,
                      put = __cordl_internal_set__tailCutDirectionAngleOffset_k__BackingField)) float_t _tailCutDirectionAngleOffset_k__BackingField;

  /// @brief Field <tailCutDirection>k__BackingField, offset 0x70, size 0x4
  __declspec(property(get = __cordl_internal_get__tailCutDirection_k__BackingField,
                      put = __cordl_internal_set__tailCutDirection_k__BackingField)) ::GlobalNamespace::NoteCutDirection _tailCutDirection_k__BackingField;

  /// @brief Field <tailLineIndex>k__BackingField, offset 0x60, size 0x4
  __declspec(property(get = __cordl_internal_get__tailLineIndex_k__BackingField, put = __cordl_internal_set__tailLineIndex_k__BackingField)) int32_t _tailLineIndex_k__BackingField;

  /// @brief Field <tailLineLayer>k__BackingField, offset 0x68, size 0x4
  __declspec(property(get = __cordl_internal_get__tailLineLayer_k__BackingField,
                      put = __cordl_internal_set__tailLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _tailLineLayer_k__BackingField;

  /// @brief Field <tailRotation>k__BackingField, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get__tailRotation_k__BackingField, put = __cordl_internal_set__tailRotation_k__BackingField)) int32_t _tailRotation_k__BackingField;

  /// @brief Field <tailTime>k__BackingField, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__tailTime_k__BackingField, put = __cordl_internal_set__tailTime_k__BackingField)) float_t _tailTime_k__BackingField;

  __declspec(property(get = get_colorType, put = set_colorType)) ::GlobalNamespace::ColorType colorType;

  __declspec(property(get = get_cuttableSliceCount)) int32_t cuttableSliceCount;

  __declspec(property(get = get_hasHeadNote, put = set_hasHeadNote)) bool hasHeadNote;

  __declspec(property(get = get_hasHeadSlider, put = set_hasHeadSlider)) bool hasHeadSlider;

  __declspec(property(get = get_hasTailNote, put = set_hasTailNote)) bool hasTailNote;

  __declspec(property(get = get_hasTailSlider, put = set_hasTailSlider)) bool hasTailSlider;

  __declspec(property(get = get_headBeforeJumpLineLayer, put = set_headBeforeJumpLineLayer)) ::GlobalNamespace::NoteLineLayer headBeforeJumpLineLayer;

  __declspec(property(get = get_headControlPointLengthMultiplier, put = set_headControlPointLengthMultiplier)) float_t headControlPointLengthMultiplier;

  __declspec(property(get = get_headCutDirection, put = set_headCutDirection)) ::GlobalNamespace::NoteCutDirection headCutDirection;

  __declspec(property(get = get_headCutDirectionAngleOffset, put = set_headCutDirectionAngleOffset)) float_t headCutDirectionAngleOffset;

  __declspec(property(get = get_headLineIndex, put = set_headLineIndex)) int32_t headLineIndex;

  __declspec(property(get = get_headLineLayer, put = set_headLineLayer)) ::GlobalNamespace::NoteLineLayer headLineLayer;

  __declspec(property(get = get_midAnchorMode, put = set_midAnchorMode)) ::GlobalNamespace::SliderMidAnchorMode midAnchorMode;

  __declspec(property(get = get_sliceCount, put = set_sliceCount)) int32_t sliceCount;

  __declspec(property(get = get_sliderType, put = set_sliderType)) ::GlobalNamespace::SliderData_Type sliderType;

  __declspec(property(get = get_squishAmount, put = set_squishAmount)) float_t squishAmount;

  __declspec(property(get = get_subtypeGroupIdentifier)) int32_t subtypeGroupIdentifier;

  __declspec(property(get = get_tailBeforeJumpLineLayer, put = set_tailBeforeJumpLineLayer)) ::GlobalNamespace::NoteLineLayer tailBeforeJumpLineLayer;

  __declspec(property(get = get_tailControlPointLengthMultiplier, put = set_tailControlPointLengthMultiplier)) float_t tailControlPointLengthMultiplier;

  __declspec(property(get = get_tailCutDirection, put = set_tailCutDirection)) ::GlobalNamespace::NoteCutDirection tailCutDirection;

  __declspec(property(get = get_tailCutDirectionAngleOffset, put = set_tailCutDirectionAngleOffset)) float_t tailCutDirectionAngleOffset;

  __declspec(property(get = get_tailLineIndex, put = set_tailLineIndex)) int32_t tailLineIndex;

  __declspec(property(get = get_tailLineLayer, put = set_tailLineLayer)) ::GlobalNamespace::NoteLineLayer tailLineLayer;

  __declspec(property(get = get_tailRotation, put = set_tailRotation)) int32_t tailRotation;

  __declspec(property(get = get_tailTime, put = set_tailTime)) float_t tailTime;

  /// @brief Method CreateBurstSliderData, addr 0x34f151c, size 0x12c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SliderData* CreateBurstSliderData(::GlobalNamespace::ColorType colorType, float_t headTime, float_t headBeat, int32_t headRotation, int32_t headLineIndex,
                                                                     ::GlobalNamespace::NoteLineLayer headLineLayer, ::GlobalNamespace::NoteLineLayer headBeforeJumpLineLayer,
                                                                     ::GlobalNamespace::NoteCutDirection headCutDirection, float_t tailTime, int32_t tailRotation, int32_t tailLineIndex,
                                                                     ::GlobalNamespace::NoteLineLayer tailLineLayer, ::GlobalNamespace::NoteLineLayer tailBeforeJumpLineLayer, int32_t sliceCount,
                                                                     float_t squishAmount);

  /// @brief Method CreateSliderData, addr 0x34f1400, size 0x11c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SliderData* CreateSliderData(::GlobalNamespace::ColorType colorType, float_t headTime, float_t headBeat, int32_t headRotation, int32_t headLineIndex,
                                                                ::GlobalNamespace::NoteLineLayer headLineLayer, ::GlobalNamespace::NoteLineLayer headBeforeJumpLineLayer,
                                                                float_t headControlPointLengthMultiplier, ::GlobalNamespace::NoteCutDirection headCutDirection, float_t tailTime, int32_t tailRotation,
                                                                int32_t tailLineIndex, ::GlobalNamespace::NoteLineLayer tailLineLayer, ::GlobalNamespace::NoteLineLayer tailBeforeJumpLineLayer,
                                                                float_t tailControlPointLengthMultiplier, ::GlobalNamespace::NoteCutDirection tailCutDirection,
                                                                ::GlobalNamespace::SliderMidAnchorMode midAnchorMode);

  /// @brief Method GetCopy, addr 0x34f1194, size 0x14c, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDataItem* GetCopy();

  /// @brief Method Mirror, addr 0x34f1648, size 0xb0, virtual true, abstract: false, final false
  inline void Mirror(int32_t lineCount);

  static inline ::GlobalNamespace::SliderData*
  New_ctor(::GlobalNamespace::SliderData_Type sliderType, ::GlobalNamespace::ColorType colorType, bool hasHeadNote, float_t headTime, float_t headBeat, int32_t headRotation, int32_t headLineIndex,
           ::GlobalNamespace::NoteLineLayer headLineLayer, ::GlobalNamespace::NoteLineLayer headBeforeJumpLineLayer, float_t headControlPointLengthMultiplier,
           ::GlobalNamespace::NoteCutDirection headCutDirection, float_t headCutDirectionAngleOffset, bool hasTailNote, float_t tailTime, int32_t tailRotation, int32_t tailLineIndex,
           ::GlobalNamespace::NoteLineLayer tailLineLayer, ::GlobalNamespace::NoteLineLayer tailBeforeJumpLineLayer, float_t tailControlPointLengthMultiplier,
           ::GlobalNamespace::NoteCutDirection tailCutDirection, float_t tailCutDirectionAngleOffset, ::GlobalNamespace::SliderMidAnchorMode midAnchorMode, int32_t sliceCount, float_t squishAmount);

  /// @brief Method SetHasHeadNote, addr 0x34f1724, size 0x8, virtual false, abstract: false, final false
  inline void SetHasHeadNote(bool hasHeadNote);

  /// @brief Method SetHasHeadSlider, addr 0x34f171c, size 0x8, virtual false, abstract: false, final false
  inline void SetHasHeadSlider(bool hasHeadSlider);

  /// @brief Method SetHasTailNote, addr 0x34f172c, size 0x8, virtual false, abstract: false, final false
  inline void SetHasTailNote(bool hasTailNote);

  /// @brief Method SetHasTailSlider, addr 0x34f1714, size 0x8, virtual false, abstract: false, final false
  inline void SetHasTailSlider(bool hasTailSlider);

  /// @brief Method SetHeadBeforeJumpLineLayer, addr 0x34f1734, size 0x8, virtual false, abstract: false, final false
  inline void SetHeadBeforeJumpLineLayer(::GlobalNamespace::NoteLineLayer lineLayer);

  /// @brief Method SetHeadCutDirectionAngleOffset, addr 0x34f1744, size 0x8, virtual false, abstract: false, final false
  inline void SetHeadCutDirectionAngleOffset(float_t headCutDirectionAngleOffset);

  /// @brief Method SetTailBeforeJumpLineLayer, addr 0x34f173c, size 0x8, virtual false, abstract: false, final false
  inline void SetTailBeforeJumpLineLayer(::GlobalNamespace::NoteLineLayer lineLayer);

  /// @brief Method SetTailCutDirectionAngleOffset, addr 0x34f174c, size 0x8, virtual false, abstract: false, final false
  inline void SetTailCutDirectionAngleOffset(float_t tailCutDirectionAngleOffset);

  /// @brief Method SubtypeIdentifier, addr 0x34f13fc, size 0x4, virtual false, abstract: false, final false
  static inline int32_t SubtypeIdentifier(::GlobalNamespace::ColorType colorType);

  constexpr ::GlobalNamespace::ColorType const& __cordl_internal_get__colorType_k__BackingField() const;

  constexpr ::GlobalNamespace::ColorType& __cordl_internal_get__colorType_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasHeadNote_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasHeadNote_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasHeadSlider_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasHeadSlider_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasTailNote_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasTailNote_k__BackingField();

  constexpr bool const& __cordl_internal_get__hasTailSlider_k__BackingField() const;

  constexpr bool& __cordl_internal_get__hasTailSlider_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__headBeforeJumpLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__headBeforeJumpLineLayer_k__BackingField();

  constexpr float_t const& __cordl_internal_get__headControlPointLengthMultiplier_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__headControlPointLengthMultiplier_k__BackingField();

  constexpr float_t const& __cordl_internal_get__headCutDirectionAngleOffset_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__headCutDirectionAngleOffset_k__BackingField();

  constexpr ::GlobalNamespace::NoteCutDirection const& __cordl_internal_get__headCutDirection_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteCutDirection& __cordl_internal_get__headCutDirection_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__headLineIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__headLineIndex_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__headLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__headLineLayer_k__BackingField();

  constexpr ::GlobalNamespace::SliderMidAnchorMode const& __cordl_internal_get__midAnchorMode_k__BackingField() const;

  constexpr ::GlobalNamespace::SliderMidAnchorMode& __cordl_internal_get__midAnchorMode_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__sliceCount_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__sliceCount_k__BackingField();

  constexpr ::GlobalNamespace::SliderData_Type const& __cordl_internal_get__sliderType_k__BackingField() const;

  constexpr ::GlobalNamespace::SliderData_Type& __cordl_internal_get__sliderType_k__BackingField();

  constexpr float_t const& __cordl_internal_get__squishAmount_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__squishAmount_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__tailBeforeJumpLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__tailBeforeJumpLineLayer_k__BackingField();

  constexpr float_t const& __cordl_internal_get__tailControlPointLengthMultiplier_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__tailControlPointLengthMultiplier_k__BackingField();

  constexpr float_t const& __cordl_internal_get__tailCutDirectionAngleOffset_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__tailCutDirectionAngleOffset_k__BackingField();

  constexpr ::GlobalNamespace::NoteCutDirection const& __cordl_internal_get__tailCutDirection_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteCutDirection& __cordl_internal_get__tailCutDirection_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__tailLineIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__tailLineIndex_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__tailLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__tailLineLayer_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__tailRotation_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__tailRotation_k__BackingField();

  constexpr float_t const& __cordl_internal_get__tailTime_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__tailTime_k__BackingField();

  constexpr void __cordl_internal_set__colorType_k__BackingField(::GlobalNamespace::ColorType value);

  constexpr void __cordl_internal_set__hasHeadNote_k__BackingField(bool value);

  constexpr void __cordl_internal_set__hasHeadSlider_k__BackingField(bool value);

  constexpr void __cordl_internal_set__hasTailNote_k__BackingField(bool value);

  constexpr void __cordl_internal_set__hasTailSlider_k__BackingField(bool value);

  constexpr void __cordl_internal_set__headBeforeJumpLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__headControlPointLengthMultiplier_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__headCutDirectionAngleOffset_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__headCutDirection_k__BackingField(::GlobalNamespace::NoteCutDirection value);

  constexpr void __cordl_internal_set__headLineIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__headLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__midAnchorMode_k__BackingField(::GlobalNamespace::SliderMidAnchorMode value);

  constexpr void __cordl_internal_set__sliceCount_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__sliderType_k__BackingField(::GlobalNamespace::SliderData_Type value);

  constexpr void __cordl_internal_set__squishAmount_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__tailBeforeJumpLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__tailControlPointLengthMultiplier_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__tailCutDirectionAngleOffset_k__BackingField(float_t value);

  constexpr void __cordl_internal_set__tailCutDirection_k__BackingField(::GlobalNamespace::NoteCutDirection value);

  constexpr void __cordl_internal_set__tailLineIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__tailLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__tailRotation_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__tailTime_k__BackingField(float_t value);

  /// @brief Method .ctor, addr 0x34f12e0, size 0x11c, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::SliderData_Type sliderType, ::GlobalNamespace::ColorType colorType, bool hasHeadNote, float_t headTime, float_t headBeat, int32_t headRotation,
                    int32_t headLineIndex, ::GlobalNamespace::NoteLineLayer headLineLayer, ::GlobalNamespace::NoteLineLayer headBeforeJumpLineLayer, float_t headControlPointLengthMultiplier,
                    ::GlobalNamespace::NoteCutDirection headCutDirection, float_t headCutDirectionAngleOffset, bool hasTailNote, float_t tailTime, int32_t tailRotation, int32_t tailLineIndex,
                    ::GlobalNamespace::NoteLineLayer tailLineLayer, ::GlobalNamespace::NoteLineLayer tailBeforeJumpLineLayer, float_t tailControlPointLengthMultiplier,
                    ::GlobalNamespace::NoteCutDirection tailCutDirection, float_t tailCutDirectionAngleOffset, ::GlobalNamespace::SliderMidAnchorMode midAnchorMode, int32_t sliceCount,
                    float_t squishAmount);

  /// [CompilerGenerated]
  /// @brief Method get_colorType, addr 0x34f100c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorType get_colorType();

  /// @brief Method get_cuttableSliceCount, addr 0x34f116c, size 0x18, virtual false, abstract: false, final false
  inline int32_t get_cuttableSliceCount();

  /// [CompilerGenerated]
  /// @brief Method get_hasHeadNote, addr 0x34f102c, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasHeadNote();

  /// [CompilerGenerated]
  /// @brief Method get_hasHeadSlider, addr 0x34f103c, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasHeadSlider();

  /// [CompilerGenerated]
  /// @brief Method get_hasTailNote, addr 0x34f10ac, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasTailNote();

  /// [CompilerGenerated]
  /// @brief Method get_hasTailSlider, addr 0x34f10bc, size 0x8, virtual false, abstract: false, final false
  inline bool get_hasTailSlider();

  /// [CompilerGenerated]
  /// @brief Method get_headBeforeJumpLineLayer, addr 0x34f107c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_headBeforeJumpLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_headControlPointLengthMultiplier, addr 0x34f104c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_headControlPointLengthMultiplier();

  /// [CompilerGenerated]
  /// @brief Method get_headCutDirection, addr 0x34f108c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteCutDirection get_headCutDirection();

  /// [CompilerGenerated]
  /// @brief Method get_headCutDirectionAngleOffset, addr 0x34f109c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_headCutDirectionAngleOffset();

  /// [CompilerGenerated]
  /// @brief Method get_headLineIndex, addr 0x34f105c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_headLineIndex();

  /// [CompilerGenerated]
  /// @brief Method get_headLineLayer, addr 0x34f106c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_headLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_midAnchorMode, addr 0x34f114c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SliderMidAnchorMode get_midAnchorMode();

  /// [CompilerGenerated]
  /// @brief Method get_sliceCount, addr 0x34f115c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_sliceCount();

  /// [CompilerGenerated]
  /// @brief Method get_sliderType, addr 0x34f101c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SliderData_Type get_sliderType();

  /// [CompilerGenerated]
  /// @brief Method get_squishAmount, addr 0x34f1184, size 0x8, virtual false, abstract: false, final false
  inline float_t get_squishAmount();

  /// @brief Method get_subtypeGroupIdentifier, addr 0x34f1004, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_subtypeGroupIdentifier();

  /// [CompilerGenerated]
  /// @brief Method get_tailBeforeJumpLineLayer, addr 0x34f111c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_tailBeforeJumpLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_tailControlPointLengthMultiplier, addr 0x34f10fc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_tailControlPointLengthMultiplier();

  /// [CompilerGenerated]
  /// @brief Method get_tailCutDirection, addr 0x34f112c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteCutDirection get_tailCutDirection();

  /// [CompilerGenerated]
  /// @brief Method get_tailCutDirectionAngleOffset, addr 0x34f113c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_tailCutDirectionAngleOffset();

  /// [CompilerGenerated]
  /// @brief Method get_tailLineIndex, addr 0x34f10ec, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_tailLineIndex();

  /// [CompilerGenerated]
  /// @brief Method get_tailLineLayer, addr 0x34f110c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_tailLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_tailRotation, addr 0x34f10dc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_tailRotation();

  /// [CompilerGenerated]
  /// @brief Method get_tailTime, addr 0x34f10cc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_tailTime();

  /// [CompilerGenerated]
  /// @brief Method set_colorType, addr 0x34f1014, size 0x8, virtual false, abstract: false, final false
  inline void set_colorType(::GlobalNamespace::ColorType value);

  /// [CompilerGenerated]
  /// @brief Method set_hasHeadNote, addr 0x34f1034, size 0x8, virtual false, abstract: false, final false
  inline void set_hasHeadNote(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_hasHeadSlider, addr 0x34f1044, size 0x8, virtual false, abstract: false, final false
  inline void set_hasHeadSlider(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_hasTailNote, addr 0x34f10b4, size 0x8, virtual false, abstract: false, final false
  inline void set_hasTailNote(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_hasTailSlider, addr 0x34f10c4, size 0x8, virtual false, abstract: false, final false
  inline void set_hasTailSlider(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_headBeforeJumpLineLayer, addr 0x34f1084, size 0x8, virtual false, abstract: false, final false
  inline void set_headBeforeJumpLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_headControlPointLengthMultiplier, addr 0x34f1054, size 0x8, virtual false, abstract: false, final false
  inline void set_headControlPointLengthMultiplier(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_headCutDirection, addr 0x34f1094, size 0x8, virtual false, abstract: false, final false
  inline void set_headCutDirection(::GlobalNamespace::NoteCutDirection value);

  /// [CompilerGenerated]
  /// @brief Method set_headCutDirectionAngleOffset, addr 0x34f10a4, size 0x8, virtual false, abstract: false, final false
  inline void set_headCutDirectionAngleOffset(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_headLineIndex, addr 0x34f1064, size 0x8, virtual false, abstract: false, final false
  inline void set_headLineIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_headLineLayer, addr 0x34f1074, size 0x8, virtual false, abstract: false, final false
  inline void set_headLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_midAnchorMode, addr 0x34f1154, size 0x8, virtual false, abstract: false, final false
  inline void set_midAnchorMode(::GlobalNamespace::SliderMidAnchorMode value);

  /// [CompilerGenerated]
  /// @brief Method set_sliceCount, addr 0x34f1164, size 0x8, virtual false, abstract: false, final false
  inline void set_sliceCount(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_sliderType, addr 0x34f1024, size 0x8, virtual false, abstract: false, final false
  inline void set_sliderType(::GlobalNamespace::SliderData_Type value);

  /// [CompilerGenerated]
  /// @brief Method set_squishAmount, addr 0x34f118c, size 0x8, virtual false, abstract: false, final false
  inline void set_squishAmount(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_tailBeforeJumpLineLayer, addr 0x34f1124, size 0x8, virtual false, abstract: false, final false
  inline void set_tailBeforeJumpLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_tailControlPointLengthMultiplier, addr 0x34f1104, size 0x8, virtual false, abstract: false, final false
  inline void set_tailControlPointLengthMultiplier(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_tailCutDirection, addr 0x34f1134, size 0x8, virtual false, abstract: false, final false
  inline void set_tailCutDirection(::GlobalNamespace::NoteCutDirection value);

  /// [CompilerGenerated]
  /// @brief Method set_tailCutDirectionAngleOffset, addr 0x34f1144, size 0x8, virtual false, abstract: false, final false
  inline void set_tailCutDirectionAngleOffset(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_tailLineIndex, addr 0x34f10f4, size 0x8, virtual false, abstract: false, final false
  inline void set_tailLineIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_tailLineLayer, addr 0x34f1114, size 0x8, virtual false, abstract: false, final false
  inline void set_tailLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_tailRotation, addr 0x34f10e4, size 0x8, virtual false, abstract: false, final false
  inline void set_tailRotation(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_tailTime, addr 0x34f10d4, size 0x8, virtual false, abstract: false, final false
  inline void set_tailTime(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SliderData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SliderData(SliderData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SliderData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SliderData(SliderData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21905 };

  /// [CompilerGenerated]
  /// @brief Field <colorType>k__BackingField, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::ColorType ____colorType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <sliderType>k__BackingField, offset: 0x34, size: 0x4, def value: None
  ::GlobalNamespace::SliderData_Type ____sliderType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasHeadNote>k__BackingField, offset: 0x38, size: 0x1, def value: None
  bool ____hasHeadNote_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasHeadSlider>k__BackingField, offset: 0x39, size: 0x1, def value: None
  bool ____hasHeadSlider_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headControlPointLengthMultiplier>k__BackingField, offset: 0x3c, size: 0x4, def value: None
  float_t ____headControlPointLengthMultiplier_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headLineIndex>k__BackingField, offset: 0x40, size: 0x4, def value: None
  int32_t ____headLineIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headLineLayer>k__BackingField, offset: 0x44, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____headLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headBeforeJumpLineLayer>k__BackingField, offset: 0x48, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____headBeforeJumpLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headCutDirection>k__BackingField, offset: 0x4c, size: 0x4, def value: None
  ::GlobalNamespace::NoteCutDirection ____headCutDirection_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <headCutDirectionAngleOffset>k__BackingField, offset: 0x50, size: 0x4, def value: None
  float_t ____headCutDirectionAngleOffset_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasTailNote>k__BackingField, offset: 0x54, size: 0x1, def value: None
  bool ____hasTailNote_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <hasTailSlider>k__BackingField, offset: 0x55, size: 0x1, def value: None
  bool ____hasTailSlider_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailTime>k__BackingField, offset: 0x58, size: 0x4, def value: None
  float_t ____tailTime_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailRotation>k__BackingField, offset: 0x5c, size: 0x4, def value: None
  int32_t ____tailRotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailLineIndex>k__BackingField, offset: 0x60, size: 0x4, def value: None
  int32_t ____tailLineIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailControlPointLengthMultiplier>k__BackingField, offset: 0x64, size: 0x4, def value: None
  float_t ____tailControlPointLengthMultiplier_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailLineLayer>k__BackingField, offset: 0x68, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____tailLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailBeforeJumpLineLayer>k__BackingField, offset: 0x6c, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____tailBeforeJumpLineLayer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailCutDirection>k__BackingField, offset: 0x70, size: 0x4, def value: None
  ::GlobalNamespace::NoteCutDirection ____tailCutDirection_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tailCutDirectionAngleOffset>k__BackingField, offset: 0x74, size: 0x4, def value: None
  float_t ____tailCutDirectionAngleOffset_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <midAnchorMode>k__BackingField, offset: 0x78, size: 0x4, def value: None
  ::GlobalNamespace::SliderMidAnchorMode ____midAnchorMode_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <sliceCount>k__BackingField, offset: 0x7c, size: 0x4, def value: None
  int32_t ____sliceCount_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <squishAmount>k__BackingField, offset: 0x80, size: 0x4, def value: None
  float_t ____squishAmount_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SliderData, ____colorType_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____sliderType_k__BackingField) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____hasHeadNote_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____hasHeadSlider_k__BackingField) == 0x39, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headControlPointLengthMultiplier_k__BackingField) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headLineIndex_k__BackingField) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headLineLayer_k__BackingField) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headBeforeJumpLineLayer_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headCutDirection_k__BackingField) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____headCutDirectionAngleOffset_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____hasTailNote_k__BackingField) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____hasTailSlider_k__BackingField) == 0x55, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailTime_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailRotation_k__BackingField) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailLineIndex_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailControlPointLengthMultiplier_k__BackingField) == 0x64, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailLineLayer_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailBeforeJumpLineLayer_k__BackingField) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailCutDirection_k__BackingField) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____tailCutDirectionAngleOffset_k__BackingField) == 0x74, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____midAnchorMode_k__BackingField) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____sliceCount_k__BackingField) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SliderData, ____squishAmount_k__BackingField) == 0x80, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SliderData) == 0x88, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
