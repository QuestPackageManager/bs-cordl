#pragma once
// IWYU pragma private; include "System/Linq/Expressions/DebugInfoExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Linq/Expressions/zzzz__Expression_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DebugInfoExpression)
namespace System::Linq::Expressions {
class SymbolDocumentInfo;
}
// Forward declare root types
namespace System::Linq::Expressions {
class DebugInfoExpression;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::DebugInfoExpression*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::DebugInfoExpression*, "System.Linq.Expressions", "DebugInfoExpression");
// [DebuggerTypeProxy(typeof(System.Linq.Expressions.Expression::DebugInfoExpressionProxy))]
// Dependencies System.Linq.Expressions.Expression
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.DebugInfoExpression
class CORDL_TYPE DebugInfoExpression : public ::System::Linq::Expressions::Expression {
public:
  // Declarations
  __declspec(property(get = get_Document)) ::System::Linq::Expressions::SymbolDocumentInfo* Document;

  /// @brief [ExcludeFromCodeCoverage]
  __declspec(property(get = get_EndLine)) int32_t EndLine;

  /// @brief [ExcludeFromCodeCoverage]
  __declspec(property(get = get_IsClear)) bool IsClear;

  /// @brief [ExcludeFromCodeCoverage]
  __declspec(property(get = get_StartLine)) int32_t StartLine;

  /// @brief Field <Document>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Document_k__BackingField,
                      put = __cordl_internal_set__Document_k__BackingField)) ::System::Linq::Expressions::SymbolDocumentInfo* _Document_k__BackingField;

  constexpr ::System::Linq::Expressions::SymbolDocumentInfo* const& __cordl_internal_get__Document_k__BackingField() const;

  constexpr ::System::Linq::Expressions::SymbolDocumentInfo*& __cordl_internal_get__Document_k__BackingField();

  constexpr void __cordl_internal_set__Document_k__BackingField(::System::Linq::Expressions::SymbolDocumentInfo* value);

  /// [CompilerGenerated]
  /// @brief Method get_Document, addr 0x63bb11c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Linq::Expressions::SymbolDocumentInfo* get_Document();

  /// @brief Method get_EndLine, addr 0x63bb0f4, size 0x28, virtual true, abstract: false, final false
  inline int32_t get_EndLine();

  /// @brief Method get_IsClear, addr 0x63bb124, size 0x28, virtual true, abstract: false, final false
  inline bool get_IsClear();

  /// @brief Method get_StartLine, addr 0x63bb0cc, size 0x28, virtual true, abstract: false, final false
  inline int32_t get_StartLine();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugInfoExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DebugInfoExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DebugInfoExpression(DebugInfoExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DebugInfoExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DebugInfoExpression(DebugInfoExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16720 };

  /// [CompilerGenerated]
  /// @brief Field <Document>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Linq::Expressions::SymbolDocumentInfo* ____Document_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::DebugInfoExpression, ____Document_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::DebugInfoExpression) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
