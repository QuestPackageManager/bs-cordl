#pragma once
// IWYU pragma private; include "System/Data/LikeNode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__BinaryNode_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LikeNode)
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
class LikeNode;
}
// Write type traits
MARK_REF_T(::System::Data::LikeNode*);
DEFINE_IL2CPP_CLASS(::System::Data::LikeNode*, "System.Data", "LikeNode");
// Dependencies System.Data.BinaryNode
namespace System::Data {
// Is value type: false
// CS Name: System.Data.LikeNode
class CORDL_TYPE LikeNode : public ::System::Data::BinaryNode {
public:
  // Declarations
  /// @brief Field _kind, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__kind, put = __cordl_internal_set__kind)) int32_t _kind;

  /// @brief Field _pattern, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__pattern, put = __cordl_internal_set__pattern)) ::StringW _pattern;

  /// @brief Method AnalyzePattern, addr 0x647f4a4, size 0x2a8, virtual false, abstract: false, final false
  inline ::StringW AnalyzePattern(::StringW pat);

  /// @brief Method Eval, addr 0x647efa0, size 0x504, virtual true, abstract: false, final false
  inline ::System::Object* Eval(::System::Data::DataRow* row, ::System::Data::DataRowVersion version);

  static inline ::System::Data::LikeNode* New_ctor(::System::Data::DataTable* table, int32_t op, ::System::Data::ExpressionNode* left, ::System::Data::ExpressionNode* right);

  constexpr int32_t const& __cordl_internal_get__kind() const;

  constexpr int32_t& __cordl_internal_get__kind();

  constexpr ::StringW const& __cordl_internal_get__pattern() const;

  constexpr ::StringW& __cordl_internal_get__pattern();

  constexpr void __cordl_internal_set__kind(int32_t value);

  constexpr void __cordl_internal_set__pattern(::StringW value);

  /// @brief Method .ctor, addr 0x647ef90, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataTable* table, int32_t op, ::System::Data::ExpressionNode* left, ::System::Data::ExpressionNode* right);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LikeNode();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LikeNode", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LikeNode(LikeNode&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LikeNode", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LikeNode(LikeNode const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14055 };

  /// @brief Field _kind, offset: 0x30, size: 0x4, def value: None
  int32_t ____kind;

  /// @brief Field _pattern, offset: 0x38, size: 0x8, def value: None
  ::StringW ____pattern;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::LikeNode, ____kind) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Data::LikeNode, ____pattern) == 0x38, "Offset mismatch!");

static_assert(sizeof(::System::Data::LikeNode) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
