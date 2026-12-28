#pragma once
// IWYU pragma private; include "Unity/Collections/xxHash3.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(xxHash3)
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace Unity::Collections {
struct StreamingState_xxHash3_StreamingStateData;
}
namespace Unity::Collections {
class xxHash3_Hash128Long_00000A82$BurstDirectCall;
}
namespace Unity::Collections {
class xxHash3_Hash128Long_00000A82$PostfixBurstDelegate;
}
namespace Unity::Collections {
class xxHash3_Hash64Long_00000A7B$BurstDirectCall;
}
namespace Unity::Collections {
class xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate;
}
namespace Unity::Collections {
struct xxHash3_StreamingState;
}
namespace Unity::Collections {
struct xxHash3_ulong2;
}
namespace Unity::Mathematics {
struct uint2;
}
namespace Unity::Mathematics {
struct uint4;
}
// Forward declare root types
namespace Unity::Collections {
class xxHash3;
}
namespace Unity::Collections {
class xxHash3_Hash128Long_00000A82$BurstDirectCall;
}
namespace Unity::Collections {
class xxHash3_Hash128Long_00000A82$PostfixBurstDelegate;
}
namespace Unity::Collections {
class xxHash3_Hash64Long_00000A7B$BurstDirectCall;
}
namespace Unity::Collections {
class xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate;
}
namespace Unity::Collections {
struct StreamingState_xxHash3_StreamingStateData;
}
namespace Unity::Collections {
struct xxHash3_StreamingState;
}
namespace Unity::Collections {
struct xxHash3_ulong2;
}
// Write type traits
MARK_REF_T(::Unity::Collections::xxHash3*);
MARK_REF_T(::Unity::Collections::xxHash3_Hash128Long_00000A82$BurstDirectCall*);
MARK_REF_T(::Unity::Collections::xxHash3_Hash128Long_00000A82$PostfixBurstDelegate*);
MARK_REF_T(::Unity::Collections::xxHash3_Hash64Long_00000A7B$BurstDirectCall*);
MARK_REF_T(::Unity::Collections::xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate*);
MARK_VAL_T(::Unity::Collections::StreamingState_xxHash3_StreamingStateData);
MARK_VAL_T(::Unity::Collections::xxHash3_StreamingState);
MARK_VAL_T(::Unity::Collections::xxHash3_ulong2);
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3*, "Unity.Collections", "xxHash3");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_Hash128Long_00000A82$BurstDirectCall*, "Unity.Collections", "xxHash3/Hash128Long_00000A82$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_Hash128Long_00000A82$PostfixBurstDelegate*, "Unity.Collections", "xxHash3/Hash128Long_00000A82$PostfixBurstDelegate");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_Hash64Long_00000A7B$BurstDirectCall*, "Unity.Collections", "xxHash3/Hash64Long_00000A7B$BurstDirectCall");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate*, "Unity.Collections", "xxHash3/Hash64Long_00000A7B$PostfixBurstDelegate");
DEFINE_IL2CPP_CLASS(::Unity::Collections::StreamingState_xxHash3_StreamingStateData, "Unity.Collections", "xxHash3/StreamingState/StreamingStateData");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_StreamingState, "Unity.Collections", "xxHash3/StreamingState");
DEFINE_IL2CPP_CLASS(::Unity::Collections::xxHash3_ulong2, "Unity.Collections", "xxHash3/ulong2");
// Dependencies
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.xxHash3/StreamingState/StreamingStateData
struct CORDL_TYPE StreamingState_xxHash3_StreamingStateData {
public:
  // Declarations
  /// @brief Field Acc, offset 0x0, size 0x8
  __declspec(property(get = __cordl_internal_get_Acc, put = __cordl_internal_set_Acc)) uint64_t Acc;

  /// @brief Field Buffer, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_Buffer, put = __cordl_internal_set_Buffer)) uint8_t Buffer;

  /// @brief Field BufferedSize, offset 0x144, size 0x4
  __declspec(property(get = __cordl_internal_get_BufferedSize, put = __cordl_internal_set_BufferedSize)) int32_t BufferedSize;

  /// @brief Field IsHash64, offset 0x140, size 0x4
  __declspec(property(get = __cordl_internal_get_IsHash64, put = __cordl_internal_set_IsHash64)) int32_t IsHash64;

  /// @brief Field NbStripesSoFar, offset 0x148, size 0x4
  __declspec(property(get = __cordl_internal_get_NbStripesSoFar, put = __cordl_internal_set_NbStripesSoFar)) int32_t NbStripesSoFar;

  /// @brief Field SecretKey, offset 0x160, size 0x1
  __declspec(property(get = __cordl_internal_get_SecretKey, put = __cordl_internal_set_SecretKey)) uint8_t SecretKey;

  /// @brief Field Seed, offset 0x158, size 0x8
  __declspec(property(get = __cordl_internal_get_Seed, put = __cordl_internal_set_Seed)) uint64_t Seed;

  /// @brief Field TotalLength, offset 0x150, size 0x8
  __declspec(property(get = __cordl_internal_get_TotalLength, put = __cordl_internal_set_TotalLength)) int64_t TotalLength;

  /// @brief Field _PadEnd, offset 0x21c, size 0x1
  __declspec(property(get = __cordl_internal_get__PadEnd, put = __cordl_internal_set__PadEnd)) uint8_t _PadEnd;

  constexpr uint64_t const& __cordl_internal_get_Acc() const;

  constexpr uint64_t& __cordl_internal_get_Acc();

  constexpr uint8_t const& __cordl_internal_get_Buffer() const;

  constexpr uint8_t& __cordl_internal_get_Buffer();

  constexpr int32_t const& __cordl_internal_get_BufferedSize() const;

  constexpr int32_t& __cordl_internal_get_BufferedSize();

  constexpr int32_t const& __cordl_internal_get_IsHash64() const;

  constexpr int32_t& __cordl_internal_get_IsHash64();

  constexpr int32_t const& __cordl_internal_get_NbStripesSoFar() const;

  constexpr int32_t& __cordl_internal_get_NbStripesSoFar();

  constexpr uint8_t const& __cordl_internal_get_SecretKey() const;

  constexpr uint8_t& __cordl_internal_get_SecretKey();

  constexpr uint64_t const& __cordl_internal_get_Seed() const;

  constexpr uint64_t& __cordl_internal_get_Seed();

  constexpr int64_t const& __cordl_internal_get_TotalLength() const;

  constexpr int64_t& __cordl_internal_get_TotalLength();

  constexpr uint8_t const& __cordl_internal_get__PadEnd() const;

  constexpr uint8_t& __cordl_internal_get__PadEnd();

  constexpr void __cordl_internal_set_Acc(uint64_t value);

  constexpr void __cordl_internal_set_Buffer(uint8_t value);

  constexpr void __cordl_internal_set_BufferedSize(int32_t value);

  constexpr void __cordl_internal_set_IsHash64(int32_t value);

  constexpr void __cordl_internal_set_NbStripesSoFar(int32_t value);

  constexpr void __cordl_internal_set_SecretKey(uint8_t value);

  constexpr void __cordl_internal_set_Seed(uint64_t value);

  constexpr void __cordl_internal_set_TotalLength(int64_t value);

  constexpr void __cordl_internal_set__PadEnd(uint8_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StreamingState_xxHash3_StreamingStateData();

  // Ctor Parameters [CppParam { name: "Acc", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Buffer", ty: "uint8_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "IsHash64", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "BufferedSize", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "NbStripesSoFar", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "TotalLength", ty: "int64_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "Seed", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "SecretKey", ty: "uint8_t", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "_PadEnd", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr StreamingState_xxHash3_StreamingStateData(uint64_t Acc, uint8_t Buffer, int32_t IsHash64, int32_t BufferedSize, int32_t NbStripesSoFar, int64_t TotalLength, uint64_t Seed,
                                                      uint8_t SecretKey, uint8_t _PadEnd) noexcept;

private:
  /// @brief Explicitly laid out type with union based offsets
  union {
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x0
      uint8_t ___Acc_padding[0x0];
      /// @brief Field Acc, offset: 0x0, size: 0x8, def value: None
      uint64_t ___Acc;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x0 for alignment
      uint8_t ___Acc_padding_forAlignment[0x0];
      /// @brief Field Acc, offset: 0x0, size: 0x8, def value: None
      uint64_t ___Acc_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x40
      uint8_t ___Buffer_padding[0x40];
      /// @brief Field Buffer, offset: 0x40, size: 0x1, def value: None
      uint8_t ___Buffer;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x40 for alignment
      uint8_t ___Buffer_padding_forAlignment[0x40];
      /// @brief Field Buffer, offset: 0x40, size: 0x1, def value: None
      uint8_t ___Buffer_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x140
      uint8_t ___IsHash64_padding[0x140];
      /// @brief Field IsHash64, offset: 0x140, size: 0x4, def value: None
      int32_t ___IsHash64;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x140 for alignment
      uint8_t ___IsHash64_padding_forAlignment[0x140];
      /// @brief Field IsHash64, offset: 0x140, size: 0x4, def value: None
      int32_t ___IsHash64_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x144
      uint8_t ___BufferedSize_padding[0x144];
      /// @brief Field BufferedSize, offset: 0x144, size: 0x4, def value: None
      int32_t ___BufferedSize;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x144 for alignment
      uint8_t ___BufferedSize_padding_forAlignment[0x144];
      /// @brief Field BufferedSize, offset: 0x144, size: 0x4, def value: None
      int32_t ___BufferedSize_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x148
      uint8_t ___NbStripesSoFar_padding[0x148];
      /// @brief Field NbStripesSoFar, offset: 0x148, size: 0x4, def value: None
      int32_t ___NbStripesSoFar;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x148 for alignment
      uint8_t ___NbStripesSoFar_padding_forAlignment[0x148];
      /// @brief Field NbStripesSoFar, offset: 0x148, size: 0x4, def value: None
      int32_t ___NbStripesSoFar_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x150
      uint8_t ___TotalLength_padding[0x150];
      /// @brief Field TotalLength, offset: 0x150, size: 0x8, def value: None
      int64_t ___TotalLength;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x150 for alignment
      uint8_t ___TotalLength_padding_forAlignment[0x150];
      /// @brief Field TotalLength, offset: 0x150, size: 0x8, def value: None
      int64_t ___TotalLength_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x158
      uint8_t ___Seed_padding[0x158];
      /// @brief Field Seed, offset: 0x158, size: 0x8, def value: None
      uint64_t ___Seed;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x158 for alignment
      uint8_t ___Seed_padding_forAlignment[0x158];
      /// @brief Field Seed, offset: 0x158, size: 0x8, def value: None
      uint64_t ___Seed_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x160
      uint8_t ___SecretKey_padding[0x160];
      /// @brief Field SecretKey, offset: 0x160, size: 0x1, def value: None
      uint8_t ___SecretKey;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x160 for alignment
      uint8_t ___SecretKey_padding_forAlignment[0x160];
      /// @brief Field SecretKey, offset: 0x160, size: 0x1, def value: None
      uint8_t ___SecretKey_forAlignment;
    };
#pragma pack(push, tp, 1)
    struct {
      /// @brief Padding field 0x21c
      uint8_t ____PadEnd_padding[0x21c];
      /// @brief Field _PadEnd, offset: 0x21c, size: 0x1, def value: None
      uint8_t ____PadEnd;
    };
#pragma pack(pop, tp)
    struct {
      /// @brief Padding field 0x21c for alignment
      uint8_t ____PadEnd_padding_forAlignment[0x21c];
      /// @brief Field _PadEnd, offset: 0x21c, size: 0x1, def value: None
      uint8_t ____PadEnd_forAlignment;
    };
  };

