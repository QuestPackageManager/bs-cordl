#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/FastMemoryFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FastMemoryFlags)
// Forward declare root types
namespace UnityEngine::Rendering {
struct FastMemoryFlags;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::FastMemoryFlags);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::FastMemoryFlags, "UnityEngine.Rendering", "FastMemoryFlags");
// [Flags]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.FastMemoryFlags
struct CORDL_TYPE FastMemoryFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __FastMemoryFlags_Unwrapped
  enum struct __FastMemoryFlags_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_SpillTop = static_cast<int32_t>(0x1),
    __E_SpillBottom = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __FastMemoryFlags_Unwrapped() const noexcept {
    return static_cast<__FastMemoryFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr FastMemoryFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr FastMemoryFlags(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Rendering::FastMemoryFlags const None;

  /// @brief Field SpillBottom value: I32(2)
  static ::UnityEngine::Rendering::FastMemoryFlags const SpillBottom;

  /// @brief Field SpillTop value: I32(1)
  static ::UnityEngine::Rendering::FastMemoryFlags const SpillTop;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10313 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::FastMemoryFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::FastMemoryFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
