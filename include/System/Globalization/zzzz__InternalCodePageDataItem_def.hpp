#pragma once
// IWYU pragma private; include "System/Globalization/InternalCodePageDataItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InternalCodePageDataItem)
// Forward declare root types
namespace System::Globalization {
struct InternalCodePageDataItem;
}
// Write type traits
MARK_VAL_T(::System::Globalization::InternalCodePageDataItem);
DEFINE_IL2CPP_CLASS(::System::Globalization::InternalCodePageDataItem, "System.Globalization", "InternalCodePageDataItem");
// Dependencies
namespace System::Globalization {
// Is value type: true
// CS Name: System.Globalization.InternalCodePageDataItem
struct CORDL_TYPE InternalCodePageDataItem {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalCodePageDataItem();

  // Ctor Parameters [CppParam { name: "codePage", ty: "uint16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "uiFamilyCodePage", ty: "uint16_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "flags", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Names", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }]
  constexpr InternalCodePageDataItem(uint16_t codePage, uint16_t uiFamilyCodePage, uint32_t flags, ::StringW Names) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3644 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field codePage, offset: 0x0, size: 0x2, def value: None
  uint16_t codePage;

  /// @brief Field uiFamilyCodePage, offset: 0x2, size: 0x2, def value: None
  uint16_t uiFamilyCodePage;

  /// @brief Field flags, offset: 0x4, size: 0x4, def value: None
  uint32_t flags;

  /// @brief Field Names, offset: 0x8, size: 0x8, def value: None
  ::StringW Names;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Globalization::InternalCodePageDataItem, codePage) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::InternalCodePageDataItem, uiFamilyCodePage) == 0x2, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::InternalCodePageDataItem, flags) == 0x4, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::InternalCodePageDataItem, Names) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Globalization::InternalCodePageDataItem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
