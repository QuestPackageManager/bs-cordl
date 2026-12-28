#pragma once
// IWYU pragma private; include "System/Xml/LineInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LineInfo)
// Forward declare root types
namespace System::Xml {
struct LineInfo;
}
// Write type traits
MARK_VAL_T(::System::Xml::LineInfo);
DEFINE_IL2CPP_CLASS(::System::Xml::LineInfo, "System.Xml", "LineInfo");
// Dependencies
namespace System::Xml {
// Is value type: true
// CS Name: System.Xml.LineInfo
struct CORDL_TYPE LineInfo {
public:
  // Declarations
  /// @brief Method Set, addr 0x671a460, size 0x8, virtual false, abstract: false, final false
  inline void Set(int32_t lineNo, int32_t linePos);

  /// @brief Method .ctor, addr 0x671a458, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t lineNo, int32_t linePos);

  // Ctor Parameters []
  // @brief default ctor
  constexpr LineInfo();

  // Ctor Parameters [CppParam { name: "lineNo", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "linePos", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }]
  constexpr LineInfo(int32_t lineNo, int32_t linePos) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11389 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field lineNo, offset: 0x0, size: 0x4, def value: None
  int32_t lineNo;

  /// @brief Field linePos, offset: 0x4, size: 0x4, def value: None
  int32_t linePos;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::LineInfo, lineNo) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::LineInfo, linePos) == 0x4, "Offset mismatch!");

static_assert(sizeof(::System::Xml::LineInfo) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
