#pragma once
// IWYU pragma private; include "GlobalNamespace/BitMask128.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BitMask128)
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
struct BitMask128;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::BitMask128);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BitMask128, "", "BitMask128");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: BitMask128
struct CORDL_TYPE BitMask128 {
public:
  // Declarations
  __declspec(property(get = get_bitCount)) int32_t bitCount;

  /// @brief Convert operator to "::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask128>"
  constexpr operator ::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask128>*();

  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable*();

  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask128>"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask128>*();

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::BitMask128>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::BitMask128>*();

  /// @brief Method CreateFromSerializedData, addr 0x3a1f7d8, size 0x8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BitMask128 CreateFromSerializedData(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Deserialize, addr 0x3a1f7e0, size 0x58, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3a1f8e8, size 0x8c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x3a1f8c4, size 0x24, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::BitMask128 other);

  /// @brief Method GetBits, addr 0x3a1f5d0, size 0xb4, virtual true, abstract: false, final true
  inline uint64_t GetBits(int32_t offset, int32_t count);

  /// @brief Method GetHashCode, addr 0x3a1f974, size 0x18, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Serialize, addr 0x3a1f798, size 0x40, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method SetBits, addr 0x3a1f568, size 0x68, virtual true, abstract: false, final true
  inline ::GlobalNamespace::BitMask128 SetBits(int32_t offset, uint64_t bits);

  /// @brief Method ToString, addr 0x3a1f838, size 0x8c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x3a1f558, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(uint64_t d0, uint64_t d1);

  /// @brief Method .ctor, addr 0x3a1f560, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(uint64_t value);

  /// @brief Method get_bitCount, addr 0x3a1f544, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_bitCount();

  /// @brief Method get_maxValue, addr 0x3a1f54c, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 get_maxValue();

  /// @brief Convert to "::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask128>"
  constexpr ::GlobalNamespace::IBitMask_1<::GlobalNamespace::BitMask128>* i___GlobalNamespace__IBitMask_1___GlobalNamespace__BitMask128_();

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable* i___LiteNetLib__Utils__INetImmutableSerializable();

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask128>"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::BitMask128>* i___LiteNetLib__Utils__INetImmutableSerializable_1___GlobalNamespace__BitMask128_();

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::BitMask128>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::BitMask128>* i___System__IEquatable_1___GlobalNamespace__BitMask128_();

  /// @brief Method op_BitwiseAnd, addr 0x3a1f69c, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_BitwiseAnd(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> b);

  /// @brief Method op_BitwiseOr, addr 0x3a1f684, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_BitwiseOr(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> b);

  /// @brief Method op_Equality, addr 0x3a1f734, size 0x2c, virtual false, abstract: false, final false
  static inline bool op_Equality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> b);

  /// @brief Method op_ExclusiveOr, addr 0x3a1f6b4, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_ExclusiveOr(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> b);

  /// @brief Method op_Implicit, addr 0x3a1f78c, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_Implicit___GlobalNamespace__BitMask128(uint64_t value);

  /// @brief Method op_Inequality, addr 0x3a1f760, size 0x2c, virtual false, abstract: false, final false
  static inline bool op_Inequality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> b);

  /// @brief Method op_LeftShift, addr 0x3a1f6cc, size 0x34, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_LeftShift(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, int32_t bits);

  /// @brief Method op_RightShift, addr 0x3a1f700, size 0x34, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::BitMask128 op_RightShift(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BitMask128 const> a, int32_t bits);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BitMask128();

  // Ctor Parameters [CppParam { name: "_d0", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_d1", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr BitMask128(uint64_t _d0, uint64_t _d1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21927 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field _d0, offset: 0x0, size: 0x8, def value: None
  uint64_t _d0;

  /// @brief Field _d1, offset: 0x8, size: 0x8, def value: None
  uint64_t _d1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BitMask128, _d0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BitMask128, _d1) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BitMask128) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
