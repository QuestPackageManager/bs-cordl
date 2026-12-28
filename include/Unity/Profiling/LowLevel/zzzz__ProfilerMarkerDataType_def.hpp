#pragma once
// IWYU pragma private; include "Unity/Profiling/LowLevel/ProfilerMarkerDataType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ProfilerMarkerDataType)
// Forward declare root types
namespace Unity::Profiling::LowLevel {
struct ProfilerMarkerDataType;
}
// Write type traits
MARK_VAL_T(::Unity::Profiling::LowLevel::ProfilerMarkerDataType);
DEFINE_IL2CPP_CLASS(::Unity::Profiling::LowLevel::ProfilerMarkerDataType, "Unity.Profiling.LowLevel", "ProfilerMarkerDataType");
// Dependencies
namespace Unity::Profiling::LowLevel {
// Is value type: true
// CS Name: Unity.Profiling.LowLevel.ProfilerMarkerDataType
struct CORDL_TYPE ProfilerMarkerDataType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint8_t;

  /// @brief Nested struct __ProfilerMarkerDataType_Unwrapped
  enum struct __ProfilerMarkerDataType_Unwrapped : uint8_t {
    __E_InstanceId = static_cast<uint8_t>(0x1u),
    __E_Int32 = static_cast<uint8_t>(0x2u),
    __E_UInt32 = static_cast<uint8_t>(0x3u),
    __E_Int64 = static_cast<uint8_t>(0x4u),
    __E_UInt64 = static_cast<uint8_t>(0x5u),
    __E_Float = static_cast<uint8_t>(0x6u),
    __E_Double = static_cast<uint8_t>(0x7u),
    __E_String16 = static_cast<uint8_t>(0x9u),
    __E_Blob8 = static_cast<uint8_t>(0xbu),
    __E_GfxResourceId = static_cast<uint8_t>(0xcu),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ProfilerMarkerDataType_Unwrapped() const noexcept {
    return static_cast<__ProfilerMarkerDataType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint8_t() const noexcept {
    return static_cast<uint8_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ProfilerMarkerDataType();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr ProfilerMarkerDataType(uint8_t value__) noexcept;

  /// @brief Field Blob8 value: U8(11)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const Blob8;

  /// @brief Field Double value: U8(7)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const Double;

  /// @brief Field Float value: U8(6)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const Float;

  /// @brief Field GfxResourceId value: U8(12)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const GfxResourceId;

  /// @brief Field InstanceId value: U8(1)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const InstanceId;

  /// @brief Field Int32 value: U8(2)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const Int32;

  /// @brief Field Int64 value: U8(4)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const Int64;

  /// @brief Field String16 value: U8(9)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const String16;

  /// @brief Field UInt32 value: U8(3)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const UInt32;

  /// @brief Field UInt64 value: U8(5)
  static ::Unity::Profiling::LowLevel::ProfilerMarkerDataType const UInt64;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9535 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field value__, offset: 0x0, size: 0x1, def value: None
  uint8_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Profiling::LowLevel::ProfilerMarkerDataType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Profiling::LowLevel::ProfilerMarkerDataType) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Profiling::LowLevel
