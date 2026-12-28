#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapKeyNetSerializable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapDifficulty_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BeatmapKeyNetSerializable)
namespace GlobalNamespace {
struct BeatmapDifficulty;
}
namespace LiteNetLib::Utils {
class INetSerializable;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapKeyNetSerializable;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapKeyNetSerializable*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapKeyNetSerializable*, "", "BeatmapKeyNetSerializable");
// [Preserve]
// Dependencies BeatmapDifficulty, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapKeyNetSerializable
class CORDL_TYPE BeatmapKeyNetSerializable : public ::System::Object {
public:
  // Declarations
  /// @brief Field <beatmapCharacteristicSerializedName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCharacteristicSerializedName_k__BackingField,
                      put = __cordl_internal_set__beatmapCharacteristicSerializedName_k__BackingField)) ::StringW _beatmapCharacteristicSerializedName_k__BackingField;

  /// @brief Field <difficulty>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__difficulty_k__BackingField, put = __cordl_internal_set__difficulty_k__BackingField)) ::GlobalNamespace::BeatmapDifficulty _difficulty_k__BackingField;

  /// @brief Field <levelID>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__levelID_k__BackingField, put = __cordl_internal_set__levelID_k__BackingField)) ::StringW _levelID_k__BackingField;

  __declspec(property(get = get_beatmapCharacteristicSerializedName, put = set_beatmapCharacteristicSerializedName)) ::StringW beatmapCharacteristicSerializedName;

  __declspec(property(get = get_difficulty, put = set_difficulty)) ::GlobalNamespace::BeatmapDifficulty difficulty;

  __declspec(property(get = get_levelID, put = set_levelID)) ::StringW levelID;

  /// @brief Convert operator to "::LiteNetLib::Utils::INetSerializable"
  constexpr operator ::LiteNetLib::Utils::INetSerializable*() noexcept;

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::BeatmapKeyNetSerializable*>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::BeatmapKeyNetSerializable*>*() noexcept;

  /// @brief Method Deserialize, addr 0x3a1f1ec, size 0x50, virtual true, abstract: false, final true
  inline void Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3a1f334, size 0xf4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x3a1f2c4, size 0x70, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::BeatmapKeyNetSerializable* other);

  /// @brief Method GetHashCode, addr 0x3a1f428, size 0x64, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::GlobalNamespace::BeatmapKeyNetSerializable* New_ctor();

  static inline ::GlobalNamespace::BeatmapKeyNetSerializable* New_ctor(::StringW levelID, ::StringW beatmapCharacteristicSerializedName, ::GlobalNamespace::BeatmapDifficulty difficulty);

  /// @brief Method Serialize, addr 0x3a1f24c, size 0x70, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method ToString, addr 0x3a1f48c, size 0xb8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::StringW const& __cordl_internal_get__beatmapCharacteristicSerializedName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__beatmapCharacteristicSerializedName_k__BackingField();

  constexpr ::GlobalNamespace::BeatmapDifficulty const& __cordl_internal_get__difficulty_k__BackingField() const;

  constexpr ::GlobalNamespace::BeatmapDifficulty& __cordl_internal_get__difficulty_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__levelID_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__levelID_k__BackingField();

  constexpr void __cordl_internal_set__beatmapCharacteristicSerializedName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__difficulty_k__BackingField(::GlobalNamespace::BeatmapDifficulty value);

  constexpr void __cordl_internal_set__levelID_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x3a1f1dc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x3a1f1e0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW levelID, ::StringW beatmapCharacteristicSerializedName, ::GlobalNamespace::BeatmapDifficulty difficulty);

  /// [CompilerGenerated]
  /// @brief Method get_beatmapCharacteristicSerializedName, addr 0x3a1f1bc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_beatmapCharacteristicSerializedName();

  /// [CompilerGenerated]
  /// @brief Method get_difficulty, addr 0x3a1f1cc, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDifficulty get_difficulty();

  /// [CompilerGenerated]
  /// @brief Method get_levelID, addr 0x3a1f1ac, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_levelID();

  /// @brief Convert to "::LiteNetLib::Utils::INetSerializable"
  constexpr ::LiteNetLib::Utils::INetSerializable* i___LiteNetLib__Utils__INetSerializable() noexcept;

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::BeatmapKeyNetSerializable*>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::BeatmapKeyNetSerializable*>* i___System__IEquatable_1___GlobalNamespace__BeatmapKeyNetSerializable__() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_beatmapCharacteristicSerializedName, addr 0x3a1f1c4, size 0x8, virtual false, abstract: false, final false
  inline void set_beatmapCharacteristicSerializedName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_difficulty, addr 0x3a1f1d4, size 0x8, virtual false, abstract: false, final false
  inline void set_difficulty(::GlobalNamespace::BeatmapDifficulty value);

  /// [CompilerGenerated]
  /// @brief Method set_levelID, addr 0x3a1f1b4, size 0x8, virtual false, abstract: false, final false
  inline void set_levelID(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapKeyNetSerializable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapKeyNetSerializable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapKeyNetSerializable(BeatmapKeyNetSerializable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapKeyNetSerializable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapKeyNetSerializable(BeatmapKeyNetSerializable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21926 };

  /// [CompilerGenerated]
  /// @brief Field <levelID>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____levelID_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <beatmapCharacteristicSerializedName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____beatmapCharacteristicSerializedName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <difficulty>k__BackingField, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty ____difficulty_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapKeyNetSerializable, ____levelID_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapKeyNetSerializable, ____beatmapCharacteristicSerializedName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapKeyNetSerializable, ____difficulty_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapKeyNetSerializable) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
