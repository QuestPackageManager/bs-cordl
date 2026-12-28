#pragma once
// IWYU pragma private; include "System/Data/UnaryNode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__ExpressionNode_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnaryNode)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Data {
class DataColumn;
}
namespace System::Data {
struct DataRowVersion;
}
namespace System::Data {
class DataRow;
}
namespace System::Data {
class DataTable;
}
namespace System::Data {
class ExpressionNode;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class UnaryNode;
}
// Write type traits
MARK_REF_T(::System::Data::UnaryNode*);
DEFINE_IL2CPP_CLASS(::System::Data::UnaryNode*, "System.Data", "UnaryNode");
// Dependencies System.Data.ExpressionNode
namespace System::Data {
// Is value type: false
// CS Name: System.Data.UnaryNode
class CORDL_TYPE UnaryNode : public ::System::Data::ExpressionNode {
public:
  // Declarations
  /// @brief Field _op, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__op, put = __cordl_internal_set__op)) int32_t _op;

  /// @brief Field _right, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__right, put = __cordl_internal_set__right)) ::System::Data::ExpressionNode* _right;

  /// @brief Method Bind, addr 0x6484e20, size 0x24, virtual true, abstract: false, final false
  inline void Bind(::System::Data::DataTable* table, ::System::Collections::Generic::List_1<::System::Data::DataColumn*>* list);

  /// @brief Method DependsOn, addr 0x6485694, size 0x20, virtual true, abstract: false, final false
  inline bool DependsOn(::System::Data::DataColumn* column);

  /// @brief Method Eval, addr 0x6484e44, size 0x14, virtual true, abstract: false, final false
  inline ::System::Object* Eval();

  /// @brief Method Eval, addr 0x6485608, size 0x1c, virtual true, abstract: false, final false
  inline ::System::Object* Eval(::ArrayW<int32_t> recordNos);

  /// @brief Method Eval, addr 0x6484e58, size 0x40, virtual true, abstract: false, final false
  inline ::System::Object* Eval(::System::Data::DataRow* row, ::System::Data::DataRowVersion version);

  /// @brief Method EvalUnaryOp, addr 0x6484e98, size 0x770, virtual false, abstract: false, final false
  inline ::System::Object* EvalUnaryOp(int32_t op, ::System::Object* vl);

  /// @brief Method HasLocalAggregate, addr 0x648565c, size 0x1c, virtual true, abstract: false, final false
  inline bool HasLocalAggregate();

  /// @brief Method HasRemoteAggregate, addr 0x6485678, size 0x1c, virtual true, abstract: false, final false
  inline bool HasRemoteAggregate();

  /// @brief Method IsConstant, addr 0x6485624, size 0x1c, virtual true, abstract: false, final false
  inline bool IsConstant();

  /// @brief Method IsTableConstant, addr 0x6485640, size 0x1c, virtual true, abstract: false, final false
  inline bool IsTableConstant();

  static inline ::System::Data::UnaryNode* New_ctor(::System::Data::DataTable* table, int32_t op, ::System::Data::ExpressionNode* right);

  /// @brief Method Optimize, addr 0x64856b4, size 0xbc, virtual true, abstract: false, final false
  inline ::System::Data::ExpressionNode* Optimize();

  constexpr int32_t const& __cordl_internal_get__op() const;

  constexpr int32_t& __cordl_internal_get__op();

  constexpr ::System::Data::ExpressionNode* const& __cordl_internal_get__right() const;

  constexpr ::System::Data::ExpressionNode*& __cordl_internal_get__right();

  constexpr void __cordl_internal_set__op(int32_t value);

  constexpr void __cordl_internal_set__right(::System::Data::ExpressionNode* value);

  /// @brief Method .ctor, addr 0x6484e10, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataTable* table, int32_t op, ::System::Data::ExpressionNode* right);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnaryNode();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnaryNode", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnaryNode(UnaryNode&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnaryNode", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnaryNode(UnaryNode const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14073 };

  /// @brief Field _op, offset: 0x18, size: 0x4, def value: None
  int32_t ____op;

  /// @brief Field _right, offset: 0x20, size: 0x8, def value: None
  ::System::Data::ExpressionNode* ____right;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::UnaryNode, ____op) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Data::UnaryNode, ____right) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Data::UnaryNode) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
