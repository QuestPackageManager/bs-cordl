#pragma once
// IWYU pragma private; include "UnityEngine/AssetBundleUnloadOperation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__AsyncOperation_def.hpp"
CORDL_MODULE_EXPORT(AssetBundleUnloadOperation)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class AssetBundleUnloadOperation_BindingsMarshaller;
}
// Forward declare root types
namespace UnityEngine {
class AssetBundleUnloadOperation;
}
namespace UnityEngine {
class AssetBundleUnloadOperation_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::AssetBundleUnloadOperation*);
MARK_REF_T(::UnityEngine::AssetBundleUnloadOperation_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AssetBundleUnloadOperation*, "UnityEngine", "AssetBundleUnloadOperation");
DEFINE_IL2CPP_CLASS(::UnityEngine::AssetBundleUnloadOperation_BindingsMarshaller*, "UnityEngine", "AssetBundleUnloadOperation/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AssetBundleUnloadOperation/BindingsMarshaller
class CORDL_TYPE AssetBundleUnloadOperation_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToManaged, addr 0x6ebf580, size 0x88, virtual false, abstract: false, final false
  static inline ::UnityEngine::AssetBundleUnloadOperation* ConvertToManaged(::System::IntPtr ptr);

  /// @brief Method ConvertToNative, addr 0x6ebfe10, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::AssetBundleUnloadOperation* assetBundleUnloadOperation);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssetBundleUnloadOperation_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssetBundleUnloadOperation_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssetBundleUnloadOperation_BindingsMarshaller(AssetBundleUnloadOperation_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssetBundleUnloadOperation_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssetBundleUnloadOperation_BindingsMarshaller(AssetBundleUnloadOperation_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23569 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AssetBundleUnloadOperation_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [NativeHeader("Modules/AssetBundle/Public/AssetBundleUnloadOperation.h")]
// [RequiredByNativeCode]
// Dependencies UnityEngine.AsyncOperation
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AssetBundleUnloadOperation
class CORDL_TYPE AssetBundleUnloadOperation : public ::UnityEngine::AsyncOperation {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::AssetBundleUnloadOperation_BindingsMarshaller;

  static inline ::UnityEngine::AssetBundleUnloadOperation* New_ctor(::System::IntPtr ptr);

  /// [NativeMethod("WaitForCompletion")]
  /// @brief Method WaitForCompletion, addr 0x6ebfd34, size 0x50, virtual false, abstract: false, final false
  inline void WaitForCompletion();

  /// @brief Method WaitForCompletion_Injected, addr 0x6ebfd84, size 0x3c, virtual false, abstract: false, final false
  static inline void WaitForCompletion_Injected(::System::IntPtr _unity_self);

  /// @brief Method .ctor, addr 0x6ebfdc0, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr ptr);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssetBundleUnloadOperation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssetBundleUnloadOperation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssetBundleUnloadOperation(AssetBundleUnloadOperation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssetBundleUnloadOperation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssetBundleUnloadOperation(AssetBundleUnloadOperation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23570 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AssetBundleUnloadOperation) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
