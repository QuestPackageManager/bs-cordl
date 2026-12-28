#pragma once
// IWYU pragma private; include "UnityEngine/Playables/PlayableOutputHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PlayableOutputHandle)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::Playables {
class INotificationReceiver;
}
namespace UnityEngine::Playables {
class INotification;
}
namespace UnityEngine::Playables {
struct PlayableHandle;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine::Playables {
struct PlayableOutputHandle;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Playables::PlayableOutputHandle);
DEFINE_IL2CPP_CLASS(::UnityEngine::Playables::PlayableOutputHandle, "UnityEngine.Playables", "PlayableOutputHandle");
// [NativeHeader("Runtime/Director/Core/HPlayableOutput.h")]
// [NativeHeader("Runtime/Director/Core/HPlayable.h")]
// [NativeHeader("Runtime/Export/Director/PlayableOutputHandle.bindings.h")]
// [UsedByNativeCode]
// Dependencies System.IntPtr
namespace UnityEngine::Playables {
// Is value type: true
// CS Name: UnityEngine.Playables.PlayableOutputHandle
struct CORDL_TYPE PlayableOutputHandle {
public:
  // Declarations
  /// @brief Field m_Null, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_m_Null, put = setStaticF_m_Null)) ::UnityEngine::Playables::PlayableOutputHandle m_Null;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Playables::PlayableOutputHandle>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Playables::PlayableOutputHandle>*();

  /// [FreeFunction("PlayableOutputHandleBindings::AddNotificationReceiver", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method AddNotificationReceiver, addr 0x6f86f50, size 0x44, virtual false, abstract: false, final false
  inline void AddNotificationReceiver(::UnityEngine::Playables::INotificationReceiver* receiver);

  /// @brief Method CompareVersion, addr 0x6f86790, size 0x10, virtual false, abstract: false, final false
  static inline bool CompareVersion(::UnityEngine::Playables::PlayableOutputHandle lhs, ::UnityEngine::Playables::PlayableOutputHandle rhs);

  /// @brief Method Equals, addr 0x6f86854, size 0x74, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Playables::PlayableOutputHandle other);

  /// @brief Method Equals, addr 0x6f867a0, size 0xb4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* p);

  /// @brief Method GetHashCode, addr 0x6f86780, size 0x10, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [FreeFunction("PlayableOutputHandleBindings::GetPlayableOutputType", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method GetPlayableOutputType, addr 0x6f86904, size 0x3c, virtual false, abstract: false, final false
  inline ::System::Type* GetPlayableOutputType();

  /// [FreeFunction("PlayableOutputHandleBindings::GetSourceOutputPort", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method GetSourceOutputPort, addr 0x6f86dc8, size 0x3c, virtual false, abstract: false, final false
  inline int32_t GetSourceOutputPort();

  /// [FreeFunction("PlayableOutputHandleBindings::GetSourcePlayable", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method GetSourcePlayable, addr 0x6f86c04, size 0x90, virtual false, abstract: false, final false
  inline ::UnityEngine::Playables::PlayableHandle GetSourcePlayable();

  /// @brief Method GetSourcePlayable_Injected, addr 0x6f86c94, size 0x44, virtual false, abstract: false, final false
  static inline void GetSourcePlayable_Injected(::by_ref<::UnityEngine::Playables::PlayableOutputHandle> _unity_self, ::by_ref<::UnityEngine::Playables::PlayableHandle> ret);

  /// [FreeFunction("PlayableOutputHandleBindings::GetUserData", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method GetUserData, addr 0x6f86a3c, size 0x148, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Object> GetUserData();

  /// @brief Method GetUserData_Injected, addr 0x6f86b84, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetUserData_Injected(::by_ref<::UnityEngine::Playables::PlayableOutputHandle> _unity_self);

  /// [VisibleToOtherModules]
  /// @brief Method IsPlayableOutputOfType, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline bool IsPlayableOutputOfType();

