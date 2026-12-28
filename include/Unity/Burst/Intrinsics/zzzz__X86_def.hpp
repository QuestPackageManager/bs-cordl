#pragma once
// IWYU pragma private; include "Unity/Burst/Intrinsics/X86.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IComparable_1_def.hpp"
#include "System/zzzz__IEquatable_1_def.hpp"
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(X86)
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace Unity::Burst::Intrinsics {
struct Avx_X86_CMP;
}
namespace Unity::Burst::Intrinsics {
struct Fma_X86_Union;
}
namespace Unity::Burst::Intrinsics {
struct Sse4_2_X86_SIDD;
}
namespace Unity::Burst::Intrinsics {
struct Sse4_2_X86_StrBoolArray;
}
namespace Unity::Burst::Intrinsics {
struct StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer;
}
namespace Unity::Burst::Intrinsics {
class X86_Avx2;
}
namespace Unity::Burst::Intrinsics {
class X86_Avx;
}
namespace Unity::Burst::Intrinsics {
class X86_Bmi1;
}
namespace Unity::Burst::Intrinsics {
class X86_Bmi2;
}
namespace Unity::Burst::Intrinsics {
class X86_DoGetCSRTrampoline_0000012A$BurstDirectCall;
}
namespace Unity::Burst::Intrinsics {
class X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate;
}
namespace Unity::Burst::Intrinsics {
class X86_DoSetCSRTrampoline_00000129$BurstDirectCall;
}
namespace Unity::Burst::Intrinsics {
class X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate;
}
namespace Unity::Burst::Intrinsics {
class X86_F16C;
}
namespace Unity::Burst::Intrinsics {
class X86_Fma;
}
namespace Unity::Burst::Intrinsics {
struct X86_MXCSRBits;
}
namespace Unity::Burst::Intrinsics {
class X86_Popcnt;
}
namespace Unity::Burst::Intrinsics {
struct X86_RoundingMode;
}
namespace Unity::Burst::Intrinsics {
struct X86_RoundingScope;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse2;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse3;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse4_1;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse4_2;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse;
}
namespace Unity::Burst::Intrinsics {
class X86_Ssse3;
}
namespace Unity::Burst::Intrinsics {
struct v128;
}
namespace Unity::Burst::Intrinsics {
struct v256;
}
// Forward declare root types
namespace Unity::Burst::Intrinsics {
struct Avx_X86_CMP;
}
namespace Unity::Burst::Intrinsics {
struct Sse4_2_X86_SIDD;
}
namespace Unity::Burst::Intrinsics {
struct X86_MXCSRBits;
}
namespace Unity::Burst::Intrinsics {
struct X86_RoundingMode;
}
namespace Unity::Burst::Intrinsics {
class X86;
}
namespace Unity::Burst::Intrinsics {
class X86_Avx;
}
namespace Unity::Burst::Intrinsics {
class X86_Avx2;
}
namespace Unity::Burst::Intrinsics {
class X86_Bmi1;
}
namespace Unity::Burst::Intrinsics {
class X86_Bmi2;
}
namespace Unity::Burst::Intrinsics {
class X86_DoGetCSRTrampoline_0000012A$BurstDirectCall;
}
namespace Unity::Burst::Intrinsics {
class X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate;
}
namespace Unity::Burst::Intrinsics {
class X86_DoSetCSRTrampoline_00000129$BurstDirectCall;
}
namespace Unity::Burst::Intrinsics {
class X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate;
}
namespace Unity::Burst::Intrinsics {
class X86_F16C;
}
namespace Unity::Burst::Intrinsics {
class X86_Fma;
}
namespace Unity::Burst::Intrinsics {
class X86_Popcnt;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse2;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse3;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse4_1;
}
namespace Unity::Burst::Intrinsics {
class X86_Sse4_2;
}
namespace Unity::Burst::Intrinsics {
class X86_Ssse3;
}
namespace Unity::Burst::Intrinsics {
struct Fma_X86_Union;
}
namespace Unity::Burst::Intrinsics {
struct Sse4_2_X86_StrBoolArray;
}
namespace Unity::Burst::Intrinsics {
struct StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer;
}
namespace Unity::Burst::Intrinsics {
struct X86_RoundingScope;
}
// Write type traits
MARK_VAL_T(::Unity::Burst::Intrinsics::Avx_X86_CMP);
MARK_VAL_T(::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD);
MARK_VAL_T(::Unity::Burst::Intrinsics::X86_MXCSRBits);
MARK_VAL_T(::Unity::Burst::Intrinsics::X86_RoundingMode);
MARK_REF_T(::Unity::Burst::Intrinsics::X86*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Avx*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Avx2*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Bmi1*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Bmi2*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$BurstDirectCall*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$BurstDirectCall*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_F16C*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Fma*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Popcnt*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Sse*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Sse2*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Sse3*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Sse4_1*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Sse4_2*);
MARK_REF_T(::Unity::Burst::Intrinsics::X86_Ssse3*);
MARK_VAL_T(::Unity::Burst::Intrinsics::Fma_X86_Union);
MARK_VAL_T(::Unity::Burst::Intrinsics::Sse4_2_X86_StrBoolArray);
MARK_VAL_T(::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer);
MARK_VAL_T(::Unity::Burst::Intrinsics::X86_RoundingScope);
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::Avx_X86_CMP, "Unity.Burst.Intrinsics", "X86/Avx/CMP");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD, "Unity.Burst.Intrinsics", "X86/Sse4_2/SIDD");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_MXCSRBits, "Unity.Burst.Intrinsics", "X86/MXCSRBits");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_RoundingMode, "Unity.Burst.Intrinsics", "X86/RoundingMode");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86*, "Unity.Burst.Intrinsics", "X86");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Avx*, "Unity.Burst.Intrinsics", "X86/Avx");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Avx2*, "Unity.Burst.Intrinsics", "X86/Avx2");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Bmi1*, "Unity.Burst.Intrinsics", "X86/Bmi1");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Bmi2*, "Unity.Burst.Intrinsics", "X86/Bmi2");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$BurstDirectCall*, "Unity.Burst.Intrinsics", "X86/DoGetCSRTrampoline_0000012A$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate*, "Unity.Burst.Intrinsics", "X86/DoGetCSRTrampoline_0000012A$PostfixBurstDelegate");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$BurstDirectCall*, "Unity.Burst.Intrinsics", "X86/DoSetCSRTrampoline_00000129$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate*, "Unity.Burst.Intrinsics", "X86/DoSetCSRTrampoline_00000129$PostfixBurstDelegate");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_F16C*, "Unity.Burst.Intrinsics", "X86/F16C");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Fma*, "Unity.Burst.Intrinsics", "X86/Fma");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Popcnt*, "Unity.Burst.Intrinsics", "X86/Popcnt");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Sse*, "Unity.Burst.Intrinsics", "X86/Sse");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Sse2*, "Unity.Burst.Intrinsics", "X86/Sse2");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Sse3*, "Unity.Burst.Intrinsics", "X86/Sse3");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Sse4_1*, "Unity.Burst.Intrinsics", "X86/Sse4_1");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Sse4_2*, "Unity.Burst.Intrinsics", "X86/Sse4_2");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_Ssse3*, "Unity.Burst.Intrinsics", "X86/Ssse3");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::Fma_X86_Union, "Unity.Burst.Intrinsics", "X86/Fma/Union");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::Sse4_2_X86_StrBoolArray, "Unity.Burst.Intrinsics", "X86/Sse4_2/StrBoolArray");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer, "Unity.Burst.Intrinsics", "X86/Sse4_2/StrBoolArray/<Bits>e__FixedBuffer");
DEFINE_IL2CPP_CLASS(::Unity::Burst::Intrinsics::X86_RoundingScope, "Unity.Burst.Intrinsics", "X86/RoundingScope");
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/Avx/CMP
struct CORDL_TYPE Avx_X86_CMP {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Avx_X86_CMP_Unwrapped
  enum struct __Avx_X86_CMP_Unwrapped : int32_t {
    __E_EQ_OQ = static_cast<int32_t>(0x0),
    __E_LT_OS = static_cast<int32_t>(0x1),
    __E_LE_OS = static_cast<int32_t>(0x2),
    __E_UNORD_Q = static_cast<int32_t>(0x3),
    __E_NEQ_UQ = static_cast<int32_t>(0x4),
    __E_NLT_US = static_cast<int32_t>(0x5),
    __E_NLE_US = static_cast<int32_t>(0x6),
    __E_ORD_Q = static_cast<int32_t>(0x7),
    __E_EQ_UQ = static_cast<int32_t>(0x8),
    __E_NGE_US = static_cast<int32_t>(0x9),
    __E_NGT_US = static_cast<int32_t>(0xa),
    __E_FALSE_OQ = static_cast<int32_t>(0xb),
    __E_NEQ_OQ = static_cast<int32_t>(0xc),
    __E_GE_OS = static_cast<int32_t>(0xd),
    __E_GT_OS = static_cast<int32_t>(0xe),
    __E_TRUE_UQ = static_cast<int32_t>(0xf),
    __E_EQ_OS = static_cast<int32_t>(0x10),
    __E_LT_OQ = static_cast<int32_t>(0x11),
    __E_LE_OQ = static_cast<int32_t>(0x12),
    __E_UNORD_S = static_cast<int32_t>(0x13),
    __E_NEQ_US = static_cast<int32_t>(0x14),
    __E_NLT_UQ = static_cast<int32_t>(0x15),
    __E_NLE_UQ = static_cast<int32_t>(0x16),
    __E_ORD_S = static_cast<int32_t>(0x17),
    __E_EQ_US = static_cast<int32_t>(0x18),
    __E_NGE_UQ = static_cast<int32_t>(0x19),
    __E_NGT_UQ = static_cast<int32_t>(0x1a),
    __E_FALSE_OS = static_cast<int32_t>(0x1b),
    __E_NEQ_OS = static_cast<int32_t>(0x1c),
    __E_GE_OQ = static_cast<int32_t>(0x1d),
    __E_GT_OQ = static_cast<int32_t>(0x1e),
    __E_TRUE_US = static_cast<int32_t>(0x1f),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Avx_X86_CMP_Unwrapped() const noexcept {
    return static_cast<__Avx_X86_CMP_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Avx_X86_CMP();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Avx_X86_CMP(int32_t value__) noexcept;

  /// @brief Field EQ_OQ value: I32(0)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const EQ_OQ;

  /// @brief Field EQ_OS value: I32(16)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const EQ_OS;

  /// @brief Field EQ_UQ value: I32(8)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const EQ_UQ;

  /// @brief Field EQ_US value: I32(24)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const EQ_US;

  /// @brief Field FALSE_OQ value: I32(11)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const FALSE_OQ;

  /// @brief Field FALSE_OS value: I32(27)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const FALSE_OS;

  /// @brief Field GE_OQ value: I32(29)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const GE_OQ;

  /// @brief Field GE_OS value: I32(13)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const GE_OS;

  /// @brief Field GT_OQ value: I32(30)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const GT_OQ;

  /// @brief Field GT_OS value: I32(14)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const GT_OS;

  /// @brief Field LE_OQ value: I32(18)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const LE_OQ;

  /// @brief Field LE_OS value: I32(2)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const LE_OS;

  /// @brief Field LT_OQ value: I32(17)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const LT_OQ;

  /// @brief Field LT_OS value: I32(1)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const LT_OS;

  /// @brief Field NEQ_OQ value: I32(12)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NEQ_OQ;

  /// @brief Field NEQ_OS value: I32(28)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NEQ_OS;

  /// @brief Field NEQ_UQ value: I32(4)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NEQ_UQ;

  /// @brief Field NEQ_US value: I32(20)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NEQ_US;

  /// @brief Field NGE_UQ value: I32(25)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NGE_UQ;

  /// @brief Field NGE_US value: I32(9)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NGE_US;

  /// @brief Field NGT_UQ value: I32(26)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NGT_UQ;

  /// @brief Field NGT_US value: I32(10)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NGT_US;

  /// @brief Field NLE_UQ value: I32(22)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NLE_UQ;

  /// @brief Field NLE_US value: I32(6)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NLE_US;

  /// @brief Field NLT_UQ value: I32(21)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NLT_UQ;

  /// @brief Field NLT_US value: I32(5)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const NLT_US;

  /// @brief Field ORD_Q value: I32(7)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const ORD_Q;

  /// @brief Field ORD_S value: I32(23)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const ORD_S;

  /// @brief Field TRUE_UQ value: I32(15)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const TRUE_UQ;

  /// @brief Field TRUE_US value: I32(31)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const TRUE_US;

  /// @brief Field UNORD_Q value: I32(3)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const UNORD_Q;

  /// @brief Field UNORD_S value: I32(19)
  static ::Unity::Burst::Intrinsics::Avx_X86_CMP const UNORD_S;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17770 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::Avx_X86_CMP, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::Avx_X86_CMP) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Avx
class CORDL_TYPE X86_Avx : public ::System::Object {
public:
  // Declarations
  using CMP = ::Unity::Burst::Intrinsics::Avx_X86_CMP;

  /// @brief Method Select4, addr 0x68e4b7c, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 Select4(::Unity::Burst::Intrinsics::v256 src1, ::Unity::Burst::Intrinsics::v256 src2, int32_t control);

  /// [DebuggerStepThrough]
  /// @brief Method broadcast_ss, addr 0x68e4d5c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcast_ss(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method cmp_pd, addr 0x68e35f0, size 0x3c8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmp_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmp_ps, addr 0x68e3a1c, size 0x6a4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmp_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmp_sd, addr 0x68e454c, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmp_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmp_ss, addr 0x68e4564, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmp_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// @brief Method get_IsAvxSupported, addr 0x68e29d0, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsAvxSupported();

