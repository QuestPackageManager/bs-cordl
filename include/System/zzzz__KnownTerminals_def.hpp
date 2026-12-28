#pragma once
// IWYU pragma private; include "System/KnownTerminals.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(KnownTerminals)
// Forward declare root types
namespace System {
class KnownTerminals;
}
// Write type traits
MARK_REF_T(::System::KnownTerminals*);
DEFINE_IL2CPP_CLASS(::System::KnownTerminals*, "System", "KnownTerminals");
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.KnownTerminals
class CORDL_TYPE KnownTerminals : public ::System::Object {
public:
  // Declarations
  /// @brief Method get_ansi, addr 0x60d089c, size 0x78, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> get_ansi();

  /// @brief Method get_linux, addr 0x60d07ac, size 0x78, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> get_linux();

  /// @brief Method get_xterm, addr 0x60d0824, size 0x78, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> get_xterm();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr KnownTerminals();

public:
  // Ctor Parameters [CppParam { name: "", ty: "KnownTerminals", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  KnownTerminals(KnownTerminals&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "KnownTerminals", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  KnownTerminals(KnownTerminals const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2614 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::KnownTerminals) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
