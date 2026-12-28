#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchDrawCommandType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchDrawCommandType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchDrawCommandType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchDrawCommandType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchDrawCommandType, "UnityEngine.Rendering", "BatchDrawCommandType");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchDrawCommandType
struct CORDL_TYPE BatchDrawCommandType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BatchDrawCommandType_Unwrapped
  enum struct __BatchDrawCommandType_Unwrapped : int32_t {
    __E_Direct = static_cast<int32_t>(0x0),
    __E_Indirect = static_cast<int32_t>(0x1),
    __E_Procedural = static_cast<int32_t>(0x2),
    __E_ProceduralIndirect = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BatchDrawCommandType_Unwrapped() const noexcept {
    return static_cast<__BatchDrawCommandType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchDrawCommandType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchDrawCommandType(int32_t value__) noexcept;

  /// @brief Field Direct value: I32(0)
  static ::UnityEngine::Rendering::BatchDrawCommandType const Direct;

  /// @brief Field Indirect value: I32(1)
  static ::UnityEngine::Rendering::BatchDrawCommandType const Indirect;

  /// @brief Field Procedural value: I32(2)
  static ::UnityEngine::Rendering::BatchDrawCommandType const Procedural;

  /// @brief Field ProceduralIndirect value: I32(3)
  static ::UnityEngine::Rendering::BatchDrawCommandType const ProceduralIndirect;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10461 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchDrawCommandType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchDrawCommandType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
