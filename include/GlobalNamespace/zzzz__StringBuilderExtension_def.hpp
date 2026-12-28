#pragma once
// IWYU pragma private; include "GlobalNamespace/StringBuilderExtension.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(StringBuilderExtension)
namespace System::Text {
class StringBuilder;
}
// Forward declare root types
namespace GlobalNamespace {
class StringBuilderExtension;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::StringBuilderExtension*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StringBuilderExtension*, "", "StringBuilderExtension");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: StringBuilderExtension
class CORDL_TYPE StringBuilderExtension : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AppendNumber, addr 0x35a67ec, size 0x10, virtual false, abstract: false, final false
  static inline void AppendNumber(::System::Text::StringBuilder* sb, int32_t number);

  /// [Extension]
  /// @brief Method AppendNumber, addr 0x35a6814, size 0x88, virtual false, abstract: false, final false
  static inline void AppendNumber(::System::Text::StringBuilder* sb, uint32_t uNumber, bool isNegative);

  /// [Extension]
  /// @brief Method Swap, addr 0x35a65f4, size 0x1f8, virtual false, abstract: false, final false
  static inline void Swap(::System::Text::StringBuilder* sb, int32_t startIndex, int32_t endIndex);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringBuilderExtension();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringBuilderExtension", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringBuilderExtension(StringBuilderExtension&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringBuilderExtension", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringBuilderExtension(StringBuilderExtension const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21286 };

  /// @brief Field kCharZero offset 0xffffffff size 0x2
  static constexpr char16_t kCharZero{ u'0' };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::StringBuilderExtension) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
