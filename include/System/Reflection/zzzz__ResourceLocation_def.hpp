#pragma once
// IWYU pragma private; include "System/Reflection/ResourceLocation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ResourceLocation)
// Forward declare root types
namespace System::Reflection {
struct ResourceLocation;
}
// Write type traits
MARK_VAL_T(::System::Reflection::ResourceLocation);
DEFINE_IL2CPP_CLASS(::System::Reflection::ResourceLocation, "System.Reflection", "ResourceLocation");
// [Flags]
// Dependencies
namespace System::Reflection {
// Is value type: true
// CS Name: System.Reflection.ResourceLocation
struct CORDL_TYPE ResourceLocation {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ResourceLocation_Unwrapped
  enum struct __ResourceLocation_Unwrapped : int32_t {
    __E_ContainedInAnotherAssembly = static_cast<int32_t>(0x2),
    __E_ContainedInManifestFile = static_cast<int32_t>(0x4),
    __E_Embedded = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ResourceLocation_Unwrapped() const noexcept {
    return static_cast<__ResourceLocation_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceLocation();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ResourceLocation(int32_t value__) noexcept;

  /// @brief Field ContainedInAnotherAssembly value: I32(2)
  static ::System::Reflection::ResourceLocation const ContainedInAnotherAssembly;

  /// @brief Field ContainedInManifestFile value: I32(4)
  static ::System::Reflection::ResourceLocation const ContainedInManifestFile;

  /// @brief Field Embedded value: I32(1)
  static ::System::Reflection::ResourceLocation const Embedded;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3514 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::ResourceLocation, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::ResourceLocation) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
