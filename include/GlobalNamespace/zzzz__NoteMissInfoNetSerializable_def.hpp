#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteMissInfoNetSerializable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ColorType_def.hpp"
#include "GlobalNamespace/zzzz__NoteLineLayer_def.hpp"
#include "GlobalNamespace/zzzz__PoolableSerializable_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(NoteMissInfoNetSerializable)
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
class NoteData;
}
namespace GlobalNamespace {
struct NoteLineLayer;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteMissInfoNetSerializable;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteMissInfoNetSerializable*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteMissInfoNetSerializable*, "", "NoteMissInfoNetSerializable");
// [Preserve]
// Dependencies ColorType, NoteLineLayer, PoolableSerializable
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteMissInfoNetSerializable
class CORDL_TYPE NoteMissInfoNetSerializable : public ::GlobalNamespace::PoolableSerializable {
public:
  // Declarations
  /// @brief Field <colorType>k__BackingField, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__colorType_k__BackingField, put = __cordl_internal_set__colorType_k__BackingField)) ::GlobalNamespace::ColorType _colorType_k__BackingField;

  /// @brief Field <noteLineIndex>k__BackingField, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__noteLineIndex_k__BackingField, put = __cordl_internal_set__noteLineIndex_k__BackingField)) int32_t _noteLineIndex_k__BackingField;

  /// @brief Field <noteLineLayer>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__noteLineLayer_k__BackingField,
                      put = __cordl_internal_set__noteLineLayer_k__BackingField)) ::GlobalNamespace::NoteLineLayer _noteLineLayer_k__BackingField;

  /// @brief Field <noteTime>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__noteTime_k__BackingField, put = __cordl_internal_set__noteTime_k__BackingField)) float_t _noteTime_k__BackingField;

  __declspec(property(get = get_colorType, put = set_colorType)) ::GlobalNamespace::ColorType colorType;

  __declspec(property(get = get_noteLineIndex, put = set_noteLineIndex)) int32_t noteLineIndex;

  __declspec(property(get = get_noteLineLayer, put = set_noteLineLayer)) ::GlobalNamespace::NoteLineLayer noteLineLayer;

  __declspec(property(get = get_noteTime, put = set_noteTime)) float_t noteTime;

  /// [Preserve]
  /// @brief Method Deserialize, addr 0x3a2306c, size 0x94, virtual true, abstract: false, final false
  inline void Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Init, addr 0x3a23214, size 0x10, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteMissInfoNetSerializable* Init(::GlobalNamespace::ColorType colorType, ::GlobalNamespace::NoteLineLayer lineLayer, int32_t noteLineIndex, float_t noteTime);

  /// @brief Method Init, addr 0x3a231ec, size 0x28, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteMissInfoNetSerializable* Init(::GlobalNamespace::NoteData* noteData);

  /// @brief [Preserve]
  static inline ::GlobalNamespace::NoteMissInfoNetSerializable* New_ctor();

  /// @brief Method Obtain, addr 0x3a23000, size 0x6c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteMissInfoNetSerializable* Obtain();

  /// [Preserve]
  /// @brief Method Serialize, addr 0x3a23100, size 0x94, virtual true, abstract: false, final false
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  constexpr ::GlobalNamespace::ColorType const& __cordl_internal_get__colorType_k__BackingField() const;

  constexpr ::GlobalNamespace::ColorType& __cordl_internal_get__colorType_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__noteLineIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__noteLineIndex_k__BackingField();

  constexpr ::GlobalNamespace::NoteLineLayer const& __cordl_internal_get__noteLineLayer_k__BackingField() const;

  constexpr ::GlobalNamespace::NoteLineLayer& __cordl_internal_get__noteLineLayer_k__BackingField();

  constexpr float_t const& __cordl_internal_get__noteTime_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__noteTime_k__BackingField();

  constexpr void __cordl_internal_set__colorType_k__BackingField(::GlobalNamespace::ColorType value);

  constexpr void __cordl_internal_set__noteLineIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__noteLineLayer_k__BackingField(::GlobalNamespace::NoteLineLayer value);

  constexpr void __cordl_internal_set__noteTime_k__BackingField(float_t value);

  /// [Preserve]
  /// @brief Method .ctor, addr 0x3a23194, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_colorType, addr 0x3a22fc0, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorType get_colorType();

  /// [CompilerGenerated]
  /// @brief Method get_noteLineIndex, addr 0x3a22fe0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_noteLineIndex();

  /// [CompilerGenerated]
  /// @brief Method get_noteLineLayer, addr 0x3a22ff0, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::NoteLineLayer get_noteLineLayer();

  /// [CompilerGenerated]
  /// @brief Method get_noteTime, addr 0x3a22fd0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_noteTime();

  /// [CompilerGenerated]
  /// @brief Method set_colorType, addr 0x3a22fc8, size 0x8, virtual false, abstract: false, final false
  inline void set_colorType(::GlobalNamespace::ColorType value);

  /// [CompilerGenerated]
  /// @brief Method set_noteLineIndex, addr 0x3a22fe8, size 0x8, virtual false, abstract: false, final false
  inline void set_noteLineIndex(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_noteLineLayer, addr 0x3a22ff8, size 0x8, virtual false, abstract: false, final false
  inline void set_noteLineLayer(::GlobalNamespace::NoteLineLayer value);

  /// [CompilerGenerated]
  /// @brief Method set_noteTime, addr 0x3a22fd8, size 0x8, virtual false, abstract: false, final false
  inline void set_noteTime(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteMissInfoNetSerializable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteMissInfoNetSerializable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteMissInfoNetSerializable(NoteMissInfoNetSerializable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteMissInfoNetSerializable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteMissInfoNetSerializable(NoteMissInfoNetSerializable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21964 };

  /// [CompilerGenerated]
  /// @brief Field <colorType>k__BackingField, offset: 0x14, size: 0x4, def value: None
  ::GlobalNamespace::ColorType ____colorType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noteTime>k__BackingField, offset: 0x18, size: 0x4, def value: None
  float_t ____noteTime_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noteLineIndex>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  int32_t ____noteLineIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noteLineLayer>k__BackingField, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::NoteLineLayer ____noteLineLayer_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteMissInfoNetSerializable, ____colorType_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteMissInfoNetSerializable, ____noteTime_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteMissInfoNetSerializable, ____noteLineIndex_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteMissInfoNetSerializable, ____noteLineLayer_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteMissInfoNetSerializable) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
