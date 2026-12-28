#pragma once
// IWYU pragma private; include "System/IPv6AddressHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IPv6AddressHelper)
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T1, typename T2> struct ValueTuple_2;
}
// Forward declare root types
namespace System {
class IPv6AddressHelper;
}
// Write type traits
MARK_REF_T(::System::IPv6AddressHelper*);
DEFINE_IL2CPP_CLASS(::System::IPv6AddressHelper*, "System", "IPv6AddressHelper");
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.IPv6AddressHelper
class CORDL_TYPE IPv6AddressHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method FindCompressionRange, addr 0x67be9c0, size 0xcc, virtual false, abstract: false, final false
  static inline ::System::ValueTuple_2<int32_t, int32_t> FindCompressionRange(::System::ReadOnlySpan_1<uint16_t> numbers);

  /// @brief Method InternalIsValid, addr 0x67bfa3c, size 0x304, virtual false, abstract: false, final false
  static inline bool InternalIsValid(char16_t* name, int32_t start, ::by_ref<int32_t> end, bool validateStrictAddress);

  /// @brief Method IsLoopback, addr 0x67bf960, size 0xdc, virtual false, abstract: false, final false
  static inline bool IsLoopback(::System::ReadOnlySpan_1<uint16_t> numbers);

  /// @brief Method IsValid, addr 0x67bfd40, size 0x8, virtual false, abstract: false, final false
  static inline bool IsValid(char16_t* name, int32_t start, ::by_ref<int32_t> end);

  /// @brief Method IsValidStrict, addr 0x67beb5c, size 0x38c, virtual false, abstract: false, final false
  static inline bool IsValidStrict(char16_t* name, int32_t start, ::by_ref<int32_t> end);

  /// @brief Method Parse, addr 0x67beee8, size 0x4c4, virtual false, abstract: false, final false
  static inline void Parse(::System::ReadOnlySpan_1<char16_t> address, uint16_t* numbers, int32_t start, ::by_ref<::StringW> scopeId);

  /// @brief Method ParseCanonicalName, addr 0x67bf3ac, size 0x5b4, virtual false, abstract: false, final false
  static inline ::StringW ParseCanonicalName(::StringW str, int32_t start, ::by_ref<bool> isLoopback, ::by_ref<::StringW> scopeId);

  /// @brief Method ShouldHaveIpv4Embedded, addr 0x67bea8c, size 0xd0, virtual false, abstract: false, final false
  static inline bool ShouldHaveIpv4Embedded(::System::ReadOnlySpan_1<uint16_t> numbers);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IPv6AddressHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IPv6AddressHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IPv6AddressHelper(IPv6AddressHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IPv6AddressHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IPv6AddressHelper(IPv6AddressHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11992 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IPv6AddressHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
