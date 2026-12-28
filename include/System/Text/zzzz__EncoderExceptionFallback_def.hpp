#pragma once
// IWYU pragma private; include "System/Text/EncoderExceptionFallback.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Text/zzzz__EncoderFallback_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EncoderExceptionFallback)
namespace System::Text {
class EncoderFallbackBuffer;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Text {
class EncoderExceptionFallback;
}
// Write type traits
MARK_REF_T(::System::Text::EncoderExceptionFallback*);
DEFINE_IL2CPP_CLASS(::System::Text::EncoderExceptionFallback*, "System.Text", "EncoderExceptionFallback");
// Dependencies System.Text.EncoderFallback
namespace System::Text {
// Is value type: false
// CS Name: System.Text.EncoderExceptionFallback
class CORDL_TYPE EncoderExceptionFallback : public ::System::Text::EncoderFallback {
public:
  // Declarations
  __declspec(property(get = get_MaxCharCount)) int32_t MaxCharCount;

  /// @brief Method CreateFallbackBuffer, addr 0x5f0f908, size 0x44, virtual true, abstract: false, final false
  inline ::System::Text::EncoderFallbackBuffer* CreateFallbackBuffer();

  /// @brief Method Equals, addr 0x5f0f958, size 0x60, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* value);

  /// @brief Method GetHashCode, addr 0x5f0f9b8, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::System::Text::EncoderExceptionFallback* New_ctor();

  /// @brief Method .ctor, addr 0x5f0f904, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_MaxCharCount, addr 0x5f0f950, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_MaxCharCount();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EncoderExceptionFallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EncoderExceptionFallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EncoderExceptionFallback(EncoderExceptionFallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EncoderExceptionFallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EncoderExceptionFallback(EncoderExceptionFallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2860 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Text::EncoderExceptionFallback) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