  /// [VisibleToOtherModules]
  /// @brief Method IsValid, addr 0x6f868c8, size 0x3c, virtual false, abstract: false, final false
  inline bool IsValid();

  /// [FreeFunction("PlayableOutputHandleBindings::PushNotification", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method PushNotification, addr 0x6f86e50, size 0xa4, virtual false, abstract: false, final false
  inline void PushNotification(::UnityEngine::Playables::PlayableHandle origin, ::UnityEngine::Playables::INotification* notification, ::System::Object* context);

  /// @brief Method PushNotification_Injected, addr 0x6f86ef4, size 0x5c, virtual false, abstract: false, final false
  static inline void PushNotification_Injected(::by_ref<::UnityEngine::Playables::PlayableOutputHandle> _unity_self, ::by_ref<::UnityEngine::Playables::PlayableHandle const> origin,
                                               ::UnityEngine::Playables::INotification* notification, ::System::Object* context);

  /// [FreeFunction("PlayableOutputHandleBindings::SetReferenceObject", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method SetReferenceObject, addr 0x6f86940, size 0xb8, virtual false, abstract: false, final false
  inline void SetReferenceObject(::UnityEngine::Object* target);

  /// @brief Method SetReferenceObject_Injected, addr 0x6f869f8, size 0x44, virtual false, abstract: false, final false
  static inline void SetReferenceObject_Injected(::by_ref<::UnityEngine::Playables::PlayableOutputHandle> _unity_self, ::System::IntPtr target);

  /// [FreeFunction("PlayableOutputHandleBindings::SetSourcePlayable", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method SetSourcePlayable, addr 0x6f86cd8, size 0x9c, virtual false, abstract: false, final false
  inline void SetSourcePlayable(::UnityEngine::Playables::PlayableHandle target, int32_t port);

  /// @brief Method SetSourcePlayable_Injected, addr 0x6f86d74, size 0x54, virtual false, abstract: false, final false
  static inline void SetSourcePlayable_Injected(::by_ref<::UnityEngine::Playables::PlayableOutputHandle> _unity_self, ::by_ref<::UnityEngine::Playables::PlayableHandle const> target, int32_t port);

  /// [FreeFunction("PlayableOutputHandleBindings::SetUserData", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method SetUserData, addr 0x6f86bc0, size 0x44, virtual false, abstract: false, final false
  inline void SetUserData(/* [Writable] */ ::UnityEngine::Object* target);

  /// [FreeFunction("PlayableOutputHandleBindings::SetWeight", HasExplicitThis = true, ThrowsException = true)]
  /// @brief Method SetWeight, addr 0x6f86e04, size 0x4c, virtual false, abstract: false, final false
  inline void SetWeight(float_t weight);

  static inline ::UnityEngine::Playables::PlayableOutputHandle getStaticF_m_Null();

  /// @brief Method get_Null, addr 0x6f86724, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Playables::PlayableOutputHandle get_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Playables::PlayableOutputHandle>"
  constexpr ::System::IEquatable_1<::UnityEngine::Playables::PlayableOutputHandle>* i___System__IEquatable_1___UnityEngine__Playables__PlayableOutputHandle_();

  /// @brief Method op_Equality, addr 0x6f86630, size 0x7c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Playables::PlayableOutputHandle lhs, ::UnityEngine::Playables::PlayableOutputHandle rhs);

  static inline void setStaticF_m_Null(::UnityEngine::Playables::PlayableOutputHandle value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayableOutputHandle();

  // Ctor Parameters [CppParam { name: "m_Handle", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Version", ty: "uint32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr PlayableOutputHandle(::System::IntPtr m_Handle, uint32_t m_Version) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10286 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_Handle, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr m_Handle;

  /// @brief Field m_Version, offset: 0x8, size: 0x4, def value: None
  uint32_t m_Version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Playables::PlayableOutputHandle, m_Handle) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Playables::PlayableOutputHandle, m_Version) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Playables::PlayableOutputHandle) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Playables
