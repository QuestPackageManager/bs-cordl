#pragma once
// IWYU pragma private; include "System/Xml/ByteStack.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ByteStack)
// Forward declare root types
namespace System::Xml {
class ByteStack;
}
// Write type traits
MARK_REF_T(::System::Xml::ByteStack*);
DEFINE_IL2CPP_CLASS(::System::Xml::ByteStack*, "System.Xml", "ByteStack");
// Dependencies System.Object
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.ByteStack
class CORDL_TYPE ByteStack : public ::System::Object {
public:
  // Declarations
  /// @brief Field growthRate, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_growthRate, put = __cordl_internal_set_growthRate)) int32_t growthRate;

  /// @brief Field size, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_size, put = __cordl_internal_set_size)) int32_t size;

  /// @brief Field stack, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_stack, put = __cordl_internal_set_stack)) ::ArrayW<uint8_t> stack;

  /// @brief Field top, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_top, put = __cordl_internal_set_top)) int32_t top;

  static inline ::System::Xml::ByteStack* New_ctor(int32_t growthRate);

  /// @brief Method Pop, addr 0x65f8a70, size 0x48, virtual false, abstract: false, final false
  inline uint8_t Pop();

  /// @brief Method Push, addr 0x65f8994, size 0xdc, virtual false, abstract: false, final false
  inline void Push(uint8_t data);

  constexpr int32_t const& __cordl_internal_get_growthRate() const;

  constexpr int32_t& __cordl_internal_get_growthRate();

  constexpr int32_t const& __cordl_internal_get_size() const;

  constexpr int32_t& __cordl_internal_get_size();

  constexpr ::ArrayW<uint8_t> const& __cordl_internal_get_stack() const;

  constexpr ::ArrayW<uint8_t>& __cordl_internal_get_stack();

  constexpr int32_t const& __cordl_internal_get_top() const;

  constexpr int32_t& __cordl_internal_get_top();

  constexpr void __cordl_internal_set_growthRate(int32_t value);

  constexpr void __cordl_internal_set_size(int32_t value);

  constexpr void __cordl_internal_set_stack(::ArrayW<uint8_t> value);

  constexpr void __cordl_internal_set_top(int32_t value);

  /// @brief Method .ctor, addr 0x65f892c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(int32_t growthRate);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ByteStack();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ByteStack", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ByteStack(ByteStack&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ByteStack", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ByteStack(ByteStack const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11232 };

  /// @brief Field stack, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<uint8_t> ___stack;

  /// @brief Field growthRate, offset: 0x18, size: 0x4, def value: None
  int32_t ___growthRate;

  /// @brief Field top, offset: 0x1c, size: 0x4, def value: None
  int32_t ___top;

  /// @brief Field size, offset: 0x20, size: 0x4, def value: None
  int32_t ___size;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::ByteStack, ___stack) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::ByteStack, ___growthRate) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Xml::ByteStack, ___top) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::System::Xml::ByteStack, ___size) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Xml::ByteStack) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
