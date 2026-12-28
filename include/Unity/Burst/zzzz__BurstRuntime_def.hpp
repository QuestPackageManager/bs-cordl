#pragma once
// IWYU pragma private; include "Unity/Burst/BurstRuntime.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BurstRuntime)
namespace System {
class Type;
}
namespace Unity::Burst {
template <typename T> struct BurstRuntime_HashCode32_1;
}
namespace Unity::Burst {
template <typename T> struct BurstRuntime_HashCode64_1;
}
namespace Unity::Burst {
class BurstRuntime_PreserveAttribute;
}
// Forward declare root types
namespace Unity::Burst {
class BurstRuntime;
}
namespace Unity::Burst {
class BurstRuntime_PreserveAttribute;
}
namespace Unity::Burst {
template <typename T> struct BurstRuntime_HashCode32_1;
}
namespace Unity::Burst {
template <typename T> struct BurstRuntime_HashCode64_1;
}
// Write type traits
MARK_REF_T(::Unity::Burst::BurstRuntime*);
MARK_REF_T(::Unity::Burst::BurstRuntime_PreserveAttribute*);
MARK_GEN_VAL_T(::Unity::Burst::BurstRuntime_HashCode32_1);
MARK_GEN_VAL_T(::Unity::Burst::BurstRuntime_HashCode64_1);
DEFINE_IL2CPP_CLASS(::Unity::Burst::BurstRuntime*, "Unity.Burst", "BurstRuntime");
DEFINE_IL2CPP_CLASS(::Unity::Burst::BurstRuntime_PreserveAttribute*, "Unity.Burst", "BurstRuntime/PreserveAttribute");
DEFINE_IL2CPP_GEN_CLASS(::Unity::Burst::BurstRuntime_HashCode32_1, "Unity.Burst", "BurstRuntime/HashCode32`1");
DEFINE_IL2CPP_GEN_CLASS(::Unity::Burst::BurstRuntime_HashCode64_1, "Unity.Burst", "BurstRuntime/HashCode64`1");
// Dependencies
namespace Unity::Burst {
// cpp template
template <typename T>
// Is value type: true
// CS Name: Unity.Burst.BurstRuntime/HashCode32`1<T>
#pragma pack(push, 0)
struct CORDL_TYPE BurstRuntime_HashCode32_1 {
public:
  // Declarations
  /// @brief Field Value, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_Value, put = setStaticF_Value)) int32_t Value;

  static inline int32_t getStaticF_Value();

  static inline void setStaticF_Value(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstRuntime_HashCode32_1();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17736 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
} // namespace Unity::Burst
// Dependencies
namespace Unity::Burst {
// cpp template
template <typename T>
// Is value type: true
// CS Name: Unity.Burst.BurstRuntime/HashCode64`1<T>
#pragma pack(push, 0)
struct CORDL_TYPE BurstRuntime_HashCode64_1 {
public:
  // Declarations
  /// @brief Field Value, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Value, put = setStaticF_Value)) int64_t Value;

  static inline int64_t getStaticF_Value();

  static inline void setStaticF_Value(int64_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstRuntime_HashCode64_1();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17737 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
} // namespace Unity::Burst
// Dependencies System.Attribute
namespace Unity::Burst {
// Is value type: false
// CS Name: Unity.Burst.BurstRuntime/PreserveAttribute
class CORDL_TYPE BurstRuntime_PreserveAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Burst::BurstRuntime_PreserveAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x68c0b5c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstRuntime_PreserveAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstRuntime_PreserveAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstRuntime_PreserveAttribute(BurstRuntime_PreserveAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstRuntime_PreserveAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstRuntime_PreserveAttribute(BurstRuntime_PreserveAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17738 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::BurstRuntime_PreserveAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst
// Dependencies System.Object
namespace Unity::Burst {
// Is value type: false
// CS Name: Unity.Burst.BurstRuntime
class CORDL_TYPE BurstRuntime : public ::System::Object {
public:
  // Declarations
  template <typename T> using HashCode32_1 = ::Unity::Burst::BurstRuntime_HashCode32_1<T>;

  template <typename T> using HashCode64_1 = ::Unity::Burst::BurstRuntime_HashCode64_1<T>;

  using PreserveAttribute = ::Unity::Burst::BurstRuntime_PreserveAttribute;

  /// @brief Method GetHashCode32, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline int32_t GetHashCode32();

  /// @brief Method GetHashCode32, addr 0x68c069c, size 0x24, virtual false, abstract: false, final false
  static inline int32_t GetHashCode32(::System::Type* type);

  /// @brief Method GetHashCode64, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline int64_t GetHashCode64();

  /// @brief Method GetHashCode64, addr 0x68c0718, size 0x24, virtual false, abstract: false, final false
  static inline int64_t GetHashCode64(::System::Type* type);

  /// @brief Method GetUTF8LiteralPointer, addr 0x68c0b10, size 0x4c, virtual false, abstract: false, final false
  static inline uint8_t* GetUTF8LiteralPointer(::StringW str, ::by_ref<int32_t> byteCount);

  /// @brief Method HashStringWithFNV1A32, addr 0x68c06c0, size 0x58, virtual false, abstract: false, final false
  static inline int32_t HashStringWithFNV1A32(::StringW text);

  /// @brief Method HashStringWithFNV1A64, addr 0x68c073c, size 0x60, virtual false, abstract: false, final false
  static inline int64_t HashStringWithFNV1A64(::StringW text);

  /// @brief Method Initialize, addr 0x68c09bc, size 0x4, virtual false, abstract: false, final false
  static inline void Initialize();

  /// @brief Method LoadAdditionalLibrary, addr 0x68c079c, size 0x70, virtual false, abstract: false, final false
  static inline bool LoadAdditionalLibrary(::StringW pathToLibBurstGenerated);

  /// @brief Method LoadAdditionalLibraryInternal, addr 0x68c080c, size 0x150, virtual false, abstract: false, final false
  static inline bool LoadAdditionalLibraryInternal(::StringW pathToLibBurstGenerated);

  /// [BurstRuntime::Preserve]
  /// @brief Method Log, addr 0x68c0ab4, size 0x5c, virtual false, abstract: false, final false
  static inline void Log(uint8_t* message, int32_t logType, uint8_t* fileName, int32_t lineNumber);

  /// [BurstRuntime::Preserve]
  /// @brief Method PreventRequiredAttributeStrip, addr 0x68c09c0, size 0xf4, virtual false, abstract: false, final false
  static inline void PreventRequiredAttributeStrip();

  /// [BurstRuntime::Preserve]
  /// @brief Method RuntimeLog, addr 0x68c095c, size 0x60, virtual false, abstract: false, final false
  static inline void RuntimeLog(uint8_t* message, int32_t logType, uint8_t* fileName, int32_t lineNumber);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstRuntime();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstRuntime", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstRuntime(BurstRuntime&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstRuntime", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstRuntime(BurstRuntime const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17739 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::BurstRuntime) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst
