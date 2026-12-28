#pragma once
// IWYU pragma private; include "System/Xml/Schema/BitSet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BitSet)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class BitSet;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::BitSet*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::BitSet*, "System.Xml.Schema", "BitSet");
// [DefaultMember("Item")]
// Dependencies System.Object
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.BitSet
class CORDL_TYPE BitSet : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Count)) int32_t Count;

  __declspec(property(get = get_IsEmpty)) bool IsEmpty;

  __declspec(property(get = get_Item)) bool Item[];

  /// @brief Field bits, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_bits, put = __cordl_internal_set_bits)) ::ArrayW<uint32_t> bits;

  /// @brief Field count, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_count, put = __cordl_internal_set_count)) int32_t count;

  /// @brief Method And, addr 0x67673d8, size 0xc4, virtual false, abstract: false, final false
  inline void And(::System::Xml::Schema::BitSet* other);

  /// @brief Method Clear, addr 0x67671fc, size 0x48, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method Clone, addr 0x67676e4, size 0xd0, virtual false, abstract: false, final false
  inline ::System::Xml::Schema::BitSet* Clone();

  /// @brief Method EnsureLength, addr 0x67672a0, size 0xa0, virtual false, abstract: false, final false
  inline void EnsureLength(int32_t nRequiredLength);

  /// @brief Method Equals, addr 0x676757c, size 0x168, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Get, addr 0x67671ac, size 0x50, virtual false, abstract: false, final false
  inline bool Get(int32_t index);

  /// @brief Method GetHashCode, addr 0x6767544, size 0x38, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Intersects, addr 0x6767818, size 0xe8, virtual false, abstract: false, final false
  inline bool Intersects(::System::Xml::Schema::BitSet* other);

  static inline ::System::Xml::Schema::BitSet* New_ctor();

  static inline ::System::Xml::Schema::BitSet* New_ctor(int32_t count);

  /// @brief Method NextSet, addr 0x6767340, size 0x98, virtual false, abstract: false, final false
  inline int32_t NextSet(int32_t startFrom);

  /// @brief Method Or, addr 0x676749c, size 0xa8, virtual false, abstract: false, final false
  inline void Or(::System::Xml::Schema::BitSet* other);

  /// @brief Method Set, addr 0x6767244, size 0x5c, virtual false, abstract: false, final false
  inline void Set(int32_t index);

  /// @brief Method Subscript, addr 0x6767198, size 0x8, virtual false, abstract: false, final false
  inline int32_t Subscript(int32_t bitIndex);

  constexpr ::ArrayW<uint32_t> const& __cordl_internal_get_bits() const;

  constexpr ::ArrayW<uint32_t>& __cordl_internal_get_bits();

  constexpr int32_t const& __cordl_internal_get_count() const;

  constexpr int32_t& __cordl_internal_get_count();

  constexpr void __cordl_internal_set_bits(::ArrayW<uint32_t> value);

  constexpr void __cordl_internal_set_count(int32_t value);

  /// @brief Method .ctor, addr 0x676712c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6767130, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(int32_t count);

  /// @brief Method get_Count, addr 0x67671a0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Count();

  /// @brief Method get_IsEmpty, addr 0x67677b4, size 0x64, virtual false, abstract: false, final false
  inline bool get_IsEmpty();

  /// @brief Method get_Item, addr 0x67671a8, size 0x4, virtual false, abstract: false, final false
  inline bool get_Item(int32_t index);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BitSet();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BitSet", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BitSet(BitSet&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BitSet", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BitSet(BitSet const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11544 };

  /// @brief Field count, offset: 0x10, size: 0x4, def value: None
  int32_t ___count;

  /// @brief Field bits, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<uint32_t> ___bits;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::BitSet, ___count) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::BitSet, ___bits) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::BitSet) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
