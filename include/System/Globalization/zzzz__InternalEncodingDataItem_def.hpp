#pragma once
// IWYU pragma private; include "System/Globalization/InternalEncodingDataItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InternalEncodingDataItem)
// Forward declare root types
namespace System::Globalization {
struct InternalEncodingDataItem;
}
// Write type traits
MARK_VAL_T(::System::Globalization::InternalEncodingDataItem);
DEFINE_IL2CPP_CLASS(::System::Globalization::InternalEncodingDataItem, "System.Globalization", "InternalEncodingDataItem");
// Dependencies
namespace System::Globalization {
// Is value type: true
// CS Name: System.Globalization.InternalEncodingDataItem
struct CORDL_TYPE InternalEncodingDataItem {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalEncodingDataItem();

  // Ctor Parameters [CppParam { name: "webName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "codePage", ty: "uint16_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr InternalEncodingDataItem(::StringW webName, uint16_t codePage) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3643 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field webName, offset: 0x0, size: 0x8, def value: None
  ::StringW webName;

  /// @brief Field codePage, offset: 0x8, size: 0x2, def value: None
  uint16_t codePage;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Globalization::InternalEncodingDataItem, webName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::InternalEncodingDataItem, codePage) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Globalization::InternalEncodingDataItem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