  /// [DebuggerStepThrough]
  /// @brief Method maskload_pd, addr 0x68e4f3c, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 maskload_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method maskload_ps, addr 0x68e5020, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 maskload_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method maskstore_pd, addr 0x68e4fb8, size 0x1c, virtual false, abstract: false, final false
  static inline void maskstore_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method maskstore_ps, addr 0x68e50c0, size 0x3c, virtual false, abstract: false, final false
  static inline void maskstore_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_pd, addr 0x68e29d8, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_ps, addr 0x68e29f0, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_addsub_pd, addr 0x68e2a88, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_addsub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_addsub_ps, addr 0x68e2ab0, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_addsub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_and_pd, addr 0x68e2b08, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_and_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_and_ps, addr 0x68e2b20, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_and_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_andnot_pd, addr 0x68e2b44, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_andnot_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_andnot_ps, addr 0x68e2b5c, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_andnot_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blend_pd, addr 0x68e2b80, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blend_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blend_ps, addr 0x68e2bec, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blend_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blendv_pd, addr 0x68e2c58, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blendv_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blendv_ps, addr 0x68e2cc4, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blendv_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcast_pd, addr 0x68e4d98, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcast_pd(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcast_ps, addr 0x68e4d7c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcast_ps(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcast_sd, addr 0x68e4d6c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcast_sd(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcast_ss, addr 0x68e4d50, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcast_ss(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castpd128_pd256, addr 0x68e62cc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castpd128_pd256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castpd256_pd128, addr 0x68e629c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_castpd256_pd128(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castpd_ps, addr 0x68e6248, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castpd_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castpd_si256, addr 0x68e626c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castpd_si256(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castps128_ps256, addr 0x68e62b4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castps128_ps256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castps256_ps128, addr 0x68e6290, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_castps256_ps128(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castps_pd, addr 0x68e6254, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castps_pd(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castps_si256, addr 0x68e6260, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castps_si256(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castsi128_si256, addr 0x68e62d8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castsi128_si256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castsi256_pd, addr 0x68e6284, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castsi256_pd(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castsi256_ps, addr 0x68e6278, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_castsi256_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_castsi256_si128, addr 0x68e62a8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_castsi256_si128(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_ceil_pd, addr 0x68e54f8, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_ceil_pd(::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_ceil_ps, addr 0x68e5628, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_ceil_ps(::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmp_pd, addr 0x68e39b8, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmp_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmp_ps, addr 0x68e44e8, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmp_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi32_pd, addr 0x68e4590, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi32_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi32_ps, addr 0x68e45b4, size 0x44, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi32_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_cvtpd_epi32, addr 0x68e470c, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_cvtpd_epi32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtpd_ps, addr 0x68e45f8, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_cvtpd_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtps_epi32, addr 0x68e462c, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtps_epi32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtps_pd, addr 0x68e4678, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtps_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtss_f32, addr 0x68e47d4, size 0x8, virtual false, abstract: false, final false
  static inline float_t mm256_cvtss_f32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvttpd_epi32, addr 0x68e46ac, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_cvttpd_epi32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvttps_epi32, addr 0x68e4748, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvttps_epi32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_div_pd, addr 0x68e2d30, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_div_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_div_ps, addr 0x68e2d48, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_div_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_dp_ps, addr 0x68e2de0, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_dp_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extract_epi32, addr 0x68e6490, size 0xc, virtual false, abstract: false, final false
  static inline int32_t mm256_extract_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extract_epi64, addr 0x68e649c, size 0xc, virtual false, abstract: false, final false
  static inline int64_t mm256_extract_epi64(::Unity::Burst::Intrinsics::v256 a, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extractf128_pd, addr 0x68e4800, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_extractf128_pd(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extractf128_ps, addr 0x68e47dc, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_extractf128_ps(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extractf128_si256, addr 0x68e4824, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_extractf128_si256(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_floor_pd, addr 0x68e5560, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_floor_pd(::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_floor_ps, addr 0x68e5684, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_floor_ps(::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hadd_pd, addr 0x68e2e4c, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hadd_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hadd_ps, addr 0x68e2e78, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hadd_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hsub_pd, addr 0x68e2ef4, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hsub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hsub_ps, addr 0x68e2f20, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hsub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insert_epi16, addr 0x68e63a0, size 0x50, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insert_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t i, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insert_epi32, addr 0x68e63f0, size 0x50, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insert_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t i, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insert_epi64, addr 0x68e6440, size 0x50, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insert_epi64(::Unity::Burst::Intrinsics::v256 a, int64_t i, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insert_epi8, addr 0x68e6350, size 0x50, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insert_epi8(::Unity::Burst::Intrinsics::v256 a, int32_t i, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insertf128_pd, addr 0x68e4dd4, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insertf128_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insertf128_ps, addr 0x68e4da8, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insertf128_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_insertf128_si256, addr 0x68e4e00, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_insertf128_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_lddqu_si256, addr 0x68e51dc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_lddqu_si256(void* mem_addr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_load_pd, addr 0x68e4e44, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_load_pd(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_load_ps, addr 0x68e4e2c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_load_ps(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_load_si256, addr 0x68e4e8c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_load_si256(void* ptr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_loadu2_m128, addr 0x68e4ebc, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu2_m128(void* hiaddr, void* loaddr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_loadu2_m128d, addr 0x68e4ed8, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu2_m128d(void* hiaddr, void* loaddr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_loadu2_m128i, addr 0x68e4ee8, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu2_m128i(void* hiaddr, void* loaddr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_loadu_pd, addr 0x68e4e5c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu_pd(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_loadu_ps, addr 0x68e4e74, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu_ps(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_loadu_si256, addr 0x68e4ea4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_loadu_si256(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskload_pd, addr 0x68e4f64, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_maskload_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskload_ps, addr 0x68e506c, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_maskload_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskstore_pd, addr 0x68e4fd4, size 0x4c, virtual false, abstract: false, final false
  static inline void mm256_maskstore_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskstore_ps, addr 0x68e50fc, size 0x84, virtual false, abstract: false, final false
  static inline void mm256_maskstore_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_pd, addr 0x68e2f9c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_ps, addr 0x68e2ffc, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_pd, addr 0x68e3128, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_ps, addr 0x68e3188, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_movedup_pd, addr 0x68e51c8, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_movedup_pd(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_movehdup_ps, addr 0x68e5180, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_movehdup_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_moveldup_ps, addr 0x68e51a4, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_moveldup_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_movemask_pd, addr 0x68e5dd0, size 0x38, virtual false, abstract: false, final false
  static inline int32_t mm256_movemask_pd(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_movemask_ps, addr 0x68e5e08, size 0x60, virtual false, abstract: false, final false
  static inline int32_t mm256_movemask_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mul_pd, addr 0x68e32b4, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mul_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mul_ps, addr 0x68e32cc, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mul_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_or_pd, addr 0x68e3364, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_or_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_or_ps, addr 0x68e337c, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_or_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute2f128_pd, addr 0x68e4c48, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute2f128_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute2f128_ps, addr 0x68e4bc4, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute2f128_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute2f128_si256, addr 0x68e4ccc, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute2f128_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute_pd, addr 0x68e4a7c, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute_pd(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute_ps, addr 0x68e4920, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute_ps(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permutevar_pd, addr 0x68e49e4, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permutevar_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permutevar_ps, addr 0x68e48c0, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permutevar_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_rcp_ps, addr 0x68e520c, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_rcp_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_round_pd, addr 0x68e5480, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_round_pd(::Unity::Burst::Intrinsics::v256 a, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_round_ps, addr 0x68e55c8, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_round_ps(::Unity::Burst::Intrinsics::v256 a, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_rsqrt_ps, addr 0x68e5288, size 0x44, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_rsqrt_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_epi16, addr 0x68e6224, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_epi16(int16_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_epi32, addr 0x68e6230, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_epi32(int32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_epi64x, addr 0x68e623c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_epi64x(int64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_epi8, addr 0x68e6218, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_epi8(uint8_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_pd, addr 0x68e6200, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_pd(double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set1_ps, addr 0x68e620c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set1_ps(float_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_epi16, addr 0x68e5fb8, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_epi16(int16_t e15_, int16_t e14_, int16_t e13_, int16_t e12_, int16_t e11_, int16_t e10_, int16_t e9_, int16_t e8_, int16_t e7_, int16_t e6_,
                                                                 int16_t e5_, int16_t e4_, int16_t e3_, int16_t e2_, int16_t e1_, int16_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_epi32, addr 0x68e601c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_epi32(int32_t e7, int32_t e6, int32_t e5, int32_t e4, int32_t e3, int32_t e2, int32_t e1, int32_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_epi64x, addr 0x68e6030, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_epi64x(int64_t e3, int64_t e2, int64_t e1, int64_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_epi8, addr 0x68e5ed4, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_epi8(uint8_t e31_, uint8_t e30_, uint8_t e29_, uint8_t e28_, uint8_t e27_, uint8_t e26_, uint8_t e25_, uint8_t e24_, uint8_t e23_,
                                                                uint8_t e22_, uint8_t e21_, uint8_t e20_, uint8_t e19_, uint8_t e18_, uint8_t e17_, uint8_t e16_, uint8_t e15_, uint8_t e14_,
                                                                uint8_t e13_, uint8_t e12_, uint8_t e11_, uint8_t e10_, uint8_t e9_, uint8_t e8_, uint8_t e7_, uint8_t e6_, uint8_t e5_, uint8_t e4_,
                                                                uint8_t e3_, uint8_t e2_, uint8_t e1_, uint8_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_m128, addr 0x68e4ecc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_m128(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_m128d, addr 0x68e603c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_m128d(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_m128i, addr 0x68e6048, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_m128i(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_pd, addr 0x68e5eb4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_pd(double_t d, double_t c, double_t b, double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_set_ps, addr 0x68e5ec0, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_set_ps(float_t e7, float_t e6, float_t e5, float_t e4, float_t e3, float_t e2, float_t e1, float_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_epi16, addr 0x68e6158, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_epi16(int16_t e15_, int16_t e14_, int16_t e13_, int16_t e12_, int16_t e11_, int16_t e10_, int16_t e9_, int16_t e8_, int16_t e7_,
                                                                  int16_t e6_, int16_t e5_, int16_t e4_, int16_t e3_, int16_t e2_, int16_t e1_, int16_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_epi32, addr 0x68e61bc, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_epi32(int32_t e7, int32_t e6, int32_t e5, int32_t e4, int32_t e3, int32_t e2, int32_t e1, int32_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_epi64x, addr 0x68e61d0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_epi64x(int64_t e3, int64_t e2, int64_t e1, int64_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_epi8, addr 0x68e6074, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_epi8(uint8_t e31_, uint8_t e30_, uint8_t e29_, uint8_t e28_, uint8_t e27_, uint8_t e26_, uint8_t e25_, uint8_t e24_, uint8_t e23_,
                                                                 uint8_t e22_, uint8_t e21_, uint8_t e20_, uint8_t e19_, uint8_t e18_, uint8_t e17_, uint8_t e16_, uint8_t e15_, uint8_t e14_,
                                                                 uint8_t e13_, uint8_t e12_, uint8_t e11_, uint8_t e10_, uint8_t e9_, uint8_t e8_, uint8_t e7_, uint8_t e6_, uint8_t e5_, uint8_t e4_,
                                                                 uint8_t e3_, uint8_t e2_, uint8_t e1_, uint8_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_m128, addr 0x68e61dc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_m128(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_m128d, addr 0x68e61e8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_m128d(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_m128i, addr 0x68e61f4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_m128i(::Unity::Burst::Intrinsics::v128 hi, ::Unity::Burst::Intrinsics::v128 lo);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_pd, addr 0x68e6054, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_pd(double_t d, double_t c, double_t b, double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setr_ps, addr 0x68e6060, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setr_ps(float_t e7, float_t e6, float_t e5, float_t e4, float_t e3, float_t e2, float_t e1, float_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setzero_pd, addr 0x68e5e90, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setzero_pd();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setzero_ps, addr 0x68e5e9c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setzero_ps();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_setzero_si256, addr 0x68e5ea8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_setzero_si256();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shuffle_pd, addr 0x68e33a0, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shuffle_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shuffle_ps, addr 0x68e342c, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shuffle_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sqrt_pd, addr 0x68e5364, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sqrt_pd(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sqrt_ps, addr 0x68e53b0, size 0x44, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sqrt_ps(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_store_pd, addr 0x68e4e50, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_store_pd(void* ptr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_store_ps, addr 0x68e4e38, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_store_ps(void* ptr, ::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_store_si256, addr 0x68e4e98, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_store_si256(void* ptr, ::Unity::Burst::Intrinsics::v256 v);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_storeu2_m128, addr 0x68e4ef8, size 0x14, virtual false, abstract: false, final false
  static inline void mm256_storeu2_m128(void* hiaddr, void* loaddr, ::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_storeu2_m128d, addr 0x68e4f14, size 0x14, virtual false, abstract: false, final false
  static inline void mm256_storeu2_m128d(void* hiaddr, void* loaddr, ::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_storeu2_m128i, addr 0x68e4f28, size 0x14, virtual false, abstract: false, final false
  static inline void mm256_storeu2_m128i(void* hiaddr, void* loaddr, ::Unity::Burst::Intrinsics::v256 val);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_storeu_pd, addr 0x68e4e68, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_storeu_pd(void* ptr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_storeu_ps, addr 0x68e4e80, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_storeu_ps(void* ptr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_storeu_si256, addr 0x68e4eb0, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_storeu_si256(void* ptr, ::Unity::Burst::Intrinsics::v256 v);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_stream_pd, addr 0x68e51f4, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_stream_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_stream_ps, addr 0x68e5200, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_stream_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_stream_si256, addr 0x68e51e8, size 0xc, virtual false, abstract: false, final false
  static inline void mm256_stream_si256(void* mem_addr, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_pd, addr 0x68e3504, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_ps, addr 0x68e351c, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testc_pd, addr 0x68e58a0, size 0x30, virtual false, abstract: false, final false
  static inline int32_t mm256_testc_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testc_ps, addr 0x68e5b48, size 0x30, virtual false, abstract: false, final false
  static inline int32_t mm256_testc_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testc_si256, addr 0x68e57dc, size 0x38, virtual false, abstract: false, final false
  static inline int32_t mm256_testc_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testnzc_pd, addr 0x68e58d0, size 0xc4, virtual false, abstract: false, final false
  static inline int32_t mm256_testnzc_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testnzc_ps, addr 0x68e5b78, size 0xc4, virtual false, abstract: false, final false
  static inline int32_t mm256_testnzc_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testnzc_si256, addr 0x68e5814, size 0x5c, virtual false, abstract: false, final false
  static inline int32_t mm256_testnzc_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testz_pd, addr 0x68e5870, size 0x30, virtual false, abstract: false, final false
  static inline int32_t mm256_testz_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testz_ps, addr 0x68e5b18, size 0x30, virtual false, abstract: false, final false
  static inline int32_t mm256_testz_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_testz_si256, addr 0x68e57a4, size 0x38, virtual false, abstract: false, final false
  static inline int32_t mm256_testz_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_undefined_pd, addr 0x68e6314, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_undefined_pd();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_undefined_ps, addr 0x68e6308, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_undefined_ps();

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_undefined_si256, addr 0x68e6320, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_undefined_si256();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpackhi_pd, addr 0x68e56e0, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_unpackhi_ps, addr 0x68e5718, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpacklo_pd, addr 0x68e56fc, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_unpacklo_ps, addr 0x68e5760, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_xor_pd, addr 0x68e35b4, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_xor_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_xor_ps, addr 0x68e35cc, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_xor_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_zeroall, addr 0x68e4848, size 0x4, virtual false, abstract: false, final false
  static inline void mm256_zeroall();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_zeroupper, addr 0x68e484c, size 0x4, virtual false, abstract: false, final false
  static inline void mm256_zeroupper();

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_zextpd128_pd256, addr 0x68e6338, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_zextpd128_pd256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_zextps128_ps256, addr 0x68e632c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_zextps128_ps256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method mm256_zextsi128_si256, addr 0x68e6344, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_zextsi128_si256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method permute_pd, addr 0x68e4b20, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 permute_pd(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method permute_ps, addr 0x68e4918, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 permute_ps(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method permutevar_pd, addr 0x68e4980, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 permutevar_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method permutevar_ps, addr 0x68e4850, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 permutevar_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testc_pd, addr 0x68e5a04, size 0x70, virtual false, abstract: false, final false
  static inline int32_t testc_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testc_ps, addr 0x68e5cac, size 0x70, virtual false, abstract: false, final false
  static inline int32_t testc_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testnzc_pd, addr 0x68e5a74, size 0xa4, virtual false, abstract: false, final false
  static inline int32_t testnzc_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testnzc_ps, addr 0x68e5d1c, size 0xb4, virtual false, abstract: false, final false
  static inline int32_t testnzc_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testz_pd, addr 0x68e5994, size 0x70, virtual false, abstract: false, final false
  static inline int32_t testz_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testz_ps, addr 0x68e5c3c, size 0x70, virtual false, abstract: false, final false
  static inline int32_t testz_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method undefined_pd, addr 0x68e62f0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 undefined_pd();

  /// [DebuggerStepThrough]
  /// @brief Method undefined_ps, addr 0x68e62e4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 undefined_ps();

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)5)]
  /// @brief Method undefined_si128, addr 0x68e62fc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 undefined_si128();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Avx();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Avx", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Avx(X86_Avx&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Avx", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Avx(X86_Avx const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17771 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Avx) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.IComparable`1<T>, System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Avx2
class CORDL_TYPE X86_Avx2 : public ::System::Object {
public:
  // Declarations
  /// @brief Method EmulatedGather, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T, typename U>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T> && ::cordl_internals::type_constraint<U, ::System::IComparable_1<U>*> &&
             ::cordl_internals::value_type_constraint<U> && ::cordl_internals::default_constructor_constraint<U>)
  static inline void EmulatedGather(T* dptr, void* base_addr, int32_t* indexPtr, int32_t scale, int32_t n, U* mask);

  /// @brief Method EmulatedGather, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T, typename U>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T> && ::cordl_internals::type_constraint<U, ::System::IComparable_1<U>*> &&
             ::cordl_internals::value_type_constraint<U> && ::cordl_internals::default_constructor_constraint<U>)
  static inline void EmulatedGather(T* dptr, void* base_addr, int64_t* indexPtr, int32_t scale, int32_t n, U* mask);

  /// [DebuggerStepThrough]
  /// @brief Method blend_epi32, addr 0x68e8858, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blend_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastb_epi8, addr 0x68e8fe8, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastb_epi8(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastd_epi32, addr 0x68e9010, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastd_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastq_epi64, addr 0x68e901c, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastq_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastsd_pd, addr 0x68e8fd4, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastsd_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastss_ps, addr 0x68e8fbc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastss_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method broadcastw_epi16, addr 0x68e8ffc, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 broadcastw_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// @brief Method get_IsAvx2Supported, addr 0x68e64a8, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsAvx2Supported();

  /// [DebuggerStepThrough]
  /// @brief Method i32gather_epi32, addr 0x68ea32c, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i32gather_epi32(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i32gather_epi64, addr 0x68ea3ec, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i32gather_epi64(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i32gather_pd, addr 0x68e9e30, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i32gather_pd(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i32gather_ps, addr 0x68e9ed4, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i32gather_ps(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i64gather_epi32, addr 0x68ea490, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i64gather_epi32(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i64gather_epi64, addr 0x68ea534, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i64gather_epi64(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i64gather_pd, addr 0x68e9f94, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i64gather_pd(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method i64gather_ps, addr 0x68ea054, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 i64gather_ps(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i32gather_epi32, addr 0x68eaf00, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i32gather_epi32(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                      ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i32gather_epi64, addr 0x68eafb8, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i32gather_epi64(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                      ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i32gather_pd, addr 0x68eac24, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i32gather_pd(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                   ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i32gather_ps, addr 0x68eacdc, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i32gather_ps(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                   ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i64gather_epi32, addr 0x68eb070, size 0xb4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i64gather_epi32(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                      ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i64gather_epi64, addr 0x68eb124, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i64gather_epi64(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                      ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i64gather_pd, addr 0x68ead94, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i64gather_pd(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                   ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mask_i64gather_ps, addr 0x68eae4c, size 0xb4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mask_i64gather_ps(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                   ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method maskload_epi32, addr 0x68e9540, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 maskload_epi32(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method maskload_epi64, addr 0x68e95a8, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 maskload_epi64(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method maskstore_epi32, addr 0x68e9618, size 0x64, virtual false, abstract: false, final false
  static inline void maskstore_epi32(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method maskstore_epi64, addr 0x68e967c, size 0x6c, virtual false, abstract: false, final false
  static inline void maskstore_epi64(void* mem_addr, ::Unity::Burst::Intrinsics::v128 mask, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_abs_epi16, addr 0x68e6d28, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_abs_epi16(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_abs_epi32, addr 0x68e6d74, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_abs_epi32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_abs_epi8, addr 0x68e6cdc, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_abs_epi8(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_epi16, addr 0x68e6e20, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_epi32, addr 0x68e6e80, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_epi64, addr 0x68e6eec, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_add_epi8, addr 0x68e6dc0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_add_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_adds_epi16, addr 0x68e6f64, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_adds_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_adds_epi8, addr 0x68e6f04, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_adds_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_adds_epu16, addr 0x68e7024, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_adds_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_adds_epu8, addr 0x68e6fc4, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_adds_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_alignr_epi8, addr 0x68e88cc, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_alignr_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_and_si256, addr 0x68e6c7c, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_and_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_andnot_si256, addr 0x68e6c94, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_andnot_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_avg_epu16, addr 0x68e740c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_avg_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_avg_epu8, addr 0x68e73ac, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_avg_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blend_epi16, addr 0x68e89a4, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blend_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blend_epi32, addr 0x68e8860, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blend_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_blendv_epi8, addr 0x68e8938, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_blendv_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastb_epi8, addr 0x68e9024, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastb_epi8(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastd_epi32, addr 0x68e903c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastd_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastq_epi64, addr 0x68e9048, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastq_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastsd_pd, addr 0x68e8fdc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastsd_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastsi128_si256, addr 0x68e9054, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastsi128_si256(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastss_ps, addr 0x68e8fc8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastss_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_broadcastw_epi16, addr 0x68e9030, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_broadcastw_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_bslli_epi128, addr 0x68e7c18, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_bslli_epi128(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_bsrli_epi128, addr 0x68e7cd8, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_bsrli_epi128(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpeq_epi16, addr 0x68e6574, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpeq_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpeq_epi32, addr 0x68e65d4, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpeq_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpeq_epi64, addr 0x68e6634, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpeq_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpeq_epi8, addr 0x68e6514, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpeq_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpgt_epi16, addr 0x68e66ac, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpgt_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpgt_epi32, addr 0x68e670c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpgt_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpgt_epi64, addr 0x68e676c, size 0x90, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpgt_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cmpgt_epi8, addr 0x68e664c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cmpgt_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi16_epi32, addr 0x68e9198, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi16_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi16_epi64, addr 0x68e9200, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi16_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi32_epi64, addr 0x68e9268, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi32_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi8_epi16, addr 0x68e9060, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi8_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi8_epi32, addr 0x68e90c8, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi8_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepi8_epi64, addr 0x68e9130, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepi8_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu16_epi32, addr 0x68e9408, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu16_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu16_epi64, addr 0x68e9470, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu16_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu32_epi64, addr 0x68e94d8, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu32_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu8_epi16, addr 0x68e92d0, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu8_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu8_epi32, addr 0x68e9338, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu8_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtepu8_epi64, addr 0x68e93a0, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtepu8_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtsd_f64, addr 0x68e64fc, size 0x8, virtual false, abstract: false, final false
  static inline double_t mm256_cvtsd_f64(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtsi256_si32, addr 0x68e6504, size 0x8, virtual false, abstract: false, final false
  static inline int32_t mm256_cvtsi256_si32(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtsi256_si64, addr 0x68e650c, size 0x8, virtual false, abstract: false, final false
  static inline int64_t mm256_cvtsi256_si64(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extract_epi16, addr 0x68e64f0, size 0xc, virtual false, abstract: false, final false
  static inline int32_t mm256_extract_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extract_epi8, addr 0x68e64e4, size 0xc, virtual false, abstract: false, final false
  static inline int32_t mm256_extract_epi8(::Unity::Burst::Intrinsics::v256 a, int32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_extracti128_si256, addr 0x68e8f30, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_extracti128_si256(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hadd_epi16, addr 0x68e746c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hadd_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hadd_epi32, addr 0x68e74cc, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hadd_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hadds_epi16, addr 0x68e7538, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hadds_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hsub_epi16, addr 0x68e7598, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hsub_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hsub_epi32, addr 0x68e75f8, size 0x5c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hsub_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_hsubs_epi16, addr 0x68e7654, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_hsubs_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i32gather_epi32, addr 0x68e9a5c, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i32gather_epi32(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i32gather_epi64, addr 0x68ea0f8, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i32gather_epi64(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i32gather_pd, addr 0x68e9b2c, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i32gather_pd(void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i32gather_ps, addr 0x68e9be4, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i32gather_ps(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i64gather_epi32, addr 0x68ea1b0, size 0xac, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_i64gather_epi32(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i64gather_epi64, addr 0x68ea25c, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i64gather_epi64(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i64gather_pd, addr 0x68e9cb4, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_i64gather_pd(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_i64gather_ps, addr 0x68e9d84, size 0xac, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_i64gather_ps(void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_inserti128_si256, addr 0x68e8f90, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_inserti128_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_madd_epi16, addr 0x68e76b4, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_madd_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maddubs_epi16, addr 0x68e7714, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_maddubs_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i32gather_epi32, addr 0x68ea90c, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i32gather_epi32(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                            ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i32gather_epi64, addr 0x68ea9d4, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i32gather_epi64(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                            ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i32gather_pd, addr 0x68ea5f4, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i32gather_pd(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v128 vindex,
                                                                         ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i32gather_ps, addr 0x68ea6bc, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i32gather_ps(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                         ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i64gather_epi32, addr 0x68eab64, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_mask_i64gather_epi32(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                            ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i64gather_epi64, addr 0x68eaa9c, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i64gather_epi64(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                            ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i64gather_pd, addr 0x68ea784, size 0xc8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mask_i64gather_pd(::Unity::Burst::Intrinsics::v256 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                         ::Unity::Burst::Intrinsics::v256 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mask_i64gather_ps, addr 0x68ea84c, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_mask_i64gather_ps(::Unity::Burst::Intrinsics::v128 src, void* base_addr, ::Unity::Burst::Intrinsics::v256 vindex,
                                                                         ::Unity::Burst::Intrinsics::v128 mask, int32_t scale);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskload_epi32, addr 0x68e96e8, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_maskload_epi32(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskload_epi64, addr 0x68e9750, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_maskload_epi64(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskstore_epi32, addr 0x68e97b8, size 0x24, virtual false, abstract: false, final false
  static inline void mm256_maskstore_epi32(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_maskstore_epi64, addr 0x68e97dc, size 0x24, virtual false, abstract: false, final false
  static inline void mm256_maskstore_epi64(void* mem_addr, ::Unity::Burst::Intrinsics::v256 mask, ::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epi16, addr 0x68e685c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epi32, addr 0x68e68bc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epi8, addr 0x68e67fc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epu16, addr 0x68e697c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epu32, addr 0x68e69dc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epu32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_max_epu8, addr 0x68e691c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_max_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epi16, addr 0x68e6a9c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epi32, addr 0x68e6afc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epi8, addr 0x68e6a3c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epu16, addr 0x68e6bbc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epu32, addr 0x68e6c1c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epu32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_min_epu8, addr 0x68e6b5c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_min_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_movemask_epi8, addr 0x68e64b0, size 0x34, virtual false, abstract: false, final false
  static inline int32_t mm256_movemask_epi8(::Unity::Burst::Intrinsics::v256 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mpsadbw_epu8, addr 0x68e7b4c, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mpsadbw_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mul_epi32, addr 0x68e7930, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mul_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mul_epu32, addr 0x68e78f4, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mul_epu32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mulhi_epi16, addr 0x68e7774, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mulhi_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mulhi_epu16, addr 0x68e77d4, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mulhi_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mulhrs_epi16, addr 0x68e7a8c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mulhrs_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mullo_epi16, addr 0x68e7834, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mullo_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_mullo_epi32, addr 0x68e7894, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_mullo_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_or_si256, addr 0x68e6cac, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_or_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_packs_epi16, addr 0x68e8a10, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_packs_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_packs_epi32, addr 0x68e8a70, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_packs_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_packus_epi16, addr 0x68e8ad0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_packus_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_packus_epi32, addr 0x68e8b30, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_packus_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute2x128_si256, addr 0x68e99cc, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute2x128_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute4x64_epi64, addr 0x68e98ec, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute4x64_epi64(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permute4x64_pd, addr 0x68e9954, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permute4x64_pd(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permutevar8x32_epi32, addr 0x68e9800, size 0x68, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permutevar8x32_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 idx);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_permutevar8x32_ps, addr 0x68e9868, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_permutevar8x32_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 idx);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sad_epu8, addr 0x68e7aec, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sad_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shuffle_epi32, addr 0x68e8e10, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shuffle_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shuffle_epi8, addr 0x68e8db0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shuffle_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shufflehi_epi16, addr 0x68e8e70, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shufflehi_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_shufflelo_epi16, addr 0x68e8ed0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_shufflelo_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sign_epi16, addr 0x68e79cc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sign_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sign_epi32, addr 0x68e7a2c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sign_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sign_epi8, addr 0x68e796c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sign_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sll_epi16, addr 0x68e7d38, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sll_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sll_epi32, addr 0x68e7da4, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sll_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sll_epi64, addr 0x68e7e10, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sll_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_slli_epi16, addr 0x68e7e7c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_slli_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_slli_epi32, addr 0x68e7edc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_slli_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_slli_epi64, addr 0x68e7f3c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_slli_epi64(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_slli_si256, addr 0x68e7bb8, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_slli_si256(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sllv_epi32, addr 0x68e7f9c, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sllv_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sllv_epi64, addr 0x68e8074, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sllv_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sra_epi16, addr 0x68e8154, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sra_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sra_epi32, addr 0x68e81c0, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sra_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srai_epi16, addr 0x68e822c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srai_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srai_epi32, addr 0x68e828c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srai_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srav_epi32, addr 0x68e82ec, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srav_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srl_epi16, addr 0x68e843c, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srl_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srl_epi32, addr 0x68e84a8, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srl_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srl_epi64, addr 0x68e8514, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srl_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srli_epi16, addr 0x68e8580, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srli_epi16(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srli_epi32, addr 0x68e85e0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srli_epi32(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srli_epi64, addr 0x68e8640, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srli_epi64(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srli_si256, addr 0x68e7c80, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srli_si256(::Unity::Burst::Intrinsics::v256 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srlv_epi32, addr 0x68e86a0, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srlv_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_srlv_epi64, addr 0x68e8778, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_srlv_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 count);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_stream_load_si256, addr 0x68e9a50, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_stream_load_si256(void* mem_addr);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_epi16, addr 0x68e70e4, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_epi32, addr 0x68e7144, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_epi64, addr 0x68e71a4, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_sub_epi8, addr 0x68e7084, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_sub_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_subs_epi16, addr 0x68e728c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_subs_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_subs_epi8, addr 0x68e722c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_subs_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_subs_epu16, addr 0x68e734c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_subs_epu16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_subs_epu8, addr 0x68e72ec, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_subs_epu8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpackhi_epi16, addr 0x68e8bf0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpackhi_epi32, addr 0x68e8c50, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpackhi_epi64, addr 0x68e8c84, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpackhi_epi8, addr 0x68e8b90, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpackhi_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpacklo_epi16, addr 0x68e8d00, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_epi16(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpacklo_epi32, addr 0x68e8d60, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_epi32(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpacklo_epi64, addr 0x68e8d94, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_epi64(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_unpacklo_epi8, addr 0x68e8ca0, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_unpacklo_epi8(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_xor_si256, addr 0x68e6cc4, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_xor_si256(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b);

  /// [DebuggerStepThrough]
  /// @brief Method sllv_epi32, addr 0x68e7ff4, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sllv_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method sllv_epi64, addr 0x68e80cc, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sllv_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srav_epi32, addr 0x68e8344, size 0xf8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srav_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srlv_epi32, addr 0x68e86f8, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srlv_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srlv_epi64, addr 0x68e87d0, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srlv_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Avx2();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Avx2", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Avx2(X86_Avx2&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Avx2", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Avx2(X86_Avx2 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17772 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Avx2) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Bmi1
class CORDL_TYPE X86_Bmi1 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method andn_u32, addr 0x68eb1e4, size 0x8, virtual false, abstract: false, final false
  static inline uint32_t andn_u32(uint32_t a, uint32_t b);

  /// [DebuggerStepThrough]
  /// @brief Method andn_u64, addr 0x68eb1ec, size 0x8, virtual false, abstract: false, final false
  static inline uint64_t andn_u64(uint64_t a, uint64_t b);

  /// [DebuggerStepThrough]
  /// @brief Method bextr2_u32, addr 0x68eb23c, size 0x30, virtual false, abstract: false, final false
  static inline uint32_t bextr2_u32(uint32_t a, uint32_t control);

  /// [DebuggerStepThrough]
  /// @brief Method bextr2_u64, addr 0x68eb26c, size 0x30, virtual false, abstract: false, final false
  static inline uint64_t bextr2_u64(uint64_t a, uint64_t control);

  /// [DebuggerStepThrough]
  /// @brief Method bextr_u32, addr 0x68eb1f4, size 0x24, virtual false, abstract: false, final false
  static inline uint32_t bextr_u32(uint32_t a, uint32_t start, uint32_t len);

  /// [DebuggerStepThrough]
  /// @brief Method bextr_u64, addr 0x68eb218, size 0x24, virtual false, abstract: false, final false
  static inline uint64_t bextr_u64(uint64_t a, uint32_t start, uint32_t len);

  /// [DebuggerStepThrough]
  /// @brief Method blsi_u32, addr 0x68eb29c, size 0xc, virtual false, abstract: false, final false
  static inline uint32_t blsi_u32(uint32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method blsi_u64, addr 0x68eb2a8, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t blsi_u64(uint64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method blsmsk_u32, addr 0x68eb2b4, size 0xc, virtual false, abstract: false, final false
  static inline uint32_t blsmsk_u32(uint32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method blsmsk_u64, addr 0x68eb2c0, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t blsmsk_u64(uint64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method blsr_u32, addr 0x68eb2cc, size 0xc, virtual false, abstract: false, final false
  static inline uint32_t blsr_u32(uint32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method blsr_u64, addr 0x68eb2d8, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t blsr_u64(uint64_t a);

  /// @brief Method get_IsBmi1Supported, addr 0x68eb1dc, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsBmi1Supported();

  /// [DebuggerStepThrough]
  /// @brief Method tzcnt_u32, addr 0x68eb2e4, size 0x58, virtual false, abstract: false, final false
  static inline uint32_t tzcnt_u32(uint32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method tzcnt_u64, addr 0x68eb33c, size 0x64, virtual false, abstract: false, final false
  static inline uint64_t tzcnt_u64(uint64_t a);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Bmi1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Bmi1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Bmi1(X86_Bmi1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Bmi1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Bmi1(X86_Bmi1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17773 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Bmi1) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Bmi2
class CORDL_TYPE X86_Bmi2 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method bzhi_u32, addr 0x68eb3a8, size 0x18, virtual false, abstract: false, final false
  static inline uint32_t bzhi_u32(uint32_t a, uint32_t index);

  /// [DebuggerStepThrough]
  /// @brief Method bzhi_u64, addr 0x68eb3c0, size 0x18, virtual false, abstract: false, final false
  static inline uint64_t bzhi_u64(uint64_t a, uint64_t index);

  /// @brief Method get_IsBmi2Supported, addr 0x68eb3a0, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsBmi2Supported();

  /// [DebuggerStepThrough]
  /// @brief Method mulx_u32, addr 0x68eb3d8, size 0x10, virtual false, abstract: false, final false
  static inline uint32_t mulx_u32(uint32_t a, uint32_t b, ::by_ref<uint32_t> hi);

  /// [DebuggerStepThrough]
  /// @brief Method mulx_u64, addr 0x68eb3e8, size 0x3c, virtual false, abstract: false, final false
  static inline uint64_t mulx_u64(uint64_t a, uint64_t b, ::by_ref<uint64_t> hi);

  /// [DebuggerStepThrough]
  /// @brief Method pdep_u32, addr 0x68eb424, size 0x40, virtual false, abstract: false, final false
  static inline uint32_t pdep_u32(uint32_t a, uint32_t mask);

  /// [DebuggerStepThrough]
  /// @brief Method pdep_u64, addr 0x68eb464, size 0x40, virtual false, abstract: false, final false
  static inline uint64_t pdep_u64(uint64_t a, uint64_t mask);

  /// [DebuggerStepThrough]
  /// @brief Method pext_u32, addr 0x68eb4a4, size 0x40, virtual false, abstract: false, final false
  static inline uint32_t pext_u32(uint32_t a, uint32_t mask);

  /// [DebuggerStepThrough]
  /// @brief Method pext_u64, addr 0x68eb4e4, size 0x40, virtual false, abstract: false, final false
  static inline uint64_t pext_u64(uint64_t a, uint64_t mask);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Bmi2();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Bmi2", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Bmi2(X86_Bmi2&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Bmi2", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Bmi2(X86_Bmi2 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17774 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Bmi2) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [Flags]
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/MXCSRBits
struct CORDL_TYPE X86_MXCSRBits {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __X86_MXCSRBits_Unwrapped
  enum struct __X86_MXCSRBits_Unwrapped : int32_t {
    __E_FlushToZero = static_cast<int32_t>(0x8000),
    __E_RoundingControlMask = static_cast<int32_t>(0x6000),
    __E_RoundToNearest = static_cast<int32_t>(0x0),
    __E_RoundDown = static_cast<int32_t>(0x2000),
    __E_RoundUp = static_cast<int32_t>(0x4000),
    __E_RoundTowardZero = static_cast<int32_t>(0x6000),
    __E_PrecisionMask = static_cast<int32_t>(0x1000),
    __E_UnderflowMask = static_cast<int32_t>(0x800),
    __E_OverflowMask = static_cast<int32_t>(0x400),
    __E_DivideByZeroMask = static_cast<int32_t>(0x200),
    __E_DenormalOperationMask = static_cast<int32_t>(0x100),
    __E_InvalidOperationMask = static_cast<int32_t>(0x80),
    __E_ExceptionMask = static_cast<int32_t>(0x1f80),
    __E_DenormalsAreZeroes = static_cast<int32_t>(0x40),
    __E_PrecisionFlag = static_cast<int32_t>(0x20),
    __E_UnderflowFlag = static_cast<int32_t>(0x10),
    __E_OverflowFlag = static_cast<int32_t>(0x8),
    __E_DivideByZeroFlag = static_cast<int32_t>(0x4),
    __E_DenormalFlag = static_cast<int32_t>(0x2),
    __E_InvalidOperationFlag = static_cast<int32_t>(0x1),
    __E_FlagMask = static_cast<int32_t>(0x3f),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __X86_MXCSRBits_Unwrapped() const noexcept {
    return static_cast<__X86_MXCSRBits_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_MXCSRBits();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr X86_MXCSRBits(int32_t value__) noexcept;

  /// @brief Field DenormalFlag value: I32(2)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const DenormalFlag;

  /// @brief Field DenormalOperationMask value: I32(256)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const DenormalOperationMask;

  /// @brief Field DenormalsAreZeroes value: I32(64)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const DenormalsAreZeroes;

  /// @brief Field DivideByZeroFlag value: I32(4)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const DivideByZeroFlag;

  /// @brief Field DivideByZeroMask value: I32(512)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const DivideByZeroMask;

  /// @brief Field ExceptionMask value: I32(8064)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const ExceptionMask;

  /// @brief Field FlagMask value: I32(63)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const FlagMask;

  /// @brief Field FlushToZero value: I32(32768)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const FlushToZero;

  /// @brief Field InvalidOperationFlag value: I32(1)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const InvalidOperationFlag;

  /// @brief Field InvalidOperationMask value: I32(128)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const InvalidOperationMask;

  /// @brief Field OverflowFlag value: I32(8)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const OverflowFlag;

  /// @brief Field OverflowMask value: I32(1024)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const OverflowMask;

  /// @brief Field PrecisionFlag value: I32(32)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const PrecisionFlag;

  /// @brief Field PrecisionMask value: I32(4096)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const PrecisionMask;

  /// @brief Field RoundDown value: I32(8192)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const RoundDown;

  /// @brief Field RoundToNearest value: I32(0)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const RoundToNearest;

  /// @brief Field RoundTowardZero value: I32(24576)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const RoundTowardZero;

  /// @brief Field RoundUp value: I32(16384)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const RoundUp;

  /// @brief Field RoundingControlMask value: I32(24576)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const RoundingControlMask;

  /// @brief Field UnderflowFlag value: I32(16)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const UnderflowFlag;

  /// @brief Field UnderflowMask value: I32(2048)
  static ::Unity::Burst::Intrinsics::X86_MXCSRBits const UnderflowMask;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17775 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::X86_MXCSRBits, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::X86_MXCSRBits) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [Flags]
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/RoundingMode
struct CORDL_TYPE X86_RoundingMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __X86_RoundingMode_Unwrapped
  enum struct __X86_RoundingMode_Unwrapped : int32_t {
    __E_FROUND_TO_NEAREST_INT = static_cast<int32_t>(0x0),
    __E_FROUND_TO_NEG_INF = static_cast<int32_t>(0x1),
    __E_FROUND_TO_POS_INF = static_cast<int32_t>(0x2),
    __E_FROUND_TO_ZERO = static_cast<int32_t>(0x3),
    __E_FROUND_CUR_DIRECTION = static_cast<int32_t>(0x4),
    __E_FROUND_RAISE_EXC = static_cast<int32_t>(0x0),
    __E_FROUND_NO_EXC = static_cast<int32_t>(0x8),
    __E_FROUND_NINT = static_cast<int32_t>(0x0),
    __E_FROUND_FLOOR = static_cast<int32_t>(0x1),
    __E_FROUND_CEIL = static_cast<int32_t>(0x2),
    __E_FROUND_TRUNC = static_cast<int32_t>(0x3),
    __E_FROUND_RINT = static_cast<int32_t>(0x4),
    __E_FROUND_NEARBYINT = static_cast<int32_t>(0xc),
    __E_FROUND_NINT_NOEXC = static_cast<int32_t>(0x8),
    __E_FROUND_FLOOR_NOEXC = static_cast<int32_t>(0x9),
    __E_FROUND_CEIL_NOEXC = static_cast<int32_t>(0xa),
    __E_FROUND_TRUNC_NOEXC = static_cast<int32_t>(0xb),
    __E_FROUND_RINT_NOEXC = static_cast<int32_t>(0xc),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __X86_RoundingMode_Unwrapped() const noexcept {
    return static_cast<__X86_RoundingMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_RoundingMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr X86_RoundingMode(int32_t value__) noexcept;

  /// @brief Field FROUND_CEIL value: I32(2)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_CEIL;

  /// @brief Field FROUND_CEIL_NOEXC value: I32(10)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_CEIL_NOEXC;

  /// @brief Field FROUND_CUR_DIRECTION value: I32(4)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_CUR_DIRECTION;

  /// @brief Field FROUND_FLOOR value: I32(1)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_FLOOR;

  /// @brief Field FROUND_FLOOR_NOEXC value: I32(9)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_FLOOR_NOEXC;

  /// @brief Field FROUND_NEARBYINT value: I32(12)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_NEARBYINT;

  /// @brief Field FROUND_NINT value: I32(0)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_NINT;

  /// @brief Field FROUND_NINT_NOEXC value: I32(8)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_NINT_NOEXC;

  /// @brief Field FROUND_NO_EXC value: I32(8)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_NO_EXC;

  /// @brief Field FROUND_RAISE_EXC value: I32(0)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_RAISE_EXC;

  /// @brief Field FROUND_RINT value: I32(4)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_RINT;

  /// @brief Field FROUND_RINT_NOEXC value: I32(12)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_RINT_NOEXC;

  /// @brief Field FROUND_TO_NEAREST_INT value: I32(0)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TO_NEAREST_INT;

  /// @brief Field FROUND_TO_NEG_INF value: I32(1)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TO_NEG_INF;

  /// @brief Field FROUND_TO_POS_INF value: I32(2)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TO_POS_INF;

  /// @brief Field FROUND_TO_ZERO value: I32(3)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TO_ZERO;

  /// @brief Field FROUND_TRUNC value: I32(3)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TRUNC;

  /// @brief Field FROUND_TRUNC_NOEXC value: I32(11)
  static ::Unity::Burst::Intrinsics::X86_RoundingMode const FROUND_TRUNC_NOEXC;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17776 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::X86_RoundingMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::X86_RoundingMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies Unity.Burst.Intrinsics.X86::MXCSRBits
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/RoundingScope
struct CORDL_TYPE X86_RoundingScope {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x68eb55c, size 0xc, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method .ctor, addr 0x68eb524, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::Unity::Burst::Intrinsics::X86_MXCSRBits roundingMode);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_RoundingScope();

  // Ctor Parameters [CppParam { name: "OldBits", ty: "::Unity::Burst::Intrinsics::X86_MXCSRBits", modifiers: "", def_value: None, comment: None }]
  constexpr X86_RoundingScope(::Unity::Burst::Intrinsics::X86_MXCSRBits OldBits) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17777 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field OldBits, offset: 0x0, size: 0x4, def value: None
  ::Unity::Burst::Intrinsics::X86_MXCSRBits OldBits;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::X86_RoundingScope, OldBits) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::X86_RoundingScope) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/F16C
class CORDL_TYPE X86_F16C : public ::System::Object {
public:
  // Declarations
  /// @brief Field BaseTable, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_BaseTable, put = setStaticF_BaseTable)) ::ArrayW<uint16_t> BaseTable;

  /// @brief Field ShiftTable, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ShiftTable, put = setStaticF_ShiftTable)) ::ArrayW<int8_t> ShiftTable;

  /// [DebuggerStepThrough]
  /// @brief Method FloatToHalf, addr 0x68eb778, size 0x1d8, virtual false, abstract: false, final false
  static inline uint16_t FloatToHalf(uint32_t f, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method HalfToFloat, addr 0x68eb570, size 0x6c, virtual false, abstract: false, final false
  static inline uint32_t HalfToFloat(uint16_t h);

  /// [DebuggerStepThrough]
  /// @brief Method cvtph_ps, addr 0x68eb5dc, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtph_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtps_ph, addr 0x68eb950, size 0x10c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtps_ph(::Unity::Burst::Intrinsics::v128 a, int32_t rounding);

  static inline ::ArrayW<uint16_t> getStaticF_BaseTable();

  static inline ::ArrayW<int8_t> getStaticF_ShiftTable();

  /// @brief Method get_IsF16CSupported, addr 0x68eb568, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsF16CSupported();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtph_ps, addr 0x68eb680, size 0xf8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_cvtph_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_cvtps_ph, addr 0x68eba5c, size 0x188, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mm256_cvtps_ph(::Unity::Burst::Intrinsics::v256 a, int32_t rounding);

  static inline void setStaticF_BaseTable(::ArrayW<uint16_t> value);

  static inline void setStaticF_ShiftTable(::ArrayW<int8_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_F16C();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_F16C", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_F16C(X86_F16C&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_F16C", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_F16C(X86_F16C const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17778 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_F16C) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/Fma/Union
struct CORDL_TYPE Fma_X86_Union {
public:
  // Declarations
  /// @brief Field f, offset 0x0, size 0x4
  __declspec(property(get = __cordl_internal_get_f, put = __cordl_internal_set_f)) float_t f;

  /// @brief Field u, offset 0x0, size 0x4
  __declspec(property(get = __cordl_internal_get_u, put = __cordl_internal_set_u)) uint32_t u;

  constexpr float_t const& __cordl_internal_get_f() const;

  constexpr float_t& __cordl_internal_get_f();

  constexpr uint32_t const& __cordl_internal_get_u() const;

  constexpr uint32_t& __cordl_internal_get_u();

  constexpr void __cordl_internal_set_f(float_t value);

  constexpr void __cordl_internal_set_u(uint32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Fma_X86_Union();

  // Ctor Parameters [CppParam { name: "f", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "u", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Fma_X86_Union(float_t f, uint32_t u) noexcept;

private:
  /// @brief Explicitly laid out type with union based offsets
  union {
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___f_padding[0x0];
      /// @brief Field f, offset: 0x0, size: 0x4, def value: None
      float_t ___f;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___f_padding_forAlignment[0x0];
      /// @brief Field f, offset: 0x0, size: 0x4, def value: None
      float_t ___f_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___u_padding[0x0];
      /// @brief Field u, offset: 0x0, size: 0x4, def value: None
      uint32_t ___u;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___u_padding_forAlignment[0x0];
      /// @brief Field u, offset: 0x0, size: 0x4, def value: None
      uint32_t ___u_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17779 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::Fma_X86_Union) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Fma
class CORDL_TYPE X86_Fma : public ::System::Object {
public:
  // Declarations
  using Union = ::Unity::Burst::Intrinsics::Fma_X86_Union;

  /// [DebuggerStepThrough]
  /// @brief Method FmaHelper, addr 0x68ebcdc, size 0x1c, virtual false, abstract: false, final false
  static inline float_t FmaHelper(float_t a, float_t b, float_t c);

  /// [DebuggerStepThrough]
  /// @brief Method FnmaHelper, addr 0x68ebcf8, size 0x1c, virtual false, abstract: false, final false
  static inline float_t FnmaHelper(float_t a, float_t b, float_t c);

  /// [DebuggerStepThrough]
  /// @brief Method fmadd_pd, addr 0x68ebd14, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmadd_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmadd_ps, addr 0x68ebdac, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmadd_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmadd_sd, addr 0x68ebe98, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmadd_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmadd_ss, addr 0x68ebee4, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmadd_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmaddsub_pd, addr 0x68ebf18, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmaddsub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmaddsub_ps, addr 0x68ebfb0, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmaddsub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsub_pd, addr 0x68ec0d8, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsub_ps, addr 0x68ec170, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsub_sd, addr 0x68ec25c, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsub_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsub_ss, addr 0x68ec2a8, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsub_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsubadd_pd, addr 0x68ec2dc, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsubadd_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fmsubadd_ps, addr 0x68ec374, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fmsubadd_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmadd_pd, addr 0x68ec494, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmadd_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmadd_ps, addr 0x68ec52c, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmadd_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmadd_sd, addr 0x68ec618, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmadd_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmadd_ss, addr 0x68ec664, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmadd_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmsub_pd, addr 0x68ec698, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmsub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmsub_ps, addr 0x68ec730, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmsub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmsub_sd, addr 0x68ec82c, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmsub_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// [DebuggerStepThrough]
  /// @brief Method fnmsub_ss, addr 0x68ec878, size 0x38, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 fnmsub_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 c);

  /// @brief Method get_IsFmaSupported, addr 0x68ebcd4, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsFmaSupported();

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmadd_pd, addr 0x68ebd60, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmadd_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmadd_ps, addr 0x68ebe24, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmadd_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmaddsub_pd, addr 0x68ebf64, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmaddsub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmaddsub_ps, addr 0x68ec028, size 0xb0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmaddsub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmsub_pd, addr 0x68ec124, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmsub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmsub_ps, addr 0x68ec1e8, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmsub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmsubadd_pd, addr 0x68ec328, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmsubadd_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fmsubadd_ps, addr 0x68ec3ec, size 0xa8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fmsubadd_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fnmadd_pd, addr 0x68ec4e0, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fnmadd_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fnmadd_ps, addr 0x68ec5a4, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fnmadd_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fnmsub_pd, addr 0x68ec6e4, size 0x4c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fnmsub_pd(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

  /// [DebuggerStepThrough]
  /// @brief Method mm256_fnmsub_ps, addr 0x68ec7b0, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v256 mm256_fnmsub_ps(::Unity::Burst::Intrinsics::v256 a, ::Unity::Burst::Intrinsics::v256 b, ::Unity::Burst::Intrinsics::v256 c);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Fma();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Fma", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Fma(X86_Fma&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Fma", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Fma(X86_Fma const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17780 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Fma) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Popcnt
class CORDL_TYPE X86_Popcnt : public ::System::Object {
public:
  // Declarations
  /// @brief Method get_IsPopcntSupported, addr 0x68ec8b0, size 0x54, virtual false, abstract: false, final false
  static inline bool get_IsPopcntSupported();

  /// [DebuggerStepThrough]
  /// @brief Method popcnt_u32, addr 0x68ec904, size 0x28, virtual false, abstract: false, final false
  static inline int32_t popcnt_u32(uint32_t v);

  /// [DebuggerStepThrough]
  /// @brief Method popcnt_u64, addr 0x68ec92c, size 0x28, virtual false, abstract: false, final false
  static inline int32_t popcnt_u64(uint64_t v);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Popcnt();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Popcnt", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Popcnt(X86_Popcnt&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Popcnt", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Popcnt(X86_Popcnt const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17781 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Popcnt) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Sse
class CORDL_TYPE X86_Sse : public ::System::Object {
public:
  // Declarations
  /// @brief Method SHUFFLE, addr 0x68ed19c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t SHUFFLE(int32_t d, int32_t c, int32_t b, int32_t a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method TRANSPOSE4_PS, addr 0x68ed1c0, size 0x11c, virtual false, abstract: false, final false
  static inline void TRANSPOSE4_PS(::by_ref<::Unity::Burst::Intrinsics::v128> row0, ::by_ref<::Unity::Burst::Intrinsics::v128> row1, ::by_ref<::Unity::Burst::Intrinsics::v128> row2,
                                   ::by_ref<::Unity::Burst::Intrinsics::v128> row3);

  /// [DebuggerStepThrough]
  /// @brief Method add_ps, addr 0x68e2a48, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_ss, addr 0x68ec998, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method and_ps, addr 0x68e2b38, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 and_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method andnot_ps, addr 0x68e2b74, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 andnot_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_ps, addr 0x68e40c0, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_ss, addr 0x68ecc3c, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpge_ps, addr 0x68e4458, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpge_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpge_ss, addr 0x68eccc0, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpge_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpgt_ps, addr 0x68e44a0, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpgt_ss, addr 0x68ecc9c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmple_ps, addr 0x68e4150, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmple_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmple_ss, addr 0x68ecc7c, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmple_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmplt_ps, addr 0x68e4108, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmplt_ss, addr 0x68ecc5c, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpneq_ps, addr 0x68e4204, size 0x50, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpneq_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpneq_ss, addr 0x68ecce4, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpneq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpnge_ps, addr 0x68e4390, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnge_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpnge_ss, addr 0x68ecd68, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnge_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpngt_ps, addr 0x68e43f4, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpngt_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpngt_ss, addr 0x68ecd44, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpngt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnle_ps, addr 0x68e42b8, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnle_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnle_ss, addr 0x68ecd24, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnle_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnlt_ps, addr 0x68e4254, size 0x64, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnlt_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnlt_ss, addr 0x68ecd04, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnlt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpord_ps, addr 0x68e431c, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpord_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpord_ss, addr 0x68ecd8c, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpord_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpunord_ps, addr 0x68e4198, size 0x6c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpunord_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpunord_ss, addr 0x68ecdc0, size 0x28, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpunord_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comieq_ss, addr 0x68ecde8, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comieq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comige_ss, addr 0x68ece38, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comige_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comigt_ss, addr 0x68ece24, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comigt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comile_ss, addr 0x68ece10, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comile_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comilt_ss, addr 0x68ecdfc, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comilt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comineq_ss, addr 0x68ece4c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comineq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cvt_ss2si, addr 0x68ecedc, size 0xc4, virtual false, abstract: false, final false
  static inline int32_t cvt_ss2si(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi32_ss, addr 0x68ec970, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi32_ss(::Unity::Burst::Intrinsics::v128 a, int32_t b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi64_ss, addr 0x68ec984, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi64_ss(::Unity::Burst::Intrinsics::v128 a, int64_t b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtss_f32, addr 0x68ed064, size 0x8, virtual false, abstract: false, final false
  static inline float_t cvtss_f32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cvtss_si32, addr 0x68eced8, size 0x4, virtual false, abstract: false, final false
  static inline int32_t cvtss_si32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtss_si64, addr 0x68ecfa0, size 0xc4, virtual false, abstract: false, final false
  static inline int64_t cvtss_si64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cvtt_ss2si, addr 0x68ed0cc, size 0x4, virtual false, abstract: false, final false
  static inline int32_t cvtt_ss2si(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvttss_si32, addr 0x68ed06c, size 0x60, virtual false, abstract: false, final false
  static inline int32_t cvttss_si32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvttss_si64, addr 0x68ed0d0, size 0x60, virtual false, abstract: false, final false
  static inline int64_t cvttss_si64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method div_ps, addr 0x68e2da0, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 div_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method div_ss, addr 0x68ec9ec, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 div_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// @brief Method get_IsSseSupported, addr 0x68e29c0, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSseSupported();

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method load_ps, addr 0x68ec954, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 load_ps(void* ptr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method loadu_ps, addr 0x68e4d8c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 loadu_ps(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method loadu_si16, addr 0x68ed2dc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 loadu_si16(void* mem_addr);

  /// [DebuggerStepThrough]
  /// @brief Method loadu_si64, addr 0x68ed2f0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 loadu_si64(void* mem_addr);

  /// [DebuggerStepThrough]
  /// @brief Method max_ps, addr 0x68e3054, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_ss, addr 0x68ecbac, size 0x90, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_ps, addr 0x68e31e0, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_ss, addr 0x68ecb1c, size 0x90, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method move_ss, addr 0x68ed194, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 move_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method movehl_ps, addr 0x68ed1b0, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 movehl_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method movelh_ps, addr 0x68ed1b8, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 movelh_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method movemask_ps, addr 0x68e5e68, size 0x28, virtual false, abstract: false, final false
  static inline int32_t movemask_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mul_ps, addr 0x68e3324, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mul_ss, addr 0x68ec9d0, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method or_ps, addr 0x68e3394, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 or_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method rcp_ps, addr 0x68e5254, size 0x34, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 rcp_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method rcp_ss, addr 0x68eca80, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 rcp_ss(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method rsqrt_ps, addr 0x68e52cc, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 rsqrt_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method rsqrt_ss, addr 0x68eca9c, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 rsqrt_ss(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method set1_ps, addr 0x68ed13c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_ps(float_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set_ps, addr 0x68ed15c, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_ps(float_t e3, float_t e2, float_t e1, float_t e0);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method set_ps1, addr 0x68ed14c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_ps1(float_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set_ss, addr 0x68ed130, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_ss(float_t a);

  /// [DebuggerStepThrough]
  /// @brief Method setr_ps, addr 0x68ed178, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setr_ps(float_t e3, float_t e2, float_t e1, float_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method setzero_ps, addr 0x68e62c0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setzero_ps();

  /// [DebuggerStepThrough]
  /// @brief Method shuffle_ps, addr 0x68e3490, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shuffle_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method sqrt_ps, addr 0x68e53f4, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sqrt_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method sqrt_ss, addr 0x68eca08, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sqrt_ss(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method store_ps, addr 0x68ec960, size 0x8, virtual false, abstract: false, final false
  static inline void store_ps(void* ptr, ::Unity::Burst::Intrinsics::v128 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method storeu_ps, addr 0x68e4f0c, size 0x8, virtual false, abstract: false, final false
  static inline void storeu_ps(void* ptr, ::Unity::Burst::Intrinsics::v128 val);

  /// @brief Method storeu_si16, addr 0x68ed2e8, size 0x8, virtual false, abstract: false, final false
  static inline void storeu_si16(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method storeu_si64, addr 0x68ed2fc, size 0x8, virtual false, abstract: false, final false
  static inline void storeu_si64(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method stream_ps, addr 0x68ec968, size 0x8, virtual false, abstract: false, final false
  static inline void stream_ps(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method sub_ps, addr 0x68e3574, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_ss, addr 0x68ec9b4, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomieq_ss, addr 0x68ece60, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomieq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomige_ss, addr 0x68eceb0, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomige_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomigt_ss, addr 0x68ece9c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomigt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomile_ss, addr 0x68ece88, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomile_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomilt_ss, addr 0x68ece74, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomilt_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomineq_ss, addr 0x68ecec4, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomineq_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_ps, addr 0x68e574c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_ps, addr 0x68e5794, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method xor_ps, addr 0x68e35e4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 xor_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Sse();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Sse(X86_Sse&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Sse(X86_Sse const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17782 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Sse) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Sse2
class CORDL_TYPE X86_Sse2 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method SHUFFLE2, addr 0x68ed30c, size 0x8, virtual false, abstract: false, final false
  static inline int32_t SHUFFLE2(int32_t x, int32_t y);

  /// [DebuggerStepThrough]
  /// @brief Method add_epi16, addr 0x68ed3a4, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_epi32, addr 0x68ed414, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_epi64, addr 0x68ed440, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_epi8, addr 0x68ed334, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_pd, addr 0x68eff68, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method add_sd, addr 0x68eff54, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 add_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method adds_epi16, addr 0x68ed4d4, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 adds_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method adds_epi8, addr 0x68ed44c, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 adds_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method adds_epu16, addr 0x68ed5d8, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 adds_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method adds_epu8, addr 0x68ed560, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 adds_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method and_pd, addr 0x68f0374, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 and_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method and_si128, addr 0x68ef264, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 and_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method andnot_pd, addr 0x68f0380, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 andnot_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method andnot_si128, addr 0x68ef270, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 andnot_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method avg_epu16, addr 0x68ed6c8, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 avg_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method avg_epu8, addr 0x68ed650, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 avg_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method bslli_si128, addr 0x68ee414, size 0x4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 bslli_si128(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method bsrli_si128, addr 0x68ee418, size 0xec, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 bsrli_si128(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method clflush, addr 0x68f0fdc, size 0x4, virtual false, abstract: false, final false
  static inline void clflush(void* ptr);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_epi16, addr 0x68ef308, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_epi32, addr 0x68ef37c, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_epi8, addr 0x68ef294, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_pd, addr 0x68f04c0, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_sd, addr 0x68f03a4, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpge_pd, addr 0x68f0550, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpge_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpge_sd, addr 0x68f03f8, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpge_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpgt_epi16, addr 0x68ef464, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpgt_epi32, addr 0x68ef4d8, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpgt_epi8, addr 0x68ef3f0, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpgt_pd, addr 0x68f052c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpgt_sd, addr 0x68f03e0, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmple_pd, addr 0x68f0508, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmple_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmple_sd, addr 0x68f03cc, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmple_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmplt_epi16, addr 0x68ef568, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmplt_epi32, addr 0x68ef584, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmplt_epi8, addr 0x68ef54c, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmplt_pd, addr 0x68f04e4, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmplt_sd, addr 0x68f03b8, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmplt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpneq_pd, addr 0x68f05e8, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpneq_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpneq_sd, addr 0x68f0454, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpneq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnge_pd, addr 0x68f0678, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnge_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpnge_sd, addr 0x68f04a8, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnge_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpngt_pd, addr 0x68f0654, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpngt_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cmpngt_sd, addr 0x68f0490, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpngt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnle_pd, addr 0x68f0630, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnle_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnle_sd, addr 0x68f047c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnle_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnlt_pd, addr 0x68f060c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnlt_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpnlt_sd, addr 0x68f0468, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpnlt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpord_pd, addr 0x68f0574, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpord_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpord_sd, addr 0x68f0410, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpord_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpunord_pd, addr 0x68f05b0, size 0x38, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpunord_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpunord_sd, addr 0x68f0434, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpunord_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comieq_sd, addr 0x68f069c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comieq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comige_sd, addr 0x68f06ec, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comige_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comigt_sd, addr 0x68f06d8, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comigt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comile_sd, addr 0x68f06c4, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comile_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comilt_sd, addr 0x68f06b0, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comilt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method comineq_sd, addr 0x68f0700, size 0x14, virtual false, abstract: false, final false
  static inline int32_t comineq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi32_pd, addr 0x68ef5a0, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi32_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi32_ps, addr 0x68ef5dc, size 0x30, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi32_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtpd_epi32, addr 0x68f07d0, size 0x174, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtpd_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtpd_ps, addr 0x68f078c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtpd_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtps_epi32, addr 0x68f0be4, size 0x298, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtps_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtps_pd, addr 0x68f07b0, size 0x20, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtps_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsd_f64, addr 0x68f0b20, size 0x8, virtual false, abstract: false, final false
  static inline double_t cvtsd_f64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsd_si32, addr 0x68f0944, size 0xe0, virtual false, abstract: false, final false
  static inline int32_t cvtsd_si32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsd_si64, addr 0x68f0a24, size 0xe0, virtual false, abstract: false, final false
  static inline int64_t cvtsd_si64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cvtsd_si64x, addr 0x68f0b04, size 0x4, virtual false, abstract: false, final false
  static inline int64_t cvtsd_si64x(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsd_ss, addr 0x68f0b08, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsd_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi128_si32, addr 0x68ef628, size 0x4, virtual false, abstract: false, final false
  static inline int32_t cvtsi128_si32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi128_si64, addr 0x68ef62c, size 0x4, virtual false, abstract: false, final false
  static inline int64_t cvtsi128_si64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi128_si64x, addr 0x68ef630, size 0x4, virtual false, abstract: false, final false
  static inline int64_t cvtsi128_si64x(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi32_sd, addr 0x68ef5b8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi32_sd(::Unity::Burst::Intrinsics::v128 a, int32_t b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi32_si128, addr 0x68ef60c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi32_si128(int32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi64_sd, addr 0x68ef5c4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi64_sd(::Unity::Burst::Intrinsics::v128 a, int64_t b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi64_si128, addr 0x68ef618, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi64_si128(int64_t a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cvtsi64x_sd, addr 0x68ef5d0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi64x_sd(::Unity::Burst::Intrinsics::v128 a, int64_t b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtsi64x_si128, addr 0x68ef620, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtsi64x_si128(int64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtss_sd, addr 0x68f0b28, size 0x1c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtss_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cvttpd_epi32, addr 0x68f0b44, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvttpd_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvttps_epi32, addr 0x68f0e7c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvttps_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvttsd_si32, addr 0x68f0b84, size 0x20, virtual false, abstract: false, final false
  static inline int32_t cvttsd_si32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvttsd_si64, addr 0x68f0ba4, size 0x20, virtual false, abstract: false, final false
  static inline int64_t cvttsd_si64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method cvttsd_si64x, addr 0x68f0bc4, size 0x20, virtual false, abstract: false, final false
  static inline int64_t cvttsd_si64x(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method div_pd, addr 0x68effa0, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 div_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method div_sd, addr 0x68eff8c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 div_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method extract_epi16, addr 0x68efaa4, size 0x44, virtual false, abstract: false, final false
  static inline uint16_t extract_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// @brief Method get_IsSse2Supported, addr 0x68ed304, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSse2Supported();

  /// [DebuggerStepThrough]
  /// @brief Method insert_epi16, addr 0x68efae8, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 insert_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t i, int32_t imm8);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method load_si128, addr 0x68f0fb4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 load_si128(void* ptr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method loadu_si128, addr 0x68f0fc0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 loadu_si128(void* ptr);

  /// @brief Method loadu_si32, addr 0x68f0fa0, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 loadu_si32(void* mem_addr);

  /// [DebuggerStepThrough]
  /// @brief Method madd_epi16, addr 0x68ed740, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 madd_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_epi16, addr 0x68ed7c4, size 0xdc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_epu8, addr 0x68ed8a0, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_pd, addr 0x68f004c, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_sd, addr 0x68effc4, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epi16, addr 0x68ed970, size 0xdc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epu8, addr 0x68eda4c, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_pd, addr 0x68f0178, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_sd, addr 0x68f00f0, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method move_epi64, addr 0x68ef884, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 move_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method move_sd, addr 0x68f0f98, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 move_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method movemask_epi8, addr 0x68efb30, size 0x68, virtual false, abstract: false, final false
  static inline int32_t movemask_epi8(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method movemask_pd, addr 0x68f0f2c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t movemask_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mul_epu32, addr 0x68edc74, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_epu32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mul_pd, addr 0x68f0230, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mul_sd, addr 0x68f021c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mulhi_epi16, addr 0x68edb1c, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mulhi_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mulhi_epu16, addr 0x68edb90, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mulhi_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mullo_epi16, addr 0x68edc04, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mullo_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method or_pd, addr 0x68f038c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 or_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method or_si128, addr 0x68ef27c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 or_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method packs_epi16, addr 0x68ef88c, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 packs_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method packs_epi32, addr 0x68ef944, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 packs_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method packus_epi16, addr 0x68efa04, size 0xa0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 packus_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sad_epu8, addr 0x68edc80, size 0x154, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sad_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method set1_epi16, addr 0x68ef714, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_epi16(int16_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set1_epi32, addr 0x68ef704, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_epi32(int32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set1_epi64x, addr 0x68ef6fc, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_epi64x(int64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set1_epi8, addr 0x68ef768, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_epi8(int8_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set1_pd, addr 0x68f0ee8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set1_pd(double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set_epi16, addr 0x68ef658, size 0x30, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_epi16(int16_t e7, int16_t e6, int16_t e5, int16_t e4, int16_t e3, int16_t e2, int16_t e1, int16_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method set_epi32, addr 0x68ef644, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_epi32(int32_t e3, int32_t e2, int32_t e1, int32_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method set_epi64x, addr 0x68ef634, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_epi64x(int64_t e1, int64_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method set_epi8, addr 0x68ef688, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_epi8(int8_t e15_, int8_t e14_, int8_t e13_, int8_t e12_, int8_t e11_, int8_t e10_, int8_t e9_, int8_t e8_, int8_t e7_, int8_t e6_, int8_t e5_,
                                                          int8_t e4_, int8_t e3_, int8_t e2_, int8_t e1_, int8_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method set_pd, addr 0x68f0f00, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_pd(double_t e1, double_t e0);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method set_pd1, addr 0x68f0ef4, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_pd1(double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method set_sd, addr 0x68f0edc, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 set_sd(double_t a);

  /// [DebuggerStepThrough]
  /// @brief Method setr_epi16, addr 0x68ef7d4, size 0x30, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setr_epi16(int16_t e7, int16_t e6, int16_t e5, int16_t e4, int16_t e3, int16_t e2, int16_t e1, int16_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method setr_epi32, addr 0x68ef7bc, size 0x18, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setr_epi32(int32_t e3, int32_t e2, int32_t e1, int32_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method setr_epi8, addr 0x68ef804, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setr_epi8(int8_t e15_, int8_t e14_, int8_t e13_, int8_t e12_, int8_t e11_, int8_t e10_, int8_t e9_, int8_t e8_, int8_t e7_, int8_t e6_, int8_t e5_,
                                                           int8_t e4_, int8_t e3_, int8_t e2_, int8_t e1_, int8_t e0_);

  /// [DebuggerStepThrough]
  /// @brief Method setr_pd, addr 0x68f0f0c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setr_pd(double_t e1, double_t e0);

  /// [DebuggerStepThrough]
  /// @brief Method setzero_si128, addr 0x68ef878, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 setzero_si128();

  /// [DebuggerStepThrough]
  /// @brief Method shuffle_epi32, addr 0x68efb98, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shuffle_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method shuffle_pd, addr 0x68f0f40, size 0x58, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shuffle_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method shufflehi_epi16, addr 0x68efc14, size 0x94, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shufflehi_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method shufflelo_epi16, addr 0x68efca8, size 0x94, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shufflelo_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method sll_epi16, addr 0x68ee57c, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sll_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method sll_epi32, addr 0x68ee724, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sll_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method sll_epi64, addr 0x68ee8d8, size 0xdc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sll_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method slli_epi16, addr 0x68ee504, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 slli_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method slli_epi32, addr 0x68ee64c, size 0xd8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 slli_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method slli_epi64, addr 0x68ee7f8, size 0xe0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 slli_epi64(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method slli_si128, addr 0x68ee164, size 0x2b0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 slli_si128(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method sqrt_pd, addr 0x68f02c4, size 0x78, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sqrt_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method sqrt_sd, addr 0x68f0254, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sqrt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sra_epi16, addr 0x68eea98, size 0xe0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sra_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method sra_epi32, addr 0x68eec5c, size 0xe0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sra_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srai_epi16, addr 0x68ee9b4, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srai_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method srai_epi32, addr 0x68eeb78, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srai_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method srl_epi16, addr 0x68eee24, size 0xe0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srl_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srl_epi32, addr 0x68eefe8, size 0xe0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srl_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srl_epi64, addr 0x68ef198, size 0xcc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srl_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 count);

  /// [DebuggerStepThrough]
  /// @brief Method srli_epi16, addr 0x68eed40, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srli_epi16(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method srli_epi32, addr 0x68eef04, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srli_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method srli_epi64, addr 0x68ef0c8, size 0xd0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srli_epi64(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method srli_si128, addr 0x68eed3c, size 0x4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 srli_si128(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method store_si128, addr 0x68f0fcc, size 0x8, virtual false, abstract: false, final false
  static inline void store_si128(void* ptr, ::Unity::Burst::Intrinsics::v128 val);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method storeu_si128, addr 0x68f0fd4, size 0x8, virtual false, abstract: false, final false
  static inline void storeu_si128(void* ptr, ::Unity::Burst::Intrinsics::v128 val);

  /// @brief Method storeu_si32, addr 0x68f0fac, size 0x8, virtual false, abstract: false, final false
  static inline void storeu_si32(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method stream_pd, addr 0x68ed324, size 0x8, virtual false, abstract: false, final false
  static inline void stream_pd(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method stream_si128, addr 0x68ed32c, size 0x8, virtual false, abstract: false, final false
  static inline void stream_si128(void* mem_addr, ::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method stream_si32, addr 0x68ed314, size 0x8, virtual false, abstract: false, final false
  static inline void stream_si32(int32_t* mem_addr, int32_t a);

  /// [DebuggerStepThrough]
  /// @brief Method stream_si64, addr 0x68ed31c, size 0x8, virtual false, abstract: false, final false
  static inline void stream_si64(int64_t* mem_addr, int64_t a);

  /// [DebuggerStepThrough]
  /// @brief Method sub_epi16, addr 0x68ede44, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_epi32, addr 0x68edeb4, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_epi64, addr 0x68edf24, size 0x44, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_epi8, addr 0x68eddd4, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_pd, addr 0x68f0350, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sub_sd, addr 0x68f033c, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sub_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method subs_epi16, addr 0x68edff0, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 subs_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method subs_epi8, addr 0x68edf68, size 0x88, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 subs_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method subs_epu16, addr 0x68ee0f0, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 subs_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method subs_epu8, addr 0x68ee07c, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 subs_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomieq_sd, addr 0x68f0714, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomieq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomige_sd, addr 0x68f0764, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomige_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomigt_sd, addr 0x68f0750, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomigt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomile_sd, addr 0x68f073c, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomile_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomilt_sd, addr 0x68f0728, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomilt_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method ucomineq_sd, addr 0x68f0778, size 0x14, virtual false, abstract: false, final false
  static inline int32_t ucomineq_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_epi16, addr 0x68efdb8, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_epi32, addr 0x68efe34, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_epi64, addr 0x68efe48, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_epi8, addr 0x68efd3c, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpackhi_pd, addr 0x68f0f18, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpackhi_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_epi16, addr 0x68efec8, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_epi32, addr 0x68eff3c, size 0x10, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_epi64, addr 0x68eff4c, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_epi8, addr 0x68efe54, size 0x74, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method unpacklo_pd, addr 0x68f0f24, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 unpacklo_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method xor_pd, addr 0x68f0398, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 xor_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method xor_si128, addr 0x68ef288, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 xor_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Sse2();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse2", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Sse2(X86_Sse2&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse2", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Sse2(X86_Sse2 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17783 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Sse2) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Sse3
class CORDL_TYPE X86_Sse3 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method addsub_pd, addr 0x68f1028, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 addsub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method addsub_ps, addr 0x68f0fe8, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 addsub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// @brief Method get_IsSse3Supported, addr 0x68f0fe0, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSse3Supported();

  /// [DebuggerStepThrough]
  /// @brief Method hadd_pd, addr 0x68f104c, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hadd_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hadd_ps, addr 0x68f1070, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hadd_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hsub_pd, addr 0x68f10b0, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hsub_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hsub_ps, addr 0x68f10d4, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hsub_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method movedup_pd, addr 0x68f1114, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 movedup_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method movehdup_ps, addr 0x68f111c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 movehdup_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method moveldup_ps, addr 0x68f1128, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 moveldup_ps(::Unity::Burst::Intrinsics::v128 a);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Sse3();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse3", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Sse3(X86_Sse3&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse3", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Sse3(X86_Sse3 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17784 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Sse3) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Sse4_1
class CORDL_TYPE X86_Sse4_1 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method MK_INSERTPS_NDX, addr 0x68f2a70, size 0x10, virtual false, abstract: false, final false
  static inline int32_t MK_INSERTPS_NDX(int32_t srcField, int32_t dstField, int32_t zeroMask);

  /// @brief Method RoundDImpl, addr 0x68f2484, size 0x1b0, virtual false, abstract: false, final false
  static inline double_t RoundDImpl(double_t d, int32_t roundingMode);

  /// [DebuggerStepThrough]
  /// @brief Method blend_epi16, addr 0x68f13bc, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blend_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method blend_pd, addr 0x68f1148, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blend_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method blend_ps, addr 0x68f11c4, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blend_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method blendv_epi8, addr 0x68f1340, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blendv_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method blendv_pd, addr 0x68f1240, size 0x84, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blendv_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method blendv_ps, addr 0x68f12c4, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 blendv_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method ceil_pd, addr 0x68f26b0, size 0x38, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 ceil_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method ceil_ps, addr 0x68f27a8, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 ceil_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method ceil_sd, addr 0x68f27f8, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 ceil_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method ceil_ss, addr 0x68f2894, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 ceil_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cmpeq_epi64, addr 0x68f1f58, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpeq_epi64(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi16_epi32, addr 0x68f206c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi16_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi16_epi64, addr 0x68f20cc, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi16_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi32_epi64, addr 0x68f210c, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi32_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi8_epi16, addr 0x68f1f6c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi8_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi8_epi32, addr 0x68f1fcc, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi8_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepi8_epi64, addr 0x68f202c, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepi8_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu16_epi32, addr 0x68f224c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu16_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu16_epi64, addr 0x68f22ac, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu16_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu32_epi64, addr 0x68f22ec, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu32_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu8_epi16, addr 0x68f214c, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu8_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu8_epi32, addr 0x68f21ac, size 0x60, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu8_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method cvtepu8_epi64, addr 0x68f220c, size 0x40, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cvtepu8_epi64(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method dp_pd, addr 0x68f1438, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 dp_pd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method dp_ps, addr 0x68f1480, size 0xa0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 dp_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method extract_epi32, addr 0x68f15ec, size 0x44, virtual false, abstract: false, final false
  static inline int32_t extract_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method extract_epi64, addr 0x68f1630, size 0x44, virtual false, abstract: false, final false
  static inline int64_t extract_epi64(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method extract_epi8, addr 0x68f15a8, size 0x44, virtual false, abstract: false, final false
  static inline uint8_t extract_epi8(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method extract_ps, addr 0x68f1520, size 0x44, virtual false, abstract: false, final false
  static inline int32_t extract_ps(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method extractf_ps, addr 0x68f1564, size 0x44, virtual false, abstract: false, final false
  static inline float_t extractf_ps(::Unity::Burst::Intrinsics::v128 a, int32_t imm8);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method floor_pd, addr 0x68f2678, size 0x38, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 floor_pd(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method floor_ps, addr 0x68f27a0, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 floor_ps(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method floor_sd, addr 0x68f27d4, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 floor_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method floor_ss, addr 0x68f2858, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 floor_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// @brief Method get_IsSse41Supported, addr 0x68f1134, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSse41Supported();

  /// [DebuggerStepThrough]
  /// @brief Method insert_epi32, addr 0x68f173c, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 insert_epi32(::Unity::Burst::Intrinsics::v128 a, int32_t i, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method insert_epi64, addr 0x68f1784, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 insert_epi64(::Unity::Burst::Intrinsics::v128 a, int64_t i, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method insert_epi8, addr 0x68f16f4, size 0x48, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 insert_epi8(::Unity::Burst::Intrinsics::v128 a, uint8_t i, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method insert_ps, addr 0x68f1674, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 insert_ps(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method max_epi32, addr 0x68f18a4, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_epi8, addr 0x68f17cc, size 0xd8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_epu16, addr 0x68f1a4c, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method max_epu32, addr 0x68f1978, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 max_epu32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epi32, addr 0x68f1bf8, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epi8, addr 0x68f1b20, size 0xd8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epu16, addr 0x68f1da0, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epu16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method min_epu32, addr 0x68f1ccc, size 0xd4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 min_epu32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method minpos_epu16, addr 0x68f28d0, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 minpos_epu16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method mpsadbw_epu8, addr 0x68f2940, size 0x130, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mpsadbw_epu8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method mul_epi32, addr 0x68f232c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mul_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mullo_epi32, addr 0x68f2338, size 0x70, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mullo_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method packus_epi32, addr 0x68f1e74, size 0xe4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 packus_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method round_pd, addr 0x68f2634, size 0x44, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 round_pd(::Unity::Burst::Intrinsics::v128 a, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method round_ps, addr 0x68f26e8, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 round_ps(::Unity::Burst::Intrinsics::v128 a, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method round_sd, addr 0x68f27b0, size 0x24, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 round_sd(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method round_ss, addr 0x68f281c, size 0x3c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 round_ss(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t rounding);

  /// [DebuggerStepThrough]
  /// @brief Method stream_load_si128, addr 0x68f113c, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 stream_load_si128(void* mem_addr);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method test_all_ones, addr 0x68f2448, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t test_all_ones(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method test_all_zeros, addr 0x68f2404, size 0x18, virtual false, abstract: false, final false
  static inline int32_t test_all_zeros(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)4)]
  /// @brief Method test_mix_ones_zeroes, addr 0x68f241c, size 0x2c, virtual false, abstract: false, final false
  static inline int32_t test_mix_ones_zeroes(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 mask);

  /// [DebuggerStepThrough]
  /// @brief Method testc_si128, addr 0x68f23c0, size 0x18, virtual false, abstract: false, final false
  static inline int32_t testc_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testnzc_si128, addr 0x68f23d8, size 0x2c, virtual false, abstract: false, final false
  static inline int32_t testnzc_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method testz_si128, addr 0x68f23a8, size 0x18, virtual false, abstract: false, final false
  static inline int32_t testz_si128(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Sse4_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse4_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Sse4_1(X86_Sse4_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse4_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Sse4_1(X86_Sse4_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17785 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Sse4_1) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [Flags]
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/Sse4_2/SIDD
struct CORDL_TYPE Sse4_2_X86_SIDD {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Sse4_2_X86_SIDD_Unwrapped
  enum struct __Sse4_2_X86_SIDD_Unwrapped : int32_t {
    __E_UBYTE_OPS = static_cast<int32_t>(0x0),
    __E_UWORD_OPS = static_cast<int32_t>(0x1),
    __E_SBYTE_OPS = static_cast<int32_t>(0x2),
    __E_SWORD_OPS = static_cast<int32_t>(0x3),
    __E_CMP_EQUAL_ANY = static_cast<int32_t>(0x0),
    __E_CMP_RANGES = static_cast<int32_t>(0x4),
    __E_CMP_EQUAL_EACH = static_cast<int32_t>(0x8),
    __E_CMP_EQUAL_ORDERED = static_cast<int32_t>(0xc),
    __E_POSITIVE_POLARITY = static_cast<int32_t>(0x0),
    __E_NEGATIVE_POLARITY = static_cast<int32_t>(0x10),
    __E_MASKED_POSITIVE_POLARITY = static_cast<int32_t>(0x20),
    __E_MASKED_NEGATIVE_POLARITY = static_cast<int32_t>(0x30),
    __E_LEAST_SIGNIFICANT = static_cast<int32_t>(0x0),
    __E_MOST_SIGNIFICANT = static_cast<int32_t>(0x40),
    __E_BIT_MASK = static_cast<int32_t>(0x0),
    __E_UNIT_MASK = static_cast<int32_t>(0x40),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Sse4_2_X86_SIDD_Unwrapped() const noexcept {
    return static_cast<__Sse4_2_X86_SIDD_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Sse4_2_X86_SIDD();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Sse4_2_X86_SIDD(int32_t value__) noexcept;

  /// @brief Field BIT_MASK value: I32(0)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const BIT_MASK;

  /// @brief Field CMP_EQUAL_ANY value: I32(0)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const CMP_EQUAL_ANY;

  /// @brief Field CMP_EQUAL_EACH value: I32(8)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const CMP_EQUAL_EACH;

  /// @brief Field CMP_EQUAL_ORDERED value: I32(12)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const CMP_EQUAL_ORDERED;

  /// @brief Field CMP_RANGES value: I32(4)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const CMP_RANGES;

  /// @brief Field LEAST_SIGNIFICANT value: I32(0)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const LEAST_SIGNIFICANT;

  /// @brief Field MASKED_NEGATIVE_POLARITY value: I32(48)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const MASKED_NEGATIVE_POLARITY;

  /// @brief Field MASKED_POSITIVE_POLARITY value: I32(32)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const MASKED_POSITIVE_POLARITY;

  /// @brief Field MOST_SIGNIFICANT value: I32(64)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const MOST_SIGNIFICANT;

  /// @brief Field NEGATIVE_POLARITY value: I32(16)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const NEGATIVE_POLARITY;

  /// @brief Field POSITIVE_POLARITY value: I32(0)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const POSITIVE_POLARITY;

  /// @brief Field SBYTE_OPS value: I32(2)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const SBYTE_OPS;

  /// @brief Field SWORD_OPS value: I32(3)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const SWORD_OPS;

  /// @brief Field UBYTE_OPS value: I32(0)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const UBYTE_OPS;

  /// @brief Field UNIT_MASK value: I32(64)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const UNIT_MASK;

  /// @brief Field UWORD_OPS value: I32(1)
  static ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD const UWORD_OPS;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17786 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [CompilerGenerated]
// [UnsafeValueType]
// Dependencies
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/Sse4_2/StrBoolArray/<Bits>e__FixedBuffer
#pragma pack(push, 0)
struct CORDL_TYPE StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer();

  // Ctor Parameters [CppParam { name: "FixedElementField", ty: "uint16_t", modifiers: "", def_value: None, comment: None }]
  constexpr StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer(uint16_t FixedElementField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17787 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field FixedElementField, offset: 0x0, size: 0x2, def value: None
  uint16_t FixedElementField;

  /// @brief Size padding 0x20 - 0x2 = 0x1e, packed as 0x1e
  uint8_t _cordl_size_padding[0x1e];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer, FixedElementField) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies Unity.Burst.Intrinsics.X86::Sse4_2::StrBoolArray::<Bits>e__FixedBuffer
namespace Unity::Burst::Intrinsics {
// Is value type: true
// CS Name: Unity.Burst.Intrinsics.X86/Sse4_2/StrBoolArray
struct CORDL_TYPE Sse4_2_X86_StrBoolArray {
public:
  // Declarations
  using _Bits_e__FixedBuffer = ::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer;

  /// @brief Method GetBit, addr 0x68f3f30, size 0x10, virtual false, abstract: false, final false
  inline bool GetBit(int32_t aindex, int32_t bindex);

  /// @brief Method SetBit, addr 0x68f3f0c, size 0x24, virtual false, abstract: false, final false
  inline void SetBit(int32_t aindex, int32_t bindex, bool val);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Sse4_2_X86_StrBoolArray();

  // Ctor Parameters [CppParam { name: "Bits", ty: "::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer", modifiers: "", def_value: None, comment: None }]
  constexpr Sse4_2_X86_StrBoolArray(::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer Bits) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17788 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// [FixedBuffer(typeof(System.UInt16), 16)]
  /// @brief Field Bits, offset: 0x0, size: 0x20, def value: None
  ::Unity::Burst::Intrinsics::StrBoolArray_Sse4_2_X86__Bits_e__FixedBuffer Bits;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::Intrinsics::Sse4_2_X86_StrBoolArray, Bits) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::Intrinsics::Sse4_2_X86_StrBoolArray) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.IComparable`1<T>, System.IEquatable`1<T>, System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Sse4_2
class CORDL_TYPE X86_Sse4_2 : public ::System::Object {
public:
  // Declarations
  using SIDD = ::Unity::Burst::Intrinsics::Sse4_2_X86_SIDD;

  using StrBoolArray = ::Unity::Burst::Intrinsics::Sse4_2_X86_StrBoolArray;

  /// @brief Field crctab, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_crctab, put = setStaticF_crctab)) ::ArrayW<uint32_t> crctab;

  /// @brief Method ComputeStrCmpIntRes2, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t ComputeStrCmpIntRes2(T* a, int32_t alen, T* b, int32_t blen, int32_t len, int32_t imm8, int32_t allOnes);

  /// @brief Method ComputeStriOutput, addr 0x68f2a88, size 0x48, virtual false, abstract: false, final false
  static inline int32_t ComputeStriOutput(int32_t len, int32_t imm8, int32_t intRes2);

  /// @brief Method ComputeStringLength, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t ComputeStringLength(T* ptr, int32_t max);

  /// @brief Method ComputeStrmOutput, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline ::Unity::Burst::Intrinsics::v128 ComputeStrmOutput(int32_t len, int32_t imm8, T allOnesT, int32_t intRes2);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestra, addr 0x68f3b0c, size 0xc0, virtual false, abstract: false, final false
  static inline int32_t cmpestra(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestrc, addr 0x68f376c, size 0x1c4, virtual false, abstract: false, final false
  static inline int32_t cmpestrc(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestri, addr 0x68f2fe4, size 0x1dc, virtual false, abstract: false, final false
  static inline int32_t cmpestri(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// @brief Method cmpestri_emulation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t cmpestri_emulation(T* a, int32_t alen, T* b, int32_t blen, int32_t len, int32_t imm8, int32_t allOnes, T allOnesT);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestrm, addr 0x68f2e08, size 0x1dc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpestrm(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// @brief Method cmpestrm_emulation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline ::Unity::Burst::Intrinsics::v128 cmpestrm_emulation(T* a, int32_t alen, T* b, int32_t blen, int32_t len, int32_t imm8, int32_t allOnes, T allOnesT);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestro, addr 0x68f394c, size 0x1c0, virtual false, abstract: false, final false
  static inline int32_t cmpestro(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestrs, addr 0x68f3930, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t cmpestrs(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpestrz, addr 0x68f3750, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t cmpestrz(::Unity::Burst::Intrinsics::v128 a, int32_t la, ::Unity::Burst::Intrinsics::v128 b, int32_t lb, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpgt_epi64, addr 0x68f3bcc, size 0x14, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpgt_epi64(::Unity::Burst::Intrinsics::v128 val1, ::Unity::Burst::Intrinsics::v128 val2);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistra, addr 0x68f36a8, size 0xa8, virtual false, abstract: false, final false
  static inline int32_t cmpistra(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistrc, addr 0x68f32b4, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t cmpistrc(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistri, addr 0x68f2c6c, size 0x19c, virtual false, abstract: false, final false
  static inline int32_t cmpistri(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// @brief Method cmpistri_emulation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline int32_t cmpistri_emulation(T* a, T* b, int32_t len, int32_t imm8, int32_t allOnes, T allOnesT);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistrm, addr 0x68f2ad0, size 0x19c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 cmpistrm(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// @brief Method cmpistrm_emulation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*> && ::cordl_internals::type_constraint<T, ::System::IEquatable_1<T>*> && ::cordl_internals::value_type_constraint<T> &&
             ::cordl_internals::default_constructor_constraint<T>)
  static inline ::Unity::Burst::Intrinsics::v128 cmpistrm_emulation(T* a, T* b, int32_t len, int32_t imm8, int32_t allOnes, T allOnesT);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistro, addr 0x68f3448, size 0x260, virtual false, abstract: false, final false
  static inline int32_t cmpistro(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistrs, addr 0x68f3354, size 0xf4, virtual false, abstract: false, final false
  static inline int32_t cmpistrs(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method cmpistrz, addr 0x68f31c0, size 0xf4, virtual false, abstract: false, final false
  static inline int32_t cmpistrz(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t imm8);

  /// [DebuggerStepThrough]
  /// @brief Method crc32_u16, addr 0x68f3cf4, size 0x70, virtual false, abstract: false, final false
  static inline uint32_t crc32_u16(uint32_t crc, uint16_t v);

  /// [DebuggerStepThrough]
  /// @brief Method crc32_u32, addr 0x68f3be0, size 0x80, virtual false, abstract: false, final false
  static inline uint32_t crc32_u32(uint32_t crc, uint32_t v);

  /// [DebuggerStepThrough]
  /// [Obsolete("Use the ulong version of this intrinsic instead.")]
  /// @brief Method crc32_u64, addr 0x68f3d64, size 0x68, virtual false, abstract: false, final false
  static inline uint64_t crc32_u64(uint64_t crc_ul, int64_t v);

  /// [DebuggerStepThrough]
  /// @brief Method crc32_u64, addr 0x68f3dcc, size 0xa8, virtual false, abstract: false, final false
  static inline uint64_t crc32_u64(uint64_t crc_ul, uint64_t v);

  /// [DebuggerStepThrough]
  /// @brief Method crc32_u8, addr 0x68f3c60, size 0x94, virtual false, abstract: false, final false
  static inline uint32_t crc32_u8(uint32_t crc, uint8_t v);

  static inline ::ArrayW<uint32_t> getStaticF_crctab();

  /// @brief Method get_IsSse42Supported, addr 0x68f2a80, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSse42Supported();

  static inline void setStaticF_crctab(::ArrayW<uint32_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Sse4_2();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse4_2", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Sse4_2(X86_Sse4_2&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Sse4_2", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Sse4_2(X86_Sse4_2 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17789 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Sse4_2) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/Ssse3
class CORDL_TYPE X86_Ssse3 : public ::System::Object {
public:
  // Declarations
  /// [DebuggerStepThrough]
  /// @brief Method abs_epi16, addr 0x68f4008, size 0xc4, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 abs_epi16(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method abs_epi32, addr 0x68f40cc, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 abs_epi32(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method abs_epi8, addr 0x68f3f48, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 abs_epi8(::Unity::Burst::Intrinsics::v128 a);

  /// [DebuggerStepThrough]
  /// @brief Method alignr_epi8, addr 0x68f420c, size 0xa0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 alignr_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b, int32_t count);

  /// @brief Method get_IsSsse3Supported, addr 0x68f3f40, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsSsse3Supported();

  /// [DebuggerStepThrough]
  /// @brief Method hadd_epi16, addr 0x68f42ac, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hadd_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hadd_epi32, addr 0x68f43f0, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hadd_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hadds_epi16, addr 0x68f4338, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hadds_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hsub_epi16, addr 0x68f441c, size 0x8c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hsub_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hsub_epi32, addr 0x68f4560, size 0x2c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hsub_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method hsubs_epi16, addr 0x68f44a8, size 0xb8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 hsubs_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method maddubs_epi16, addr 0x68f458c, size 0xa0, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 maddubs_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method mulhrs_epi16, addr 0x68f462c, size 0x7c, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 mulhrs_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method shuffle_epi8, addr 0x68f418c, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 shuffle_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sign_epi16, addr 0x68f4728, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sign_epi16(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sign_epi32, addr 0x68f47a8, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sign_epi32(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

  /// [DebuggerStepThrough]
  /// @brief Method sign_epi8, addr 0x68f46a8, size 0x80, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 sign_epi8(::Unity::Burst::Intrinsics::v128 a, ::Unity::Burst::Intrinsics::v128 b);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_Ssse3();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_Ssse3", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_Ssse3(X86_Ssse3&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_Ssse3", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_Ssse3(X86_Ssse3 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17790 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_Ssse3) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/DoSetCSRTrampoline_00000129$PostfixBurstDelegate
class CORDL_TYPE X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x68f48a8, size 0x58, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(int32_t bits, ::System::AsyncCallback* _cordl_fixed_empty_name_whitespace, ::System::Object* _cordl_fixed_empty_name_whitespace_param_2);

  /// @brief Method EndInvoke, addr 0x68f4900, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x68f4894, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(int32_t bits);

  static inline ::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                           ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x68f4828, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate(X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate(X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17791 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.IntPtr, System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/DoSetCSRTrampoline_00000129$BurstDirectCall
class CORDL_TYPE X86_DoSetCSRTrampoline_00000129$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x68f4a18, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x68f490c, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x68f4a30, size 0x90, virtual false, abstract: false, final false
  static inline void Invoke(int32_t bits);

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_DoSetCSRTrampoline_00000129$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_DoSetCSRTrampoline_00000129$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_DoSetCSRTrampoline_00000129$BurstDirectCall(X86_DoSetCSRTrampoline_00000129$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_DoSetCSRTrampoline_00000129$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_DoSetCSRTrampoline_00000129$BurstDirectCall(X86_DoSetCSRTrampoline_00000129$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17792 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/DoGetCSRTrampoline_0000012A$PostfixBurstDelegate
class CORDL_TYPE X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x68f4b3c, size 0x1c, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* _cordl_fixed_empty_name_whitespace, ::System::Object* _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method EndInvoke, addr 0x68f4b58, size 0x24, virtual true, abstract: false, final false
  inline int32_t EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x68f4b28, size 0x14, virtual true, abstract: false, final false
  inline int32_t Invoke();

  static inline ::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                           ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x68f4ac0, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate(X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate(X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17793 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// Dependencies System.IntPtr, System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86/DoGetCSRTrampoline_0000012A$BurstDirectCall
class CORDL_TYPE X86_DoGetCSRTrampoline_0000012A$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x68f4c88, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x68f4b7c, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x68f4ca0, size 0x80, virtual false, abstract: false, final false
  static inline int32_t Invoke();

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86_DoGetCSRTrampoline_0000012A$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86_DoGetCSRTrampoline_0000012A$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86_DoGetCSRTrampoline_0000012A$BurstDirectCall(X86_DoGetCSRTrampoline_0000012A$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86_DoGetCSRTrampoline_0000012A$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86_DoGetCSRTrampoline_0000012A$BurstDirectCall(X86_DoGetCSRTrampoline_0000012A$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17794 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
// [BurstCompile]
// Dependencies System.Object
namespace Unity::Burst::Intrinsics {
// Is value type: false
// CS Name: Unity.Burst.Intrinsics.X86
class CORDL_TYPE X86 : public ::System::Object {
public:
  // Declarations
  using Avx = ::Unity::Burst::Intrinsics::X86_Avx;

  using Avx2 = ::Unity::Burst::Intrinsics::X86_Avx2;

  using Bmi1 = ::Unity::Burst::Intrinsics::X86_Bmi1;

  using Bmi2 = ::Unity::Burst::Intrinsics::X86_Bmi2;

  using DoGetCSRTrampoline_0000012A$BurstDirectCall = ::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$BurstDirectCall;

  using DoGetCSRTrampoline_0000012A$PostfixBurstDelegate = ::Unity::Burst::Intrinsics::X86_DoGetCSRTrampoline_0000012A$PostfixBurstDelegate;

  using DoSetCSRTrampoline_00000129$BurstDirectCall = ::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$BurstDirectCall;

  using DoSetCSRTrampoline_00000129$PostfixBurstDelegate = ::Unity::Burst::Intrinsics::X86_DoSetCSRTrampoline_00000129$PostfixBurstDelegate;

  using F16C = ::Unity::Burst::Intrinsics::X86_F16C;

  using Fma = ::Unity::Burst::Intrinsics::X86_Fma;

  using MXCSRBits = ::Unity::Burst::Intrinsics::X86_MXCSRBits;

  using Popcnt = ::Unity::Burst::Intrinsics::X86_Popcnt;

  using RoundingMode = ::Unity::Burst::Intrinsics::X86_RoundingMode;

  using RoundingScope = ::Unity::Burst::Intrinsics::X86_RoundingScope;

  using Sse = ::Unity::Burst::Intrinsics::X86_Sse;

  using Sse2 = ::Unity::Burst::Intrinsics::X86_Sse2;

  using Sse3 = ::Unity::Burst::Intrinsics::X86_Sse3;

  using Sse4_1 = ::Unity::Burst::Intrinsics::X86_Sse4_1;

  using Sse4_2 = ::Unity::Burst::Intrinsics::X86_Sse4_2;

  using Ssse3 = ::Unity::Burst::Intrinsics::X86_Ssse3;

  /// @brief Method BurstIntrinsicGetCSRFromManaged, addr 0x68e2994, size 0x8, virtual false, abstract: false, final false
  static inline int32_t BurstIntrinsicGetCSRFromManaged();

  /// @brief Method BurstIntrinsicSetCSRFromManaged, addr 0x68e2990, size 0x4, virtual false, abstract: false, final false
  static inline void BurstIntrinsicSetCSRFromManaged(int32_t _);

  /// [BurstCompile(CompileSynchronously = true)]
  /// [MonoPInvokeCallback(typeof(Unity.Burst.Intrinsics.Unity.Burst.Intrinsics.X86::DoGetCSRTrampoline_0000012A$PostfixBurstDelegate))]
  /// @brief Method DoGetCSRTrampoline, addr 0x68e28f0, size 0x8, virtual false, abstract: false, final false
  static inline int32_t DoGetCSRTrampoline();

  /// [BurstCompile(CompileSynchronously = true)]
  /// @brief Method DoGetCSRTrampoline$BurstManaged, addr 0x68e29c8, size 0x8, virtual false, abstract: false, final false
  static inline int32_t DoGetCSRTrampoline$BurstManaged();

  /// [BurstCompile(CompileSynchronously = true)]
  /// [MonoPInvokeCallback(typeof(Unity.Burst.Intrinsics.Unity.Burst.Intrinsics.X86::DoSetCSRTrampoline_00000129$PostfixBurstDelegate))]
  /// @brief Method DoSetCSRTrampoline, addr 0x68e28e8, size 0x8, virtual false, abstract: false, final false
  static inline void DoSetCSRTrampoline(int32_t bits);

  /// [BurstCompile(CompileSynchronously = true)]
  /// @brief Method DoSetCSRTrampoline$BurstManaged, addr 0x68e29bc, size 0x4, virtual false, abstract: false, final false
  static inline void DoSetCSRTrampoline$BurstManaged(int32_t bits);

  /// @brief Method GenericCSharpLoad, addr 0x68e28f8, size 0xc, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::v128 GenericCSharpLoad(void* ptr);

  /// @brief Method GenericCSharpStore, addr 0x68e2904, size 0x8, virtual false, abstract: false, final false
  static inline void GenericCSharpStore(void* ptr, ::Unity::Burst::Intrinsics::v128 val);

  /// @brief Method IsNaN, addr 0x68e2968, size 0x14, virtual false, abstract: false, final false
  static inline bool IsNaN(uint32_t v);

  /// @brief Method IsNaN, addr 0x68e297c, size 0x14, virtual false, abstract: false, final false
  static inline bool IsNaN(uint64_t v);

  /// @brief Method Saturate_To_Int16, addr 0x68e2938, size 0x20, virtual false, abstract: false, final false
  static inline int16_t Saturate_To_Int16(int32_t val);

  /// @brief Method Saturate_To_Int8, addr 0x68e290c, size 0x1c, virtual false, abstract: false, final false
  static inline int8_t Saturate_To_Int8(int32_t val);

  /// @brief Method Saturate_To_UnsignedInt16, addr 0x68e2958, size 0x10, virtual false, abstract: false, final false
  static inline uint16_t Saturate_To_UnsignedInt16(int32_t val);

  /// @brief Method Saturate_To_UnsignedInt8, addr 0x68e2928, size 0x10, virtual false, abstract: false, final false
  static inline uint8_t Saturate_To_UnsignedInt8(int32_t val);

  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method get_MXCSR, addr 0x68e29ac, size 0x8, virtual false, abstract: false, final false
  static inline ::Unity::Burst::Intrinsics::X86_MXCSRBits get_MXCSR();

  /// @brief Method getcsr_raw, addr 0x68e299c, size 0x8, virtual false, abstract: false, final false
  static inline int32_t getcsr_raw();

  /// [BurstTargetCpu((Unity.Burst.BurstTargetCpu)3)]
  /// @brief Method set_MXCSR, addr 0x68e29b4, size 0x8, virtual false, abstract: false, final false
  static inline void set_MXCSR(::Unity::Burst::Intrinsics::X86_MXCSRBits value);

  /// @brief Method setcsr_raw, addr 0x68e29a4, size 0x8, virtual false, abstract: false, final false
  static inline void setcsr_raw(int32_t bits);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X86();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X86", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X86(X86&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X86", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X86(X86 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17795 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::Intrinsics::X86) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::Intrinsics
