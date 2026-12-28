#pragma once
// IWYU pragma private; include "System/Data/IndexField.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IndexField)
namespace System::Data {
class DataColumn;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
struct IndexField;
}
// Write type traits
MARK_VAL_T(::System::Data::IndexField);
DEFINE_IL2CPP_CLASS(::System::Data::IndexField, "System.Data", "IndexField");
// [IsReadOnly]
// Dependencies
namespace System::Data {
// Is value type: true
// CS Name: System.Data.IndexField
struct CORDL_TYPE IndexField {
public:
  // Declarations
  /// @brief Method Equals, addr 0x648d8cc, size 0x8c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x648d958, size 0x5c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x648d8ac, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataColumn* column, bool isDescending);

  /// @brief Method op_Equality, addr 0x648d8b8, size 0x14, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Data::IndexField if1, ::System::Data::IndexField if2);

  // Ctor Parameters []
  // @brief default ctor
  constexpr IndexField();

  // Ctor Parameters [CppParam { name: "Column", ty: "::System::Data::DataColumn*", modifiers: "", def_value: None, comment: None }, CppParam { name: "IsDescending", ty: "bool", modifiers: "",
  // def_value: None, comment: None }]
  constexpr IndexField(::System::Data::DataColumn* Column, bool IsDescending) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14097 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field Column, offset: 0x0, size: 0x8, def value: None
  ::System::Data::DataColumn* Column;

  /// @brief Field IsDescending, offset: 0x8, size: 0x1, def value: None
  bool IsDescending;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::IndexField, Column) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Data::IndexField, IsDescending) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Data::IndexField) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
