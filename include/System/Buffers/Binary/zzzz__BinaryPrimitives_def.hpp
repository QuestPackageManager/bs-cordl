#pragma once
// IWYU pragma private; include "System/Buffers/Binary/BinaryPrimitives.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BinaryPrimitives)
// Forward declare root types
namespace System::Buffers::Binary {
class BinaryPrimitives;
}
// Write type traits
MARK_REF_T(::System::Buffers::Binary::BinaryPrimitives*);
DEFINE_IL2CPP_CLASS(::System::Buffers::Binary::BinaryPrimitives*, "System.Buffers.Binary", "BinaryPrimitives");
// Dependencies System.Object
namespace System::Buffers::Binary {
// Is value type: false
// CS Name: System.Buffers.Binary.BinaryPrimitives
class CORDL_TYPE BinaryPrimitives : public ::System::Object {
public:
  // Declarations
  /// @brief Method ReverseEndianness, addr 0x60300f4, size 0x8, virtual false, abstract: false, final false
  static inline int32_t ReverseEndianness(int32_t value);

  /// [CLSCompliant(false)]
  /// @brief Method ReverseEndianness, addr 0x60300fc, size 0xc, virtual false, abstract: false, final false
  static inline uint16_t ReverseEndianness(uint16_t value);

  /// [CLSCompliant(false)]
  /// @brief Method ReverseEndianness, addr 0x6030108, size 0x8, virtual false, abstract: false, final false
  static inline uint32_t ReverseEndianness(uint32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BinaryPrimitives();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BinaryPrimitives", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BinaryPrimitives(BinaryPrimitives&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BinaryPrimitives", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BinaryPrimitives(BinaryPrimitives const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3831 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Buffers::Binary::BinaryPrimitives) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Buffers::Binary
