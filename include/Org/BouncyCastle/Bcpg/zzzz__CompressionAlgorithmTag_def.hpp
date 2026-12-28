#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/CompressionAlgorithmTag.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CompressionAlgorithmTag)
// Forward declare root types
namespace Org::BouncyCastle::Bcpg {
struct CompressionAlgorithmTag;
}
// Write type traits
MARK_VAL_T(::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag, "Org.BouncyCastle.Bcpg", "CompressionAlgorithmTag");
// Dependencies
namespace Org::BouncyCastle::Bcpg {
// Is value type: true
// CS Name: Org.BouncyCastle.Bcpg.CompressionAlgorithmTag
struct CORDL_TYPE CompressionAlgorithmTag {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CompressionAlgorithmTag_Unwrapped
  enum struct __CompressionAlgorithmTag_Unwrapped : int32_t {
    __E_Uncompressed = static_cast<int32_t>(0x0),
    __E_Zip = static_cast<int32_t>(0x1),
    __E_ZLib = static_cast<int32_t>(0x2),
    __E_BZip2 = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CompressionAlgorithmTag_Unwrapped() const noexcept {
    return static_cast<__CompressionAlgorithmTag_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CompressionAlgorithmTag();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CompressionAlgorithmTag(int32_t value__) noexcept;

  /// @brief Field BZip2 value: I32(3)
  static ::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag const BZip2;

  /// @brief Field Uncompressed value: I32(0)
  static ::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag const Uncompressed;

  /// @brief Field ZLib value: I32(2)
  static ::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag const ZLib;

  /// @brief Field Zip value: I32(1)
  static ::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag const Zip;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 559 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Bcpg::CompressionAlgorithmTag) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg
