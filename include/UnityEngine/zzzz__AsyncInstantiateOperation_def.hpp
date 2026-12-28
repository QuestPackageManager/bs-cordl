#pragma once
// IWYU pragma private; include "UnityEngine/AsyncInstantiateOperation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "UnityEngine/zzzz__AsyncOperation_def.hpp"
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AsyncInstantiateOperation)
namespace System::Threading {
class CancellationTokenSource;
}
namespace System::Threading {
struct CancellationToken;
}
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine {
class AsyncInstantiateOperation;
}
// Write type traits
MARK_REF_T(::UnityEngine::AsyncInstantiateOperation*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AsyncInstantiateOperation*, "UnityEngine", "AsyncInstantiateOperation");
// [NativeHeader("Runtime/GameCode/AsyncInstantiate/AsyncInstantiateOperation.h")]
// [RequiredByNativeCode]
// Dependencies System.Threading.CancellationToken, UnityEngine.AsyncOperation, UnityEngine.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AsyncInstantiateOperation
class CORDL_TYPE AsyncInstantiateOperation : public ::UnityEngine::AsyncOperation {
public:
  // Declarations
  /// @brief Field m_CancellationToken, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CancellationToken, put = __cordl_internal_set_m_CancellationToken)) ::System::Threading::CancellationToken m_CancellationToken;

  /// @brief Field m_Result, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Result, put = __cordl_internal_set_m_Result)) ::ArrayW<::UnityW<::UnityEngine::Object>> m_Result;

  /// @brief Field s_GlobalCancellation, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GlobalCancellation, put = setStaticF_s_GlobalCancellation)) ::System::Threading::CancellationTokenSource* s_GlobalCancellation;

  /// @brief Method CreateResultArray, addr 0x6f59184, size 0x60, virtual true, abstract: false, final false
  inline ::ArrayW<::UnityW<::UnityEngine::Object>> CreateResultArray(int32_t size);

  /// [RequiredByNativeCode(GenerateProxy = true)]
  /// @brief Method IsCancellationRequested, addr 0x6f59110, size 0x74, virtual false, abstract: false, final false
  inline bool IsCancellationRequested();

  static inline ::UnityEngine::AsyncInstantiateOperation* New_ctor(::System::IntPtr ptr, ::System::Threading::CancellationToken cancellationToken);

  constexpr ::System::Threading::CancellationToken const& __cordl_internal_get_m_CancellationToken() const;

  constexpr ::System::Threading::CancellationToken& __cordl_internal_get_m_CancellationToken();

  constexpr ::ArrayW<::UnityW<::UnityEngine::Object>> const& __cordl_internal_get_m_Result() const;

  constexpr ::ArrayW<::UnityW<::UnityEngine::Object>>& __cordl_internal_get_m_Result();

  constexpr void __cordl_internal_set_m_CancellationToken(::System::Threading::CancellationToken value);

  constexpr void __cordl_internal_set_m_Result(::ArrayW<::UnityW<::UnityEngine::Object>> value);

  /// @brief Method .ctor, addr 0x6f59014, size 0xfc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr ptr, ::System::Threading::CancellationToken cancellationToken);

  static inline ::System::Threading::CancellationTokenSource* getStaticF_s_GlobalCancellation();

  static inline void setStaticF_s_GlobalCancellation(::System::Threading::CancellationTokenSource* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AsyncInstantiateOperation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AsyncInstantiateOperation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AsyncInstantiateOperation(AsyncInstantiateOperation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AsyncInstantiateOperation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AsyncInstantiateOperation(AsyncInstantiateOperation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9887 };

  /// @brief Field m_Result, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::Object>> ___m_Result;

  /// @brief Field m_CancellationToken, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::CancellationToken ___m_CancellationToken;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::AsyncInstantiateOperation, ___m_Result) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::AsyncInstantiateOperation, ___m_CancellationToken) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::AsyncInstantiateOperation) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
