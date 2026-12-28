#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/ResourceProviders/AssetLoadMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AssetLoadMode)
// Forward declare root types
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct AssetLoadMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode, "UnityEngine.ResourceManagement.ResourceProviders", "AssetLoadMode");
// Dependencies
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.AssetLoadMode
struct CORDL_TYPE AssetLoadMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AssetLoadMode_Unwrapped
  enum struct __AssetLoadMode_Unwrapped : int32_t {
    __E_RequestedAssetAndDependencies = static_cast<int32_t>(0x0),
    __E_AllPackedAssetsAndDependencies = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AssetLoadMode_Unwrapped() const noexcept {
    return static_cast<__AssetLoadMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AssetLoadMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AssetLoadMode(int32_t value__) noexcept;

  /// @brief Field AllPackedAssetsAndDependencies value: I32(1)
  static ::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode const AllPackedAssetsAndDependencies;

  /// @brief Field RequestedAssetAndDependencies value: I32(0)
  static ::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode const RequestedAssetAndDependencies;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19218 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::AssetLoadMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
