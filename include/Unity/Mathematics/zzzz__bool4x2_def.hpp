#pragma once
// IWYU pragma private; include "Unity/Mathematics/bool4x2.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Mathematics/zzzz__bool4_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(bool4x2)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace Unity::Mathematics {
struct bool4;
}
// Forward declare root types
namespace Unity::Mathematics {
struct bool4x2;
}
// Write type traits
MARK_VAL_T(::Unity::Mathematics::bool4x2);
DEFINE_IL2CPP_CLASS(::Unity::Mathematics::bool4x2, "Unity.Mathematics", "bool4x2");
// [DefaultMember("Item")]
// [Il2CppEagerStaticClassConstruction]
// Dependencies Unity.Mathematics.bool4
namespace Unity::Mathematics {
// Is value type: true
// CS Name: Unity.Mathematics.bool4x2
struct CORDL_TYPE bool4x2 {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::Unity::Mathematics::bool4 Item[];

  /// @brief Convert operator to "::System::IEquatable_1<::Unity::Mathematics::bool4x2>"
  constexpr operator ::System::IEquatable_1<::Unity::Mathematics::bool4x2>*();

  /// @brief Method Equals, addr 0x6a7e688, size 0xf4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method Equals, addr 0x6a7e5f8, size 0x90, virtual true, abstract: false, final true
  inline bool Equals(::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method GetHashCode, addr 0x6a7e77c, size 0xc4, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6a7e840, size 0x2a0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6a7e078, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Unity::Mathematics::bool4 c0, ::Unity::Mathematics::bool4 c1);

  /// @brief Method .ctor, addr 0x6a7e080, size 0x60, virtual false, abstract: false, final false
  inline void _ctor(bool m00, bool m01, bool m10, bool m11, bool m20, bool m21, bool m30, bool m31);

  /// @brief Method .ctor, addr 0x6a7e0e0, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(bool v);

  /// @brief Method get_Item, addr 0x6a7e5f0, size 0x8, virtual false, abstract: false, final false
  inline ::by_ref<::Unity::Mathematics::bool4> get_Item(int32_t index);

  /// @brief Convert to "::System::IEquatable_1<::Unity::Mathematics::bool4x2>"
  constexpr ::System::IEquatable_1<::Unity::Mathematics::bool4x2>* i___System__IEquatable_1___Unity__Mathematics__bool4x2_();

  /// @brief Method op_BitwiseAnd, addr 0x6a7e3d4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseAnd(::Unity::Mathematics::bool4x2 lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a7e3e0, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseAnd(::Unity::Mathematics::bool4x2 lhs, bool rhs);

  /// @brief Method op_BitwiseAnd, addr 0x6a7e408, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseAnd(bool lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7e430, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseOr(::Unity::Mathematics::bool4x2 lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7e43c, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseOr(::Unity::Mathematics::bool4x2 lhs, bool rhs);

  /// @brief Method op_BitwiseOr, addr 0x6a7e478, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_BitwiseOr(bool lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_Equality, addr 0x6a7e104, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Equality(::Unity::Mathematics::bool4x2 lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_Equality, addr 0x6a7e114, size 0xbc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Equality(::Unity::Mathematics::bool4x2 lhs, bool rhs);

  /// @brief Method op_Equality, addr 0x6a7e1d0, size 0xbc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Equality(bool lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7e4b4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_ExclusiveOr(::Unity::Mathematics::bool4x2 lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7e4c0, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_ExclusiveOr(::Unity::Mathematics::bool4x2 lhs, bool rhs);

  /// @brief Method op_ExclusiveOr, addr 0x6a7e558, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_ExclusiveOr(bool lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_Implicit, addr 0x6a7e0f4, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Implicit___Unity__Mathematics__bool4x2(bool v);

  /// @brief Method op_Inequality, addr 0x6a7e28c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Inequality(::Unity::Mathematics::bool4x2 lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_Inequality, addr 0x6a7e298, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Inequality(::Unity::Mathematics::bool4x2 lhs, bool rhs);

  /// @brief Method op_Inequality, addr 0x6a7e330, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_Inequality(bool lhs, ::Unity::Mathematics::bool4x2 rhs);

  /// @brief Method op_LogicalNot, addr 0x6a7e3c8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::bool4x2 op_LogicalNot(::Unity::Mathematics::bool4x2 val);

  // Ctor Parameters []
  // @brief default ctor
  constexpr bool4x2();

  // Ctor Parameters [CppParam { name: "c0", ty: "::Unity::Mathematics::bool4", modifiers: "", def_value: None, comment: None }, CppParam { name: "c1", ty: "::Unity::Mathematics::bool4", modifiers:
  // "", def_value: None, comment: None }]
  constexpr bool4x2(::Unity::Mathematics::bool4 c0, ::Unity::Mathematics::bool4 c1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13387 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field c0, offset: 0x0, size: 0x4, def value: None
  ::Unity::Mathematics::bool4 c0;

  /// @brief Field c1, offset: 0x4, size: 0x4, def value: None
  ::Unity::Mathematics::bool4 c1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Mathematics::bool4x2, c0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Mathematics::bool4x2, c1) == 0x4, "Offset mismatch!");

static_assert(sizeof(::Unity::Mathematics::bool4x2) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Mathematics
