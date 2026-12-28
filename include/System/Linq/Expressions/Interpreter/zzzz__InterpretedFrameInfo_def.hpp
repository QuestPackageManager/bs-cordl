#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/InterpretedFrameInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(InterpretedFrameInfo)
namespace System::Linq::Expressions::Interpreter {
class DebugInfo;
}
// Forward declare root types
namespace System::Linq::Expressions::Interpreter {
struct InterpretedFrameInfo;
}
// Write type traits
MARK_VAL_T(::System::Linq::Expressions::Interpreter::InterpretedFrameInfo);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::Interpreter::InterpretedFrameInfo, "System.Linq.Expressions.Interpreter", "InterpretedFrameInfo");
// [IsReadOnly]
// Dependencies
namespace System::Linq::Expressions::Interpreter {
// Is value type: true
// CS Name: System.Linq.Expressions.Interpreter.InterpretedFrameInfo
struct CORDL_TYPE InterpretedFrameInfo {
public:
  // Declarations
  /// @brief Method ToString, addr 0x63e19c4, size 0x7c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x63dec70, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW methodName, ::System::Linq::Expressions::Interpreter::DebugInfo* info);

  // Ctor Parameters []
  // @brief default ctor
  constexpr InterpretedFrameInfo();

  // Ctor Parameters [CppParam { name: "_methodName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "_debugInfo", ty:
  // "::System::Linq::Expressions::Interpreter::DebugInfo*", modifiers: "", def_value: None, comment: None }]
  constexpr InterpretedFrameInfo(::StringW _methodName, ::System::Linq::Expressions::Interpreter::DebugInfo* _debugInfo) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16999 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field _methodName, offset: 0x0, size: 0x8, def value: None
  ::StringW _methodName;

  /// @brief Field _debugInfo, offset: 0x8, size: 0x8, def value: None
  ::System::Linq::Expressions::Interpreter::DebugInfo* _debugInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::Interpreter::InterpretedFrameInfo, _methodName) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::Interpreter::InterpretedFrameInfo, _debugInfo) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::Interpreter::InterpretedFrameInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions::Interpreter
