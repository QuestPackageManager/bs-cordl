#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ICameraHistoryReadAccess.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "UnityEngine/Rendering/zzzz__ContextItem_def.hpp"
CORDL_MODULE_EXPORT(ICameraHistoryReadAccess)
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
namespace UnityEngine::Rendering {
class ICameraHistoryReadAccess_HistoryRequestDelegate;
}
namespace UnityEngine::Rendering {
class IPerFrameHistoryAccessTracker;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class ICameraHistoryReadAccess;
}
namespace UnityEngine::Rendering {
class ICameraHistoryReadAccess_HistoryRequestDelegate;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::ICameraHistoryReadAccess*);
MARK_REF_T(::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ICameraHistoryReadAccess*, "UnityEngine.Rendering", "ICameraHistoryReadAccess");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate*, "UnityEngine.Rendering", "ICameraHistoryReadAccess/HistoryRequestDelegate");
// Dependencies System.MulticastDelegate
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ICameraHistoryReadAccess/HistoryRequestDelegate
class CORDL_TYPE ICameraHistoryReadAccess_HistoryRequestDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x6b87630, size 0x20, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::IPerFrameHistoryAccessTracker* historyAccess, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x6b87650, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x6b8761c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::UnityEngine::Rendering::IPerFrameHistoryAccessTracker* historyAccess);

  static inline ::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6b874d8, size 0x144, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ICameraHistoryReadAccess_HistoryRequestDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ICameraHistoryReadAccess_HistoryRequestDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ICameraHistoryReadAccess_HistoryRequestDelegate(ICameraHistoryReadAccess_HistoryRequestDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ICameraHistoryReadAccess_HistoryRequestDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ICameraHistoryReadAccess_HistoryRequestDelegate(ICameraHistoryReadAccess_HistoryRequestDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8735 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
// Dependencies UnityEngine.Rendering.ContextItem
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ICameraHistoryReadAccess
class CORDL_TYPE ICameraHistoryReadAccess {
public:
  // Declarations
  using HistoryRequestDelegate = ::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate;

  /// @brief Method GetHistoryForRead, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  template <typename Type>
    requires(::cordl_internals::type_constraint<Type, ::UnityEngine::Rendering::ContextItem*>)
  inline Type GetHistoryForRead();

  /// [CompilerGenerated]
  /// @brief Method add_OnGatherHistoryRequests, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void add_OnGatherHistoryRequests(::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate* value);

  /// [CompilerGenerated]
  /// @brief Method remove_OnGatherHistoryRequests, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void remove_OnGatherHistoryRequests(::UnityEngine::Rendering::ICameraHistoryReadAccess_HistoryRequestDelegate* value);

  // Ctor Parameters [CppParam { name: "", ty: "ICameraHistoryReadAccess", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ICameraHistoryReadAccess(ICameraHistoryReadAccess const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8736 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::Rendering
