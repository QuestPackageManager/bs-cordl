#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Utilities/NumberHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(NumberHelpers)
// Forward declare root types
namespace UnityEngine::InputSystem::Utilities {
class NumberHelpers;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Utilities::NumberHelpers*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Utilities::NumberHelpers*, "UnityEngine.InputSystem.Utilities", "NumberHelpers");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::InputSystem::Utilities {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Utilities.NumberHelpers
class CORDL_TYPE NumberHelpers : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AlignToMultipleOf, addr 0x6954a0c, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t AlignToMultipleOf(int32_t number, int32_t alignment);

  /// [Extension]
  /// @brief Method AlignToMultipleOf, addr 0x6954a28, size 0x1c, virtual false, abstract: false, final false
  static inline int64_t AlignToMultipleOf(int64_t number, int64_t alignment);

  /// [Extension]
  /// @brief Method AlignToMultipleOf, addr 0x6954a44, size 0x1c, virtual false, abstract: false, final false
  static inline uint32_t AlignToMultipleOf(uint32_t number, uint32_t alignment);

  /// @brief Method Approximately, addr 0x6954a60, size 0xac, virtual false, abstract: false, final false
  static inline bool Approximately(double_t a, double_t b);

  /// @brief Method IntToNormalizedFloat, addr 0x6954b0c, size 0x38, virtual false, abstract: false, final false
  static inline float_t IntToNormalizedFloat(int32_t value, int32_t minValue, int32_t maxValue);

  /// @brief Method NormalizedFloatToInt, addr 0x6954b44, size 0x50, virtual false, abstract: false, final false
  static inline int32_t NormalizedFloatToInt(float_t value, int32_t intMinValue, int32_t intMaxValue);

  /// @brief Method NormalizedFloatToUInt, addr 0x6954bcc, size 0x48, virtual false, abstract: false, final false
  static inline uint32_t NormalizedFloatToUInt(float_t value, uint32_t uintMinValue, uint32_t uintMaxValue);

  /// @brief Method RemapUIntBitsToNormalizeFloatToUIntBits, addr 0x6954c14, size 0x78, virtual false, abstract: false, final false
  static inline uint32_t RemapUIntBitsToNormalizeFloatToUIntBits(uint32_t value, uint32_t inBitSize, uint32_t outBitSize);

  /// @brief Method UIntToNormalizedFloat, addr 0x6954b94, size 0x38, virtual false, abstract: false, final false
  static inline float_t UIntToNormalizedFloat(uint32_t value, uint32_t minValue, uint32_t maxValue);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NumberHelpers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NumberHelpers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NumberHelpers(NumberHelpers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NumberHelpers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NumberHelpers(NumberHelpers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11148 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Utilities::NumberHelpers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Utilities
