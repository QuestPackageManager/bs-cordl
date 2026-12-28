#pragma once
// IWYU pragma private; include "GlobalNamespace/IBitMaskUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__IBitMask_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IBitMaskUtil)
// Forward declare root types
namespace GlobalNamespace {
class IBitMaskUtil;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::IBitMaskUtil*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IBitMaskUtil*, "", "IBitMaskUtil");
// [Extension]
// Dependencies IBitMask`1<T>, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IBitMaskUtil
class CORDL_TYPE IBitMaskUtil : public ::System::Object {
public:
  // Declarations
  /// @brief Method FromBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*> && ::cordl_internals::default_constructor_constraint<T>)
  static inline T FromBytes(::ArrayW<uint8_t> bytes, int32_t offset);

  /// @brief Method GetBase64Char, addr 0x3a20d3c, size 0x44, virtual false, abstract: false, final false
  static inline char16_t GetBase64Char(uint64_t digit);

  /// @brief Method GetBase64Digit, addr 0x3a20ce0, size 0x5c, virtual false, abstract: false, final false
  static inline uint32_t GetBase64Digit(char16_t c);

  /// @brief Method GetHexDigit, addr 0x3a20ca8, size 0x38, virtual false, abstract: false, final false
  static inline uint32_t GetHexDigit(char16_t c);

  /// [Extension]
  /// @brief Method NumberOfSetBits, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*>)
  static inline int32_t NumberOfSetBits(T bitMask);

  /// [Extension]
  /// @brief Method ToBytes, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*>)
  static inline ::ArrayW<uint8_t> ToBytes(T bitMask);

  /// [Extension]
  /// @brief Method ToShortString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*>)
  static inline ::StringW ToShortString(T bitMask);

  /// @brief Method TryParse, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*> && ::cordl_internals::default_constructor_constraint<T>)
  static inline bool TryParse(::StringW stringSerializedMask, ::by_ref<T> bitMask);

  /// @brief Method TryParse, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IBitMask_1<T>*> && ::cordl_internals::default_constructor_constraint<T>)
  static inline bool TryParse(::StringW stringSerializedMask, int32_t offset, int32_t length, ::by_ref<T> bitMask);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IBitMaskUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IBitMaskUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IBitMaskUtil(IBitMaskUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IBitMaskUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IBitMaskUtil(IBitMaskUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21943 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::IBitMaskUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
