#pragma once
// IWYU pragma private; include "System/ArgIterator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ArgIterator)
namespace System {
class Object;
}
// Forward declare root types
namespace System {
struct ArgIterator;
}
// Write type traits
MARK_VAL_T(::System::ArgIterator);
DEFINE_IL2CPP_CLASS(::System::ArgIterator, "System", "ArgIterator");
// Dependencies System.IntPtr
namespace System {
// Is value type: true
// CS Name: System.ArgIterator
struct CORDL_TYPE ArgIterator {
public:
  // Declarations
  /// @brief Method Equals, addr 0x60cc730, size 0x4c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method GetHashCode, addr 0x60cc77c, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ArgIterator();

  // Ctor Parameters [CppParam { name: "sig", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "args", ty: "::System::IntPtr", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "next_arg", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "num_args", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr ArgIterator(::System::IntPtr sig, ::System::IntPtr args, int32_t next_arg, int32_t num_args) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2594 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field sig, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr sig;

  /// @brief Field args, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr args;

  /// @brief Field next_arg, offset: 0x10, size: 0x4, def value: None
  int32_t next_arg;

  /// @brief Field num_args, offset: 0x14, size: 0x4, def value: None
  int32_t num_args;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ArgIterator, sig) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::ArgIterator, args) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::ArgIterator, next_arg) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::ArgIterator, num_args) == 0x14, "Offset mismatch!");

static_assert(sizeof(::System::ArgIterator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
