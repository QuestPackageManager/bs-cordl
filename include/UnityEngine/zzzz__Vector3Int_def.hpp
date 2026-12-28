#pragma once
// IWYU pragma private; include "UnityEngine/Vector3Int.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Vector3Int)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class IFormatProvider;
}
namespace System {
class IFormattable;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
struct Vector3Int;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Vector3Int);
DEFINE_IL2CPP_CLASS(::UnityEngine::Vector3Int, "UnityEngine", "Vector3Int");
// [Il2CppEagerStaticClassConstruction]
// [UsedByNativeCode]
// [DefaultMember("Item")]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.Vector3Int
struct CORDL_TYPE Vector3Int {
public:
  // Declarations
  /// @brief Field s_Back, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Back, put = setStaticF_s_Back)) ::UnityEngine::Vector3Int s_Back;

  /// @brief Field s_Down, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Down, put = setStaticF_s_Down)) ::UnityEngine::Vector3Int s_Down;

  /// @brief Field s_Forward, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Forward, put = setStaticF_s_Forward)) ::UnityEngine::Vector3Int s_Forward;

  /// @brief Field s_Left, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Left, put = setStaticF_s_Left)) ::UnityEngine::Vector3Int s_Left;

  /// @brief Field s_One, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_One, put = setStaticF_s_One)) ::UnityEngine::Vector3Int s_One;

  /// @brief Field s_Right, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Right, put = setStaticF_s_Right)) ::UnityEngine::Vector3Int s_Right;

  /// @brief Field s_Up, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Up, put = setStaticF_s_Up)) ::UnityEngine::Vector3Int s_Up;

  /// @brief Field s_Zero, offset 0xffffffff, size 0xc
  __declspec(property(get = getStaticF_s_Zero, put = setStaticF_s_Zero)) ::UnityEngine::Vector3Int s_Zero;

  __declspec(property(get = get_x, put = set_x)) int32_t x;

  __declspec(property(get = get_y, put = set_y)) int32_t y;

  __declspec(property(get = get_z, put = set_z)) int32_t z;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Vector3Int>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Vector3Int>*();

  /// @brief Convert operator to "::System::IFormattable"
  constexpr operator ::System::IFormattable*();

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6f531e4, size 0x98, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6f5327c, size 0x30, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Vector3Int other);

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6f532ac, size 0x38, virtual false, abstract: false, final false
  inline bool Equals(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Vector3Int const> other);

  /// [IsReadOnly]
  /// @brief Method GetHashCode, addr 0x6f532e4, size 0x20, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Max, addr 0x6f53118, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int Max(::UnityEngine::Vector3Int lhs, ::UnityEngine::Vector3Int rhs);

  /// @brief Method Min, addr 0x6f530f0, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int Min(::UnityEngine::Vector3Int lhs, ::UnityEngine::Vector3Int rhs);

  /// [IsReadOnly]
  /// @brief Method ToString, addr 0x6f53304, size 0x10, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [IsReadOnly]
  /// @brief Method ToString, addr 0x6f53314, size 0x12c, virtual true, abstract: false, final true
  inline ::StringW ToString(::StringW format, ::System::IFormatProvider* formatProvider);

  /// @brief Method .ctor, addr 0x6f530e4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t x, int32_t y, int32_t z);

  static inline ::UnityEngine::Vector3Int getStaticF_s_Back();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Down();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Forward();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Left();

  static inline ::UnityEngine::Vector3Int getStaticF_s_One();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Right();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Up();

  static inline ::UnityEngine::Vector3Int getStaticF_s_Zero();

  /// @brief Method get_one, addr 0x6f53490, size 0x50, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int get_one();

  /// [IsReadOnly]
  /// @brief Method get_x, addr 0x6f530b4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_x();

  /// [IsReadOnly]
  /// @brief Method get_y, addr 0x6f530c4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_y();

  /// [IsReadOnly]
  /// @brief Method get_z, addr 0x6f530d4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_z();

  /// @brief Method get_zero, addr 0x6f53440, size 0x50, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int get_zero();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Vector3Int>"
  constexpr ::System::IEquatable_1<::UnityEngine::Vector3Int>* i___System__IEquatable_1___UnityEngine__Vector3Int_();

  /// @brief Convert to "::System::IFormattable"
  constexpr ::System::IFormattable* i___System__IFormattable();

  /// @brief Method op_Addition, addr 0x6f53154, size 0x1c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int op_Addition(::UnityEngine::Vector3Int a, ::UnityEngine::Vector3Int b);

  /// @brief Method op_Division, addr 0x6f531a4, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int op_Division(::UnityEngine::Vector3Int a, int32_t b);

  /// @brief Method op_Equality, addr 0x6f531bc, size 0x28, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Vector3Int lhs, ::UnityEngine::Vector3Int rhs);

  /// @brief Method op_Implicit, addr 0x6f53140, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 op_Implicit___UnityEngine__Vector3(::UnityEngine::Vector3Int v);

  /// @brief Method op_Multiply, addr 0x6f5318c, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int op_Multiply(::UnityEngine::Vector3Int a, int32_t b);

  /// @brief Method op_Subtraction, addr 0x6f53170, size 0x1c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3Int op_Subtraction(::UnityEngine::Vector3Int a, ::UnityEngine::Vector3Int b);

  static inline void setStaticF_s_Back(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Down(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Forward(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Left(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_One(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Right(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Up(::UnityEngine::Vector3Int value);

  static inline void setStaticF_s_Zero(::UnityEngine::Vector3Int value);

  /// @brief Method set_x, addr 0x6f530bc, size 0x8, virtual false, abstract: false, final false
  inline void set_x(int32_t value);

  /// @brief Method set_y, addr 0x6f530cc, size 0x8, virtual false, abstract: false, final false
  inline void set_y(int32_t value);

  /// @brief Method set_z, addr 0x6f530dc, size 0x8, virtual false, abstract: false, final false
  inline void set_z(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector3Int();

  // Ctor Parameters [CppParam { name: "m_X", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Y", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "m_Z", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Vector3Int(int32_t m_X, int32_t m_Y, int32_t m_Z) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9852 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field m_X, offset: 0x0, size: 0x4, def value: None
  int32_t m_X;

  /// @brief Field m_Y, offset: 0x4, size: 0x4, def value: None
  int32_t m_Y;

  /// @brief Field m_Z, offset: 0x8, size: 0x4, def value: None
  int32_t m_Z;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Vector3Int, m_X) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Vector3Int, m_Y) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Vector3Int, m_Z) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Vector3Int) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
