#pragma once
// IWYU pragma private; include "Unity/Mathematics/bool3x4.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Mathematics/zzzz__bool3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(bool3x4)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace Unity::Mathematics {
struct bool3;
}
// Forward declare root types
namespace Unity::Mathematics {
struct bool3x4;
}
// Write type traits
MARK_VAL_T(::Unity::Mathematics::bool3x4);
DEFINE_IL2CPP_CLASS(::Unity::Mathematics::bool3x4, "Unity.Mathematics", "bool3x4");
// [DefaultMember("Item")]
// [Il2CppEagerStaticClassConstruction]
// Dependencies Unity.Mathematics.bool3
namespace Unity::Mathematics {
// Is value type: true
// CS Name: Unity.Mathematics.bool3x4
struct CORDL_TYPE bool3x4 {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::Unity::Mathematics::bool3 Item[];

  /// @brief Convert operator to "::System::IEquatable_1<::Unity::Mathematics::bool3x4>"
  constexpr operator ::System::IEquatable_1<::Unity::Mathematics::bool3x4>*();

  /// @brief Method Equals, addr 0x6a7a93c, size 0x154, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method Equals, addr 0x6a7a854, size 0xe8, virtual true, abstract: false, final true
  inline bool Equals(::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method GetHashCode, addr 0x6a7aa90, size 0x174, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6a7ac04, size 0x3a0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6a79ae4, size 0x34, virtual false, abstract: false, final false
  inline void _ctor(::Unity::Mathematics::bool3 c0, ::Unity::Mathematics::bool3 c1, ::Unity::Mathematics::bool3 c2, ::Unity::Mathematics::bool3 c3);

  /// @brief Method .ctor, addr 0x6a79b18, size 0x48, virtual false, abstract: false, final false
  inline void _ctor(bool m00, bool m01, bool m02, bool m03, bool m10, bool m11, bool m12, bool m13, bool m20, bool m21, bool m22, bool m23);

  /// @brief Method .ctor, addr 0x6a79b60, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor(bool v);

  /// @brief Method get_Item, addr 0x6a7a844, size 0x10, virtual false, abstract: false, final false
  inline ::by_ref<::Unity::Mathematics::bool3> get_Item(int32_t index);

  /// @brief Convert to "::System::IEquatable_1<::Unity::Mathematics::bool3x4>"
  constexpr ::System::IEquatable_1<::Unity::Mathematics::bool3x4>* i___System__IEquatable_1___Unity__Mathematics__bool3x4_();

  /// @brief Method op_BitwiseAnd, addr 0x6a7a21c, size 0xa0, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseAnd(::Unity::Mathematics::bool3x4 lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a7a2bc, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseAnd(::Unity::Mathematics::bool3x4 lhs, bool rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a7a344, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseAnd(bool lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7a3cc, size 0x9c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseOr(::Unity::Mathematics::bool3x4 lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7a468, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseOr(::Unity::Mathematics::bool3x4 lhs, bool rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7a50c, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_BitwiseOr(bool lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_Equality, addr 0x6a79be4, size 0xa8, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Equality(::Unity::Mathematics::bool3x4 lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_Equality, addr 0x6a79c8c, size 0x13c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Equality(::Unity::Mathematics::bool3x4 lhs, bool rhs);

  /// @brief Method op_Equality, addr 0x6a79dc8, size 0x13c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Equality(bool lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7a5b0, size 0x9c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_ExclusiveOr(::Unity::Mathematics::bool3x4 lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7a64c, size 0xfc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_ExclusiveOr(::Unity::Mathematics::bool3x4 lhs, bool rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7a748, size 0xfc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_ExclusiveOr(bool lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_Implicit, addr 0x6a79b9c, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Implicit___Unity__Mathematics__bool3x4(bool v);

  /// @brief Method op_Inequality, addr 0x6a79f04, size 0x9c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Inequality(::Unity::Mathematics::bool3x4 lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_Inequality, addr 0x6a79fa0, size 0xfc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Inequality(::Unity::Mathematics::bool3x4 lhs, bool rhs);

  /// @brief Method op_Inequality, addr 0x6a7a09c, size 0xfc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_Inequality(bool lhs, ::Unity::Mathematics::bool3x4 rhs);

  /// @brief Method op_LogicalNot, addr 0x6a7a198, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool3x4 op_LogicalNot(::Unity::Mathematics::bool3x4 val);

  // Ctor Parameters []
  // @brief default ctor
  constexpr bool3x4();

  // Ctor Parameters [CppParam { name: "c0", ty: "::Unity::Mathematics::bool3", modifiers: "", def_value: None, comment: None }, CppParam { name: "c1", ty: "::Unity::Mathematics::bool3", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "c2", ty: "::Unity::Mathematics::bool3", modifiers: "", def_value: None, comment: None }, CppParam { name: "c3", ty:
  // "::Unity::Mathematics::bool3", modifiers: "", def_value: None, comment: None }]
  constexpr bool3x4(::Unity::Mathematics::bool3 c0, ::Unity::Mathematics::bool3 c1, ::Unity::Mathematics::bool3 c2, ::Unity::Mathematics::bool3 c3) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13384 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field c0, offset: 0x0, size: 0x3, def value: None
  ::Unity::Mathematics::bool3 c0;

  /// @brief Field c1, offset: 0x3, size: 0x3, def value: None
  ::Unity::Mathematics::bool3 c1;

  /// @brief Field c2, offset: 0x6, size: 0x3, def value: None
  ::Unity::Mathematics::bool3 c2;

  /// @brief Field c3, offset: 0x9, size: 0x3, def value: None
  ::Unity::Mathematics::bool3 c3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Mathematics::bool3x4, c0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Mathematics::bool3x4, c1) == 0x3, "Offset mismatch!");

static_assert(offsetof(::Unity::Mathematics::bool3x4, c2) == 0x6, "Offset mismatch!");

static_assert(offsetof(::Unity::Mathematics::bool3x4, c3) == 0x9, "Offset mismatch!");

static_assert(sizeof(::Unity::Mathematics::bool3x4) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Mathematics
