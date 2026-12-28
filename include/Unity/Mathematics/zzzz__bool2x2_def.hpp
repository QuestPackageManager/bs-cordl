#pragma once
// IWYU pragma private; include "Unity/Mathematics/bool2x2.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Mathematics/zzzz__bool2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(bool2x2)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace Unity::Mathematics {
struct bool2;
}
// Forward declare root types
namespace Unity::Mathematics {
struct bool2x2;
}
// Write type traits
MARK_VAL_T(::Unity::Mathematics::bool2x2);
DEFINE_IL2CPP_CLASS(::Unity::Mathematics::bool2x2, "Unity.Mathematics", "bool2x2");
// [DefaultMember("Item")]
// [Il2CppEagerStaticClassConstruction]
// Dependencies Unity.Mathematics.bool2
namespace Unity::Mathematics {
// Is value type: true
// CS Name: Unity.Mathematics.bool2x2
struct CORDL_TYPE bool2x2 {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::Unity::Mathematics::bool2 Item[];

  /// @brief Convert operator to "::System::IEquatable_1<::Unity::Mathematics::bool2x2>"
  constexpr operator ::System::IEquatable_1<::Unity::Mathematics::bool2x2>*();

  /// @brief Method Equals, addr 0x6a5b884, size 0xb0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method Equals, addr 0x6a5b838, size 0x4c, virtual true, abstract: false, final true
  inline bool Equals(::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method GetHashCode, addr 0x6a5b934, size 0x78, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6a5b9ac, size 0xb68, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6a5b53c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Unity::Mathematics::bool2 c0, ::Unity::Mathematics::bool2 c1);

  /// @brief Method .ctor, addr 0x6a5b548, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(bool m00, bool m01, bool m10, bool m11);

  /// @brief Method .ctor, addr 0x6a5b570, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(bool v);

  /// @brief Method get_Item, addr 0x6a5b830, size 0x8, virtual false, abstract: false, final false
  inline ::by_ref<::Unity::Mathematics::bool2> get_Item(int32_t index);

  /// @brief Convert to "::System::IEquatable_1<::Unity::Mathematics::bool2x2>"
  constexpr ::System::IEquatable_1<::Unity::Mathematics::bool2x2>* i___System__IEquatable_1___Unity__Mathematics__bool2x2_();

  /// @brief Method op_BitwiseAnd, addr 0x6a5b6ec, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseAnd(::Unity::Mathematics::bool2x2 lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a5b6f8, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseAnd(::Unity::Mathematics::bool2x2 lhs, bool rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a5b71c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseAnd(bool lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a5b740, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseOr(::Unity::Mathematics::bool2x2 lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a5b74c, size 0x30, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseOr(::Unity::Mathematics::bool2x2 lhs, bool rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a5b77c, size 0x30, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_BitwiseOr(bool lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_Equality, addr 0x6a5b5a4, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Equality(::Unity::Mathematics::bool2x2 lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_Equality, addr 0x6a5b5b4, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Equality(::Unity::Mathematics::bool2x2 lhs, bool rhs);

  /// @brief Method op_Equality, addr 0x6a5b608, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Equality(bool lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a5b7ac, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_ExclusiveOr(::Unity::Mathematics::bool2x2 lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a5b7b8, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_ExclusiveOr(::Unity::Mathematics::bool2x2 lhs, bool rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a5b7f4, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_ExclusiveOr(bool lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_Implicit, addr 0x6a5b58c, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Implicit___Unity__Mathematics__bool2x2(bool v);

  /// @brief Method op_Inequality, addr 0x6a5b65c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Inequality(::Unity::Mathematics::bool2x2 lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_Inequality, addr 0x6a5b668, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Inequality(::Unity::Mathematics::bool2x2 lhs, bool rhs);

  /// @brief Method op_Inequality, addr 0x6a5b6a4, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_Inequality(bool lhs, ::Unity::Mathematics::bool2x2 rhs);

  /// @brief Method op_LogicalNot, addr 0x6a5b6e0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool2x2 op_LogicalNot(::Unity::Mathematics::bool2x2 val);

  // Ctor Parameters []
  // @brief default ctor
  constexpr bool2x2();

  // Ctor Parameters [CppParam { name: "c0", ty: "::Unity::Mathematics::bool2", modifiers: "", def_value: None, comment: None }, CppParam { name: "c1", ty: "::Unity::Mathematics::bool2", modifiers:
  // "", def_value: None, comment: None }]
  constexpr bool2x2(::Unity::Mathematics::bool2 c0, ::Unity::Mathematics::bool2 c1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13377 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field c0, offset: 0x0, size: 0x2, def value: None
  ::Unity::Mathematics::bool2 c0;

  /// @brief Field c1, offset: 0x2, size: 0x2, def value: None
  ::Unity::Mathematics::bool2 c1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Mathematics::bool2x2, c0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Mathematics::bool2x2, c1) == 0x2, "Offset mismatch!");

static_assert(sizeof(::Unity::Mathematics::bool2x2) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Mathematics
