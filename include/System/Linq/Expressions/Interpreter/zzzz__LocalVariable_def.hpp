#pragma once
// IWYU pragma private; include "System/Linq/Expressions/Interpreter/LocalVariable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LocalVariable)
// Forward declare root types
namespace System::Linq::Expressions::Interpreter {
class LocalVariable;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::Interpreter::LocalVariable*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::Interpreter::LocalVariable*, "System.Linq.Expressions.Interpreter", "LocalVariable");
// Dependencies System.Object
namespace System::Linq::Expressions::Interpreter {
// Is value type: false
// CS Name: System.Linq.Expressions.Interpreter.LocalVariable
class CORDL_TYPE LocalVariable : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_InClosure)) bool InClosure;

  /// @brief Field Index, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_Index, put = __cordl_internal_set_Index)) int32_t Index;

  __declspec(property(get = get_IsBoxed, put = set_IsBoxed)) bool IsBoxed;

  /// @brief Field _flags, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__flags, put = __cordl_internal_set__flags)) int32_t _flags;

  static inline ::System::Linq::Expressions::Interpreter::LocalVariable* New_ctor(int32_t index, bool closure);

  /// @brief Method ToString, addr 0x63f3e90, size 0x118, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr int32_t const& __cordl_internal_get_Index() const;

  constexpr int32_t& __cordl_internal_get_Index();

  constexpr int32_t const& __cordl_internal_get__flags() const;

  constexpr int32_t& __cordl_internal_get__flags();

  constexpr void __cordl_internal_set_Index(int32_t value);

  constexpr void __cordl_internal_set__flags(int32_t value);

  /// @brief Method .ctor, addr 0x63f3e7c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(int32_t index, bool closure);

  /// @brief Method get_InClosure, addr 0x63eec58, size 0xc, virtual false, abstract: false, final false
  inline bool get_InClosure();

  /// @brief Method get_IsBoxed, addr 0x63eec64, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsBoxed();

  /// @brief Method set_IsBoxed, addr 0x63f3e6c, size 0x10, virtual false, abstract: false, final false
  inline void set_IsBoxed(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalVariable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalVariable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalVariable(LocalVariable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalVariable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalVariable(LocalVariable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17035 };

  /// @brief Field Index, offset: 0x10, size: 0x4, def value: None
  int32_t ___Index;

  /// @brief Field _flags, offset: 0x14, size: 0x4, def value: None
  int32_t ____flags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::Interpreter::LocalVariable, ___Index) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::Interpreter::LocalVariable, ____flags) == 0x14, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::Interpreter::LocalVariable) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions::Interpreter
