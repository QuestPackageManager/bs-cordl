#pragma once
// IWYU pragma private; include "GlobalNamespace/BitMask256.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BitMask256)
namespace GlobalNamespace {
template <typename T> class IBitMask_1;
}
namespace LiteNetLib::Utils {
template <typename T> class INetImmutableSerializable_1;
}
namespace LiteNetLib::Utils {
class INetImmutableSerializable;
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
struct BitMask256;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::BitMask256);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BitMask256, "", "BitMask256");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: BitMask256
struct CORDL_TYPE BitMask256 {
public:
  // Declarations
  __declspec(property(get = get_bitCount)) int32_t bitCount;

  /// @brief Convert operator to "::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask256>"
  constexpr operator ::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask256>*();

  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable*();

  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask256>"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask256>*();

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::BitMask256>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::BitMask256>*();

  /// @brief Method CreateFromSerializedData, addr 0x3a1fe08, size 0x2c, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BitMask256 CreateFromSerializedData(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Deserialize, addr 0x3a1fe34, size 0x94, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3a1ffe8, size 0xac, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x3a1ff9c, size 0x4c, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::BitMask256 other);

  /// @brief Method GetBits, addr 0x3a1fa84, size 0x158, virtual true, abstract: false, final true
  inline uint64_t GetBits(int32_t offset, int32_t count);

  /// @brief Method GetHashCode, addr 0x3a20094, size 0x2c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Serialize, addr 0x3a1fda8, size 0x60, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method SetBits, addr 0x3a1f9b8, size 0xcc, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BitMask256 SetBits(int32_t offset, uint64_t bits);

  /// @brief Method ToString, addr 0x3a1fec8, size 0xd4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x3a1f9a0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(uint64_t d0, uint64_t d1, uint64_t d2, uint64_t d3);

  /// @brief Method .ctor, addr 0x3a1f9ac, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(uint64_t value);

  /// @brief Method get_bitCount, addr 0x3a1f98c, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_bitCount();

  /// @brief Method get_maxValue, addr 0x3a1f994, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 get_maxValue();

  /// @brief Convert to "::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask256>"
  constexpr ::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask256>* i___GlobalNamespace__IBitMask_1___GlobalNamespace__BitMask256_();

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable* i___LiteNetLib__Utils__INetImmutableSerializable();

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask256>"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask256>* i___LiteNetLib__Utils__INetImmutableSerializable_1___GlobalNamespace__BitMask256_();

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::BitMask256>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::BitMask256>* i___System__IEquatable_1___GlobalNamespace__BitMask256_();

  /// @brief Method op_BitwiseAnd, addr 0x3a1fbf4, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_BitwiseAnd(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> b);

  /// @brief Method op_BitwiseOr, addr 0x3a1fbdc, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_BitwiseOr(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> b);

  /// @brief Method op_Equality, addr 0x3a1fd04, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Equality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> b);

  /// @brief Method op_ExclusiveOr, addr 0x3a1fc0c, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_ExclusiveOr(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> b);

  /// @brief Method op_Implicit, addr 0x3a1fd9c, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_Implicit___GlobalNamespace__BitMask256(uint64_t value);

  /// @brief Method op_Inequality, addr 0x3a1fd50, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Inequality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> b);

  /// @brief Method op_LeftShift, addr 0x3a1fc24, size 0x70, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_LeftShift(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, int32_t bits);

  /// @brief Method op_RightShift, addr 0x3a1fc94, size 0x70, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask256 op_RightShift(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask256 const> a, int32_t bits);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BitMask256();

  // Ctor Parameters [CppParam { name: "_d0", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_d1", ty: "uint64_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "_d2", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_d3", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr BitMask256(uint64_t _d0, uint64_t _d1, uint64_t _d2, uint64_t _d3) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21928 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field _d0, offset: 0x0, size: 0x8, def value: None
  uint64_t _d0;

  /// @brief Field _d1, offset: 0x8, size: 0x8, def value: None
  uint64_t _d1;

  /// @brief Field _d2, offset: 0x10, size: 0x8, def value: None
  uint64_t _d2;

  /// @brief Field _d3, offset: 0x18, size: 0x8, def value: None
  uint64_t _d3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BitMask256, _d0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BitMask256, _d1) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BitMask256, _d2) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BitMask256, _d3) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BitMask256) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
