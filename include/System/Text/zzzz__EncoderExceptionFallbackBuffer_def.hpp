#pragma once
// IWYU pragma private; include "System/Text/EncoderExceptionFallbackBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Text/zzzz__EncoderFallbackBuffer_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EncoderExceptionFallbackBuffer)
// Forward declare root types
namespace System::Text {
class EncoderExceptionFallbackBuffer;
}
// Write type traits
MARK_REF_T(::System::Text::EncoderExceptionFallbackBuffer*);
DEFINE_IL2CPP_CLASS(::System::Text::EncoderExceptionFallbackBuffer*, "System.Text", "EncoderExceptionFallbackBuffer");
// Dependencies System.Text.EncoderFallbackBuffer
namespace System::Text {
// Is value type: false
// CS Name: System.Text.EncoderExceptionFallbackBuffer
class CORDL_TYPE EncoderExceptionFallbackBuffer : public ::System::Text::EncoderFallbackBuffer {
public:
  // Declarations
  __declspec(property(get = get_Remaining)) int32_t Remaining;

  /// @brief Method Fallback, addr 0x5f0f9c0, size 0xa0, virtual true, abstract: false, final false
  inline bool Fallback(char16_t charUnknown, int32_t index);

  /// @brief Method Fallback, addr 0x5f0fa9c, size 0x218, virtual true, abstract: false, final false
  inline bool Fallback(char16_t charUnknownHigh, char16_t charUnknownLow, int32_t index);

  /// @brief Method GetNextChar, addr 0x5f0fe5c, size 0x8, virtual true, abstract: false, final false
  inline char16_t GetNextChar();

  /// @brief Method MovePrevious, addr 0x5f0fe64, size 0x8, virtual true, abstract: false, final false
  inline bool MovePrevious();

  static inline ::System::Text::EncoderExceptionFallbackBuffer* New_ctor();

  /// @brief Method .ctor, addr 0x5f0f94c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Remaining, addr 0x5f0fe6c, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_Remaining();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EncoderExceptionFallbackBuffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EncoderExceptionFallbackBuffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EncoderExceptionFallbackBuffer(EncoderExceptionFallbackBuffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EncoderExceptionFallbackBuffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EncoderExceptionFallbackBuffer(EncoderExceptionFallbackBuffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2861 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Text::EncoderExceptionFallbackBuffer) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