public:
  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16020 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x220 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::StreamingState_xxHash3_StreamingStateData) == 0x220, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// [GenerateTestsForBurstCompatibility]
// Dependencies Unity.Collections.xxHash3::StreamingState::StreamingStateData
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.xxHash3/StreamingState
struct CORDL_TYPE xxHash3_StreamingState {
public:
  // Declarations
  using StreamingStateData = ::Unity::Collections::StreamingState_xxHash3_StreamingStateData;

  __declspec(property(get = get_Acc)) uint64_t* Acc;

  __declspec(property(get = get_Buffer)) uint8_t* Buffer;

  /// @brief Field INTERNAL_BUFFER_SIZE, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_INTERNAL_BUFFER_SIZE, put = setStaticF_INTERNAL_BUFFER_SIZE)) int32_t INTERNAL_BUFFER_SIZE;

  /// @brief Field INTERNAL_BUFFER_STRIPES, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_INTERNAL_BUFFER_STRIPES, put = setStaticF_INTERNAL_BUFFER_STRIPES)) int32_t INTERNAL_BUFFER_STRIPES;

  /// @brief Field NB_STRIPES_PER_BLOCK, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_NB_STRIPES_PER_BLOCK, put = setStaticF_NB_STRIPES_PER_BLOCK)) int32_t NB_STRIPES_PER_BLOCK;

  /// @brief Field SECRET_LIMIT, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_SECRET_LIMIT, put = setStaticF_SECRET_LIMIT)) int32_t SECRET_LIMIT;

  __declspec(property(get = get_SecretKey)) uint8_t* SecretKey;

  /// [Conditional("ENABLE_UNITY_COLLECTIONS_CHECKS")]
  /// [Conditional("UNITY_DOTS_DEBUG")]
  /// @brief Method CheckKeySize, addr 0x691aa18, size 0xa4, virtual false, abstract: false, final false
  inline void CheckKeySize(int32_t isHash64);

  /// @brief Method ConsumeStripes, addr 0x691a304, size 0x178, virtual false, abstract: false, final false
  inline void ConsumeStripes(uint64_t* acc, ::by_ref<int32_t> nbStripesSoFar, uint8_t* input, int64_t totalStripes, uint8_t* secret, int32_t isHash64);

  /// @brief Method DigestHash128, addr 0x691a47c, size 0x1a4, virtual false, abstract: false, final false
  inline ::Unity::Mathematics::uint4 DigestHash128();

