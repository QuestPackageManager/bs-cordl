#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteJumpSpeedEventData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapEventData_def.hpp"
#include "GlobalNamespace/zzzz__EaseType_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(NoteJumpSpeedEventData)
namespace GlobalNamespace {
class BeatmapDataItem;
}
namespace GlobalNamespace {
class BeatmapEventData;
}
namespace GlobalNamespace {
struct EaseType;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteJumpSpeedEventData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteJumpSpeedEventData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteJumpSpeedEventData*, "", "NoteJumpSpeedEventData");
// Dependencies BeatmapEventData, EaseType
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteJumpSpeedEventData
class CORDL_TYPE NoteJumpSpeedEventData : public ::GlobalNamespace::BeatmapEventData {
public:
  // Declarations
  /// @brief Field _default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__default, put = setStaticF__default)) ::GlobalNamespace::NoteJumpSpeedEventData* _default;

  /// @brief Field <relativeNoteJumpSpeed>k__BackingField, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__relativeNoteJumpSpeed_k__BackingField,
                      put = __cordl_internal_set__relativeNoteJumpSpeed_k__BackingField)) float_t _relativeNoteJumpSpeed_k__BackingField;

  /// @brief Field easeType, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_easeType, put = __cordl_internal_set_easeType)) ::GlobalNamespace::EaseType easeType;

  __declspec(property(get = get_nextSameTypeEventData)) ::GlobalNamespace::NoteJumpSpeedEventData* nextSameTypeEventData;

  __declspec(property(get = get_previousSameTypeEventData)) ::GlobalNamespace::NoteJumpSpeedEventData* previousSameTypeEventData;

  __declspec(property(get = get_relativeNoteJumpSpeed, put = set_relativeNoteJumpSpeed)) float_t relativeNoteJumpSpeed;

  /// @brief Field usePreviousValue, offset 0x44, size 0x1
  __declspec(property(get = __cordl_internal_get_usePreviousValue, put = __cordl_internal_set_usePreviousValue)) bool usePreviousValue;

  /// @brief Method ChangeRelativeNoteJumpSpeed, addr 0x34eede0, size 0x8, virtual false, abstract: false, final false
  inline void ChangeRelativeNoteJumpSpeed(float_t value);

  /// @brief Method GetCopy, addr 0x34eede8, size 0x88, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDataItem* GetCopy();

  /// @brief Method GetDefault, addr 0x34eee70, size 0x5c, virtual true, abstract: false, final false
  inline ::GlobalNamespace::BeatmapEventData* GetDefault();

  static inline ::GlobalNamespace::NoteJumpSpeedEventData* New_ctor(float_t time, float_t relativeNoteJumpSpeed, ::GlobalNamespace::EaseType easeType, bool usePreviousValue);

  constexpr float_t const& __cordl_internal_get__relativeNoteJumpSpeed_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__relativeNoteJumpSpeed_k__BackingField();

  constexpr ::GlobalNamespace::EaseType const& __cordl_internal_get_easeType() const;

  constexpr ::GlobalNamespace::EaseType& __cordl_internal_get_easeType();

  constexpr bool const& __cordl_internal_get_usePreviousValue() const;

  constexpr bool& __cordl_internal_get_usePreviousValue();

  constexpr void __cordl_internal_set__relativeNoteJumpSpeed_k__BackingField(float_t value);

  constexpr void __cordl_internal_set_easeType(::GlobalNamespace::EaseType value);

  constexpr void __cordl_internal_set_usePreviousValue(bool value);

  /// @brief Method .ctor, addr 0x34eed9c, size 0x44, virtual false, abstract: false, final false
  inline void _ctor(float_t time, float_t relativeNoteJumpSpeed, ::GlobalNamespace::EaseType easeType, bool usePreviousValue);

  static inline ::GlobalNamespace::NoteJumpSpeedEventData* getStaticF__default();

  /// @brief Method get_nextSameTypeEventData, addr 0x34eed10, size 0x7c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteJumpSpeedEventData* get_nextSameTypeEventData();

  /// @brief Method get_previousSameTypeEventData, addr 0x34eec94, size 0x7c, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteJumpSpeedEventData* get_previousSameTypeEventData();

  /// [CompilerGenerated]
  /// @brief Method get_relativeNoteJumpSpeed, addr 0x34eed8c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_relativeNoteJumpSpeed();

  static inline void setStaticF__default(::GlobalNamespace::NoteJumpSpeedEventData* value);

  /// [CompilerGenerated]
  /// @brief Method set_relativeNoteJumpSpeed, addr 0x34eed94, size 0x8, virtual false, abstract: false, final false
  inline void set_relativeNoteJumpSpeed(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteJumpSpeedEventData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteJumpSpeedEventData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteJumpSpeedEventData(NoteJumpSpeedEventData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteJumpSpeedEventData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteJumpSpeedEventData(NoteJumpSpeedEventData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21879 };

  /// [CompilerGenerated]
  /// @brief Field <relativeNoteJumpSpeed>k__BackingField, offset: 0x3c, size: 0x4, def value: None
  float_t ____relativeNoteJumpSpeed_k__BackingField;

  /// @brief Field easeType, offset: 0x40, size: 0x4, def value: None
  ::GlobalNamespace::EaseType ___easeType;

  /// @brief Field usePreviousValue, offset: 0x44, size: 0x1, def value: None
  bool ___usePreviousValue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteJumpSpeedEventData, ____relativeNoteJumpSpeed_k__BackingField) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteJumpSpeedEventData, ___easeType) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteJumpSpeedEventData, ___usePreviousValue) == 0x44, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteJumpSpeedEventData) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
