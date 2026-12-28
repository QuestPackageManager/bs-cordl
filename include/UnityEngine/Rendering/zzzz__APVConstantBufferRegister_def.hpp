#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/APVConstantBufferRegister.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(APVConstantBufferRegister)
// Forward declare root types
namespace UnityEngine::Rendering {
struct APVConstantBufferRegister;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::APVConstantBufferRegister);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::APVConstantBufferRegister, "UnityEngine.Rendering", "APVConstantBufferRegister");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.APVConstantBufferRegister
struct CORDL_TYPE APVConstantBufferRegister {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __APVConstantBufferRegister_Unwrapped
  enum struct __APVConstantBufferRegister_Unwrapped : int32_t {
    __E_GlobalRegister = static_cast<int32_t>(0x6),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __APVConstantBufferRegister_Unwrapped() const noexcept {
    return static_cast<__APVConstantBufferRegister_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr APVConstantBufferRegister();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr APVConstantBufferRegister(int32_t value__) noexcept;

  /// @brief Field GlobalRegister value: I32(6)
  static ::UnityEngine::Rendering::APVConstantBufferRegister const GlobalRegister;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9036 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::APVConstantBufferRegister, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::APVConstantBufferRegister) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