  /// @brief Method DigestHash64, addr 0x691a8c4, size 0x154, virtual false, abstract: false, final false
  inline ::Unity::Mathematics::uint2 DigestHash64();

  /// @brief Method DigestLong, addr 0x691a620, size 0x2a4, virtual false, abstract: false, final false
  inline void DigestLong(uint64_t* acc, uint8_t* secret, int32_t isHash64);

  /// @brief Method Reset, addr 0x6919e48, size 0x204, virtual false, abstract: false, final false
  inline void Reset(bool isHash64, uint64_t seed);

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32) })]
  /// @brief Method Update, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline void Update(/* [IsReadOnly] */ ::by_ref<T const> input);

  /// @brief Method Update, addr 0x691a058, size 0x2a4, virtual false, abstract: false, final false
  inline void Update(void* input, int32_t length);

  /// @brief Method .ctor, addr 0x6919dc8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(bool isHash64, uint64_t seed);

  static inline int32_t getStaticF_INTERNAL_BUFFER_SIZE();

  static inline int32_t getStaticF_INTERNAL_BUFFER_STRIPES();

  static inline int32_t getStaticF_NB_STRIPES_PER_BLOCK();

  static inline int32_t getStaticF_SECRET_LIMIT();

  /// [DebuggerStepThrough]
  /// @brief Method get_Acc, addr 0x691a04c, size 0x4, virtual false, abstract: false, final false
  inline uint64_t* get_Acc();

  /// [DebuggerStepThrough]
  /// @brief Method get_Buffer, addr 0x691a2fc, size 0x8, virtual false, abstract: false, final false
  inline uint8_t* get_Buffer();

  /// [DebuggerStepThrough]
  /// @brief Method get_SecretKey, addr 0x691a050, size 0x8, virtual false, abstract: false, final false
  inline uint8_t* get_SecretKey();

  static inline void setStaticF_INTERNAL_BUFFER_SIZE(int32_t value);

  static inline void setStaticF_INTERNAL_BUFFER_STRIPES(int32_t value);

  static inline void setStaticF_NB_STRIPES_PER_BLOCK(int32_t value);

  static inline void setStaticF_SECRET_LIMIT(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_StreamingState();

  // Ctor Parameters [CppParam { name: "State", ty: "::Unity::Collections::StreamingState_xxHash3_StreamingStateData", modifiers: "", def_value: None, comment: None }]
  constexpr xxHash3_StreamingState(::Unity::Collections::StreamingState_xxHash3_StreamingStateData State) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16021 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x220 };

  /// @brief Field State, offset: 0x0, size: 0x220, def value: None
  ::Unity::Collections::StreamingState_xxHash3_StreamingStateData State;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::xxHash3_StreamingState, State) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::xxHash3_StreamingState) == 0x220, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// Dependencies
namespace Unity::Collections {
// Is value type: true
// CS Name: Unity.Collections.xxHash3/ulong2
struct CORDL_TYPE xxHash3_ulong2 {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x69192f8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(uint64_t x, uint64_t y);

  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_ulong2();

  // Ctor Parameters [CppParam { name: "x", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "y", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr xxHash3_ulong2(uint64_t x, uint64_t y) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16022 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field x, offset: 0x0, size: 0x8, def value: None
  uint64_t x;

  /// @brief Field y, offset: 0x8, size: 0x8, def value: None
  uint64_t y;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Collections::xxHash3_ulong2, x) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Collections::xxHash3_ulong2, y) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Unity::Collections::xxHash3_ulong2) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.xxHash3/Hash64Long_00000A7B$PostfixBurstDelegate
