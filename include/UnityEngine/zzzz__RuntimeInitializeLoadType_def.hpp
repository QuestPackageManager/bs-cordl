#pragma once
// IWYU pragma private; include "UnityEngine/RuntimeInitializeLoadType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RuntimeInitializeLoadType)
// Forward declare root types
namespace UnityEngine {
struct RuntimeInitializeLoadType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::RuntimeInitializeLoadType);
DEFINE_IL2CPP_CLASS(::UnityEngine::RuntimeInitializeLoadType, "UnityEngine", "RuntimeInitializeLoadType");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.RuntimeInitializeLoadType
struct CORDL_TYPE RuntimeInitializeLoadType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RuntimeInitializeLoadType_Unwrapped
  enum struct __RuntimeInitializeLoadType_Unwrapped : int32_t {
    __E_AfterSceneLoad = static_cast<int32_t>(0x0),
    __E_BeforeSceneLoad = static_cast<int32_t>(0x1),
    __E_AfterAssembliesLoaded = static_cast<int32_t>(0x2),
    __E_BeforeSplashScreen = static_cast<int32_t>(0x3),
    __E_SubsystemRegistration = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RuntimeInitializeLoadType_Unwrapped() const noexcept {
    return static_cast<__RuntimeInitializeLoadType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeInitializeLoadType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RuntimeInitializeLoadType(int32_t value__) noexcept;

  /// @brief Field AfterAssembliesLoaded value: I32(2)
  static ::UnityEngine::RuntimeInitializeLoadType const AfterAssembliesLoaded;

  /// @brief Field AfterSceneLoad value: I32(0)
  static ::UnityEngine::RuntimeInitializeLoadType const AfterSceneLoad;

  /// @brief Field BeforeSceneLoad value: I32(1)
  static ::UnityEngine::RuntimeInitializeLoadType const BeforeSceneLoad;

  /// @brief Field BeforeSplashScreen value: I32(3)
  static ::UnityEngine::RuntimeInitializeLoadType const BeforeSplashScreen;

  /// @brief Field SubsystemRegistration value: I32(4)
  static ::UnityEngine::RuntimeInitializeLoadType const SubsystemRegistration;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9949 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::RuntimeInitializeLoadType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::RuntimeInitializeLoadType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
