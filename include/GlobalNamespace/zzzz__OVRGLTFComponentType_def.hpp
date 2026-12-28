#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRGLTFComponentType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRGLTFComponentType)
// Forward declare root types
namespace GlobalNamespace {
struct OVRGLTFComponentType;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::OVRGLTFComponentType);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRGLTFComponentType, "", "OVRGLTFComponentType");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: OVRGLTFComponentType
struct CORDL_TYPE OVRGLTFComponentType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OVRGLTFComponentType_Unwrapped
  enum struct __OVRGLTFComponentType_Unwrapped : int32_t {
    __E_NONE = static_cast<int32_t>(0x0),
    __E_BYTE = static_cast<int32_t>(0x1400),
    __E_UNSIGNED_BYTE = static_cast<int32_t>(0x1401),
    __E_SHORT = static_cast<int32_t>(0x1402),
    __E_UNSIGNED_SHORT = static_cast<int32_t>(0x1403),
    __E_UNSIGNED_INT = static_cast<int32_t>(0x1405),
    __E_FLOAT = static_cast<int32_t>(0x1406),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OVRGLTFComponentType_Unwrapped() const noexcept {
    return static_cast<__OVRGLTFComponentType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRGLTFComponentType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OVRGLTFComponentType(int32_t value__) noexcept;

  /// @brief Field BYTE value: I32(5120)
  static ::GlobalNamespace::OVRGLTFComponentType const BYTE;

  /// @brief Field FLOAT value: I32(5126)
  static ::GlobalNamespace::OVRGLTFComponentType const FLOAT;

  /// @brief Field NONE value: I32(0)
  static ::GlobalNamespace::OVRGLTFComponentType const NONE;

  /// @brief Field SHORT value: I32(5122)
  static ::GlobalNamespace::OVRGLTFComponentType const SHORT;

  /// @brief Field UNSIGNED_BYTE value: I32(5121)
  static ::GlobalNamespace::OVRGLTFComponentType const UNSIGNED_BYTE;

  /// @brief Field UNSIGNED_INT value: I32(5125)
  static ::GlobalNamespace::OVRGLTFComponentType const UNSIGNED_INT;

  /// @brief Field UNSIGNED_SHORT value: I32(5123)
  static ::GlobalNamespace::OVRGLTFComponentType const UNSIGNED_SHORT;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7274 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRGLTFComponentType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRGLTFComponentType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