class CORDL_TYPE xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x691aba4, size 0x64, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::System::AsyncCallback* _cordl_fixed_empty_name_whitespace,
                                             ::System::Object* _cordl_fixed_empty_name_whitespace_param_5);

  /// @brief Method EndInvoke, addr 0x691ac08, size 0x24, virtual true, abstract: false, final false
  inline uint64_t EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x691ab90, size 0x14, virtual true, abstract: false, final false
  inline uint64_t Invoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret);

  static inline ::Unity::Collections::xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                 ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x691ab10, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate(xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate(xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16023 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// Dependencies System.IntPtr, System.Object
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.xxHash3/Hash64Long_00000A7B$BurstDirectCall
class CORDL_TYPE xxHash3_Hash64Long_00000A7B$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x691ad38, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x691ac2c, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6918ed0, size 0x1b4, virtual false, abstract: false, final false
  static inline uint64_t Invoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret);

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_Hash64Long_00000A7B$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash64Long_00000A7B$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  xxHash3_Hash64Long_00000A7B$BurstDirectCall(xxHash3_Hash64Long_00000A7B$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash64Long_00000A7B$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  xxHash3_Hash64Long_00000A7B$BurstDirectCall(xxHash3_Hash64Long_00000A7B$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16024 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::xxHash3_Hash64Long_00000A7B$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.xxHash3/Hash128Long_00000A82$PostfixBurstDelegate
class CORDL_TYPE xxHash3_Hash128Long_00000A82$PostfixBurstDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x691ade4, size 0xc4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::by_ref<::Unity::Mathematics::uint4> result,
                                             ::System::AsyncCallback* _cordl_fixed_empty_name_whitespace, ::System::Object* _cordl_fixed_empty_name_whitespace_param_6);

  /// @brief Method EndInvoke, addr 0x691aea8, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x691add0, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::by_ref<::Unity::Mathematics::uint4> result);

  static inline ::Unity::Collections::xxHash3_Hash128Long_00000A82$PostfixBurstDelegate* New_ctor(::System::Object* _cordl_fixed_empty_name_whitespace,
                                                                                                  ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

  /// @brief Method .ctor, addr 0x691ad50, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* _cordl_fixed_empty_name_whitespace, ::System::IntPtr _cordl_fixed_empty_name_whitespace_param_1);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_Hash128Long_00000A82$PostfixBurstDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash128Long_00000A82$PostfixBurstDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  xxHash3_Hash128Long_00000A82$PostfixBurstDelegate(xxHash3_Hash128Long_00000A82$PostfixBurstDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash128Long_00000A82$PostfixBurstDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  xxHash3_Hash128Long_00000A82$PostfixBurstDelegate(xxHash3_Hash128Long_00000A82$PostfixBurstDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16025 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::xxHash3_Hash128Long_00000A82$PostfixBurstDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// Dependencies System.IntPtr, System.Object
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.xxHash3/Hash128Long_00000A82$BurstDirectCall
class CORDL_TYPE xxHash3_Hash128Long_00000A82$BurstDirectCall : public ::System::Object {
public:
  // Declarations
  /// @brief Field Pointer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Pointer, put = setStaticF_Pointer)) ::System::IntPtr Pointer;

  /// @brief Method GetFunctionPointer, addr 0x691afc0, size 0x18, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetFunctionPointer();

  /// [BurstDiscard]
  /// @brief Method GetFunctionPointerDiscard, addr 0x691aeb4, size 0x10c, virtual false, abstract: false, final false
  static inline void GetFunctionPointerDiscard(::by_ref<::System::IntPtr> _cordl_fixed_empty_name_whitespace);

  /// @brief Method Invoke, addr 0x6919300, size 0x1e4, virtual false, abstract: false, final false
  static inline void Invoke(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::by_ref<::Unity::Mathematics::uint4> result);

  static inline ::System::IntPtr getStaticF_Pointer();

  static inline void setStaticF_Pointer(::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3_Hash128Long_00000A82$BurstDirectCall();

public:
  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash128Long_00000A82$BurstDirectCall", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  xxHash3_Hash128Long_00000A82$BurstDirectCall(xxHash3_Hash128Long_00000A82$BurstDirectCall&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "xxHash3_Hash128Long_00000A82$BurstDirectCall", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  xxHash3_Hash128Long_00000A82$BurstDirectCall(xxHash3_Hash128Long_00000A82$BurstDirectCall const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16026 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::xxHash3_Hash128Long_00000A82$BurstDirectCall) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
// [GenerateTestsForBurstCompatibility]
// [GenerateTestsForBurstCompatibility]
// [BurstCompile]
// [GenerateTestsForBurstCompatibility]
// Dependencies System.Object
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.xxHash3
class CORDL_TYPE xxHash3 : public ::System::Object {
public:
  // Declarations
  using Hash128Long_00000A82$BurstDirectCall = ::Unity::Collections::xxHash3_Hash128Long_00000A82$BurstDirectCall;

  using Hash128Long_00000A82$PostfixBurstDelegate = ::Unity::Collections::xxHash3_Hash128Long_00000A82$PostfixBurstDelegate;

  using Hash64Long_00000A7B$BurstDirectCall = ::Unity::Collections::xxHash3_Hash64Long_00000A7B$BurstDirectCall;

  using Hash64Long_00000A7B$PostfixBurstDelegate = ::Unity::Collections::xxHash3_Hash64Long_00000A7B$PostfixBurstDelegate;

  using StreamingState = ::Unity::Collections::xxHash3_StreamingState;

  using ulong2 = ::Unity::Collections::xxHash3_ulong2;

  /// @brief Method Avalanche, addr 0x691968c, size 0x20, virtual false, abstract: false, final false
  static inline uint64_t Avalanche(uint64_t h64);

  /// @brief Method AvalancheH64, addr 0x69196ac, size 0x38, virtual false, abstract: false, final false
  static inline uint64_t AvalancheH64(uint64_t h64);

  /// @brief Method Avx2Accumulate, addr 0x6917854, size 0x4, virtual false, abstract: false, final false
  static inline void Avx2Accumulate(uint64_t* acc, uint8_t* input, uint8_t* dest, uint8_t* secret, int64_t nbStripes, int32_t isHash64);

  /// @brief Method Avx2Accumulate512, addr 0x691785c, size 0x4, virtual false, abstract: false, final false
  static inline void Avx2Accumulate512(uint64_t* acc, uint8_t* input, uint8_t* dest, uint8_t* secret);

  /// @brief Method Avx2HashLongInternalLoop, addr 0x6917850, size 0x4, virtual false, abstract: false, final false
  static inline void Avx2HashLongInternalLoop(uint64_t* acc, uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, int32_t isHash64);

  /// @brief Method Avx2ScrambleAcc, addr 0x6917858, size 0x4, virtual false, abstract: false, final false
  static inline void Avx2ScrambleAcc(uint64_t* acc, uint8_t* secret);

  /// @brief Method DefaultAccumulate, addr 0x6919a74, size 0x88, virtual false, abstract: false, final false
  static inline void DefaultAccumulate(uint64_t* acc, uint8_t* input, uint8_t* dest, uint8_t* secret, int64_t nbStripes, int32_t isHash64);

  /// @brief Method DefaultAccumulate512, addr 0x6919b30, size 0x50, virtual false, abstract: false, final false
  static inline void DefaultAccumulate512(uint64_t* acc, uint8_t* input, uint8_t* dest, uint8_t* secret, int32_t isHash64);

  /// @brief Method DefaultHashLongInternalLoop, addr 0x69198c0, size 0x1b4, virtual false, abstract: false, final false
  static inline void DefaultHashLongInternalLoop(uint64_t* acc, uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, int32_t isHash64);

  /// @brief Method DefaultScrambleAcc, addr 0x6919afc, size 0x34, virtual false, abstract: false, final false
  static inline void DefaultScrambleAcc(uint64_t* acc, uint8_t* secret);

  /// @brief Method EncodeSecretKey, addr 0x69185a4, size 0x34, virtual false, abstract: false, final false
  static inline void EncodeSecretKey(uint8_t* dst, uint8_t* secret, uint64_t seed);

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32) })]
  /// @brief Method Hash128, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline ::Unity::Mathematics::uint4 Hash128(/* [IsReadOnly] */ ::by_ref<T const> input);

  /// @brief Method Hash128, addr 0x6917e88, size 0xb4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint4 Hash128(void* input, void* destination, int64_t length);

  /// @brief Method Hash128, addr 0x6917ff0, size 0xc0, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint4 Hash128(void* input, void* destination, int64_t length, uint64_t seed);

  /// @brief Method Hash128, addr 0x6917bac, size 0xb0, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint4 Hash128(void* input, int64_t length);

  /// @brief Method Hash128, addr 0x6917f3c, size 0xb4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint4 Hash128(void* input, int64_t length, uint64_t seed);

  /// @brief Method Hash128Internal, addr 0x6917c5c, size 0x22c, virtual false, abstract: false, final false
  static inline void Hash128Internal(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len0To16, addr 0x69185d8, size 0x8c, virtual false, abstract: false, final false
  static inline void Hash128Len0To16(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len129To240, addr 0x6918a20, size 0x354, virtual false, abstract: false, final false
  static inline void Hash128Len129To240(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len17To128, addr 0x6918664, size 0x3bc, virtual false, abstract: false, final false
  static inline void Hash128Len17To128(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len1To3, addr 0x6919084, size 0x9c, virtual false, abstract: false, final false
  static inline void Hash128Len1To3(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len4To8, addr 0x6919124, size 0xb8, virtual false, abstract: false, final false
  static inline void Hash128Len4To8(uint8_t* input, int64_t len, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// @brief Method Hash128Len9To16, addr 0x69191dc, size 0x11c, virtual false, abstract: false, final false
  static inline void Hash128Len9To16(uint8_t* input, int64_t len, uint8_t* secret, uint64_t seed, ::by_ref<::Unity::Mathematics::uint4> result);

  /// [BurstCompile]
  /// [MonoPInvokeCallback(typeof(Unity.Collections.Unity.Collections.xxHash3::Hash128Long_00000A82$PostfixBurstDelegate))]
  /// @brief Method Hash128Long, addr 0x691784c, size 0x4, virtual false, abstract: false, final false
  static inline void Hash128Long(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::by_ref<::Unity::Mathematics::uint4> result);

  /// [BurstCompile]
  /// @brief Method Hash128Long$BurstManaged, addr 0x6919c90, size 0x138, virtual false, abstract: false, final false
  static inline void Hash128Long$BurstManaged(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, ::by_ref<::Unity::Mathematics::uint4> result);

  /// [GenerateTestsForBurstCompatibility(GenericTypeArguments = new[] { typeof(System.Int32) })]
  /// @brief Method Hash64, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  static inline ::Unity::Mathematics::uint2 Hash64(/* [IsReadOnly] */ ::by_ref<T const> input);

  /// @brief Method Hash64, addr 0x6917860, size 0x98, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint2 Hash64(void* input, int64_t length);

  /// @brief Method Hash64, addr 0x6917b10, size 0x9c, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint2 Hash64(void* input, int64_t length, uint64_t seed);

  /// @brief Method Hash64Internal, addr 0x69178f8, size 0x214, virtual false, abstract: false, final false
  static inline uint64_t Hash64Internal(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len0To16, addr 0x69180b0, size 0x68, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len0To16(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len129To240, addr 0x6918420, size 0x184, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len129To240(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len17To128, addr 0x6918118, size 0x308, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len17To128(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len1To3, addr 0x6918d74, size 0x6c, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len1To3(uint8_t* input, int64_t len, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len4To8, addr 0x6918de0, size 0x5c, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len4To8(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed);

  /// @brief Method Hash64Len9To16, addr 0x6918e3c, size 0x94, virtual false, abstract: false, final false
  static inline uint64_t Hash64Len9To16(uint8_t* input, int64_t length, uint8_t* secret, uint64_t seed);

  /// [BurstCompile]
  /// [MonoPInvokeCallback(typeof(Unity.Collections.Unity.Collections.xxHash3::Hash64Long_00000A7B$PostfixBurstDelegate))]
  /// @brief Method Hash64Long, addr 0x6917848, size 0x4, virtual false, abstract: false, final false
  static inline uint64_t Hash64Long(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret);

  /// [BurstCompile]
  /// @brief Method Hash64Long$BurstManaged, addr 0x6919b80, size 0x110, virtual false, abstract: false, final false
  static inline uint64_t Hash64Long$BurstManaged(uint8_t* input, uint8_t* dest, int64_t length, uint8_t* secret);

  /// @brief Method MergeAcc, addr 0x6919760, size 0x160, virtual false, abstract: false, final false
  static inline uint64_t MergeAcc(uint64_t* acc, uint8_t* secret, uint64_t start);

  /// @brief Method Mix16, addr 0x691957c, size 0x54, virtual false, abstract: false, final false
  static inline uint64_t Mix16(uint8_t* input, uint8_t* secret, uint64_t seed);

  /// @brief Method Mix2Acc, addr 0x6919718, size 0x48, virtual false, abstract: false, final false
  static inline uint64_t Mix2Acc(uint64_t acc0, uint64_t acc1, uint8_t* secret);

  /// @brief Method Mix32, addr 0x69195d0, size 0xbc, virtual false, abstract: false, final false
  static inline ::Unity::Collections::xxHash3_ulong2 Mix32(::Unity::Collections::xxHash3_ulong2 acc, uint8_t* input_1, uint8_t* input_2, uint8_t* secret, uint64_t seed);

  /// @brief Method Mul128Fold64, addr 0x6919540, size 0x3c, virtual false, abstract: false, final false
  static inline uint64_t Mul128Fold64(uint64_t lhs, uint64_t rhs);

  /// @brief Method Mul32To64, addr 0x6919504, size 0x8, virtual false, abstract: false, final false
  static inline uint64_t Mul32To64(uint32_t x, uint32_t y);

  /// @brief Method Read32LE, addr 0x69194ec, size 0x8, virtual false, abstract: false, final false
  static inline uint32_t Read32LE(void* addr);

  /// @brief Method Read32LE, addr 0x69194fc, size 0x8, virtual false, abstract: false, final false
  static inline void Read32LE(void* addr, uint32_t value);

  /// @brief Method Read64LE, addr 0x69194e4, size 0x8, virtual false, abstract: false, final false
  static inline uint64_t Read64LE(void* addr);

  /// @brief Method RotL32, addr 0x691951c, size 0xc, virtual false, abstract: false, final false
  static inline uint32_t RotL32(uint32_t x, int32_t r);

  /// @brief Method RotL64, addr 0x6919528, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t RotL64(uint64_t x, int32_t r);

  /// @brief Method Swap32, addr 0x6919514, size 0x8, virtual false, abstract: false, final false
  static inline uint32_t Swap32(uint32_t x);

  /// @brief Method Swap64, addr 0x691950c, size 0x8, virtual false, abstract: false, final false
  static inline uint64_t Swap64(uint64_t x);

  /// @brief Method ToUint2, addr 0x6917b0c, size 0x4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint2 ToUint2(uint64_t u);

  /// @brief Method ToUint4, addr 0x6919120, size 0x4, virtual false, abstract: false, final false
  static inline ::Unity::Mathematics::uint4 ToUint4(uint64_t ul0, uint64_t ul1);

  /// @brief Method Write64LE, addr 0x69194f4, size 0x8, virtual false, abstract: false, final false
  static inline void Write64LE(void* addr, uint64_t value);

  /// @brief Method XorShift64, addr 0x6919534, size 0xc, virtual false, abstract: false, final false
  static inline uint64_t XorShift64(uint64_t v64, int32_t shift);

  /// @brief Method rrmxmx, addr 0x69196e4, size 0x34, virtual false, abstract: false, final false
  static inline uint64_t rrmxmx(uint64_t h64, uint64_t length);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr xxHash3();

public:
  // Ctor Parameters [CppParam { name: "", ty: "xxHash3", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  xxHash3(xxHash3&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "xxHash3", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  xxHash3(xxHash3 const&) = delete;

  /// @brief Field ACC_NB offset 0xffffffff size 0x4
  static constexpr int32_t ACC_NB{ static_cast<int32_t>(0x8) };

  /// @brief Field BLOCK_LEN offset 0xffffffff size 0x4
  static constexpr int32_t BLOCK_LEN{ static_cast<int32_t>(0x400) };

  /// @brief Field MIDSIZE_LASTOFFSET offset 0xffffffff size 0x4
  static constexpr int32_t MIDSIZE_LASTOFFSET{ static_cast<int32_t>(0x11) };

  /// @brief Field MIDSIZE_MAX offset 0xffffffff size 0x4
  static constexpr int32_t MIDSIZE_MAX{ static_cast<int32_t>(0xf0) };

  /// @brief Field MIDSIZE_STARTOFFSET offset 0xffffffff size 0x4
  static constexpr int32_t MIDSIZE_STARTOFFSET{ static_cast<int32_t>(0x3) };

  /// @brief Field NB_ROUNDS offset 0xffffffff size 0x4
  static constexpr int32_t NB_ROUNDS{ static_cast<int32_t>(0x10) };

  /// @brief Field PRIME32_1 offset 0xffffffff size 0x4
  static constexpr uint32_t PRIME32_1{ static_cast<uint32_t>(0x9e3779b1u) };

  /// @brief Field PRIME32_2 offset 0xffffffff size 0x4
  static constexpr uint32_t PRIME32_2{ static_cast<uint32_t>(0x85ebca77u) };

  /// @brief Field PRIME32_3 offset 0xffffffff size 0x4
  static constexpr uint32_t PRIME32_3{ static_cast<uint32_t>(0xc2b2ae3du) };

  /// @brief Field PRIME32_5 offset 0xffffffff size 0x4
  static constexpr uint32_t PRIME32_5{ static_cast<uint32_t>(0x165667b1u) };

  /// @brief Field PRIME64_1 offset 0xffffffff size 0x8
  static constexpr uint64_t PRIME64_1{ static_cast<uint64_t>(0x9e3779b185ebca87u) };

  /// @brief Field PRIME64_2 offset 0xffffffff size 0x8
  static constexpr uint64_t PRIME64_2{ static_cast<uint64_t>(0xc2b2ae3d27d4eb4fu) };

  /// @brief Field PRIME64_3 offset 0xffffffff size 0x8
  static constexpr uint64_t PRIME64_3{ static_cast<uint64_t>(0x165667b19e3779f9u) };

  /// @brief Field PRIME64_4 offset 0xffffffff size 0x8
  static constexpr uint64_t PRIME64_4{ static_cast<uint64_t>(0x85ebca77c2b2ae63u) };

  /// @brief Field PRIME64_5 offset 0xffffffff size 0x8
  static constexpr uint64_t PRIME64_5{ static_cast<uint64_t>(0x27d4eb2f165667c5u) };

  /// @brief Field SECRET_CONSUME_RATE offset 0xffffffff size 0x4
  static constexpr int32_t SECRET_CONSUME_RATE{ static_cast<int32_t>(0x8) };

  /// @brief Field SECRET_KEY_MIN_SIZE offset 0xffffffff size 0x4
  static constexpr int32_t SECRET_KEY_MIN_SIZE{ static_cast<int32_t>(0x88) };

  /// @brief Field SECRET_KEY_SIZE offset 0xffffffff size 0x4
  static constexpr int32_t SECRET_KEY_SIZE{ static_cast<int32_t>(0xc0) };

  /// @brief Field SECRET_LASTACC_START offset 0xffffffff size 0x4
  static constexpr int32_t SECRET_LASTACC_START{ static_cast<int32_t>(0x7) };

  /// @brief Field SECRET_MERGEACCS_START offset 0xffffffff size 0x4
  static constexpr int32_t SECRET_MERGEACCS_START{ static_cast<int32_t>(0xb) };

  /// @brief Field STRIPE_LEN offset 0xffffffff size 0x4
  static constexpr int32_t STRIPE_LEN{ static_cast<int32_t>(0x40) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16027 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::xxHash3) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
