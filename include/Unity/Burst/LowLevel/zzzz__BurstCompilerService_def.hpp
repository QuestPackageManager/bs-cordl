#pragma once
// IWYU pragma private; include "Unity/Burst/LowLevel/BurstCompilerService.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BurstCompilerService)
namespace System::Reflection {
class MethodInfo;
}
namespace System {
class Object;
}
namespace Unity::Burst::LowLevel {
struct BurstCompilerService_BurstLogType;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct Hash128;
}
// Forward declare root types
namespace Unity::Burst::LowLevel {
struct BurstCompilerService_BurstLogType;
}
namespace Unity::Burst::LowLevel {
class BurstCompilerService;
}
// Write type traits
MARK_VAL_T(::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType);
MARK_REF_T(::Unity::Burst::LowLevel::BurstCompilerService*);
DEFINE_IL2CPP_CLASS(::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType, "Unity.Burst.LowLevel", "BurstCompilerService/BurstLogType");
DEFINE_IL2CPP_CLASS(::Unity::Burst::LowLevel::BurstCompilerService*, "Unity.Burst.LowLevel", "BurstCompilerService");
// Dependencies
namespace Unity::Burst::LowLevel {
// Is value type: true
// CS Name: Unity.Burst.LowLevel.BurstCompilerService/BurstLogType
struct CORDL_TYPE BurstCompilerService_BurstLogType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BurstCompilerService_BurstLogType_Unwrapped
  enum struct __BurstCompilerService_BurstLogType_Unwrapped : int32_t {
    __E_Info = static_cast<int32_t>(0x0),
    __E_Warning = static_cast<int32_t>(0x1),
    __E_Error = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BurstCompilerService_BurstLogType_Unwrapped() const noexcept {
    return static_cast<__BurstCompilerService_BurstLogType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstCompilerService_BurstLogType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BurstCompilerService_BurstLogType(int32_t value__) noexcept;

  /// @brief Field Error value: I32(2)
  static ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType const Error;

  /// @brief Field Info value: I32(0)
  static ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType const Info;

  /// @brief Field Warning value: I32(1)
  static ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType const Warning;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9608 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::LowLevel
// [NativeHeader("Runtime/Burst/BurstDelegateCache.h")]
// [StaticAccessor("BurstCompilerService::Get()", (UnityEngine.Bindings.StaticAccessorType)1)]
// [NativeHeader("Runtime/Burst/Burst.h")]
// Dependencies System.Object
namespace Unity::Burst::LowLevel {
// Is value type: false
// CS Name: Unity.Burst.LowLevel.BurstCompilerService
class CORDL_TYPE BurstCompilerService : public ::System::Object {
public:
  // Declarations
  using BurstLogType = ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType;

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method CompileAsyncDelegateMethod, addr 0x6ed763c, size 0x13c, virtual false, abstract: false, final false
  static inline int32_t CompileAsyncDelegateMethod(::System::Object* delegateMethod, ::StringW compilerOptions);

  /// @brief Method CompileAsyncDelegateMethod_Injected, addr 0x6ed7778, size 0x44, virtual false, abstract: false, final false
  static inline int32_t CompileAsyncDelegateMethod_Injected(::System::Object* delegateMethod, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> compilerOptions);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetAsyncCompiledAsyncDelegateMethod, addr 0x6ed77bc, size 0x3c, virtual false, abstract: false, final false
  static inline void* GetAsyncCompiledAsyncDelegateMethod(int32_t userID);

  /// [ThreadSafe]
  /// @brief Method GetCurrentExecutionMode, addr 0x6ed7834, size 0x28, virtual false, abstract: false, final false
  static inline uint32_t GetCurrentExecutionMode();

  /// [ThreadSafe]
  /// @brief Method GetDisassembly, addr 0x6ed7430, size 0x1b8, virtual false, abstract: false, final false
  static inline ::StringW GetDisassembly(::System::Reflection::MethodInfo* m, ::StringW compilerOptions);

  /// @brief Method GetDisassembly_Injected, addr 0x6ed75e8, size 0x54, virtual false, abstract: false, final false
  static inline void GetDisassembly_Injected(::System::Reflection::MethodInfo* m, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> compilerOptions,
                                             ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// [ThreadSafe]
  /// @brief Method GetOrCreateSharedMemory, addr 0x6ed6a6c, size 0x54, virtual false, abstract: false, final false
  static inline void* GetOrCreateSharedMemory(::by_ref<::UnityEngine::Hash128> key, uint32_t size_of, uint32_t alignment);

  /// @brief Method LoadBurstLibrary, addr 0x6ed7934, size 0x130, virtual false, abstract: false, final false
  static inline bool LoadBurstLibrary(::StringW fullPathToLibBurstGenerated);

  /// @brief Method LoadBurstLibrary_Injected, addr 0x6ed7a64, size 0x3c, virtual false, abstract: false, final false
  static inline bool LoadBurstLibrary_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> fullPathToLibBurstGenerated);

  /// [FreeFunction("DefaultBurstLogCallback", true)]
  /// @brief Method Log, addr 0x6ed785c, size 0x6c, virtual false, abstract: false, final false
  static inline void Log(void* userData, ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType logType, uint8_t* message, uint8_t* filename, int32_t lineNumber);

  /// [FreeFunction("DefaultBurstRuntimeLogCallback", true)]
  /// @brief Method RuntimeLog, addr 0x6ed78c8, size 0x6c, virtual false, abstract: false, final false
  static inline void RuntimeLog(void* userData, ::Unity::Burst::LowLevel::BurstCompilerService_BurstLogType logType, uint8_t* message, uint8_t* filename, int32_t lineNumber);

  /// [ThreadSafe]
  /// @brief Method SetCurrentExecutionMode, addr 0x6ed77f8, size 0x3c, virtual false, abstract: false, final false
  static inline void SetCurrentExecutionMode(uint32_t environment);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BurstCompilerService();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BurstCompilerService", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BurstCompilerService(BurstCompilerService&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BurstCompilerService", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BurstCompilerService(BurstCompilerService const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9609 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Burst::LowLevel::BurstCompilerService) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Burst::LowLevel
