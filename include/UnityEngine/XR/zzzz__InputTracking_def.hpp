#pragma once
// IWYU pragma private; include "UnityEngine/XR/InputTracking.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputTracking)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine::Bindings {
struct BlittableListWrapper;
}
namespace UnityEngine::XR {
struct InputTracking_TrackingStateEventType;
}
namespace UnityEngine::XR {
struct XRNodeState;
}
namespace UnityEngine::XR {
struct XRNode;
}
// Forward declare root types
namespace UnityEngine::XR {
struct InputTracking_TrackingStateEventType;
}
namespace UnityEngine::XR {
class InputTracking;
}
// Write type traits
MARK_VAL_T(::UnityEngine::XR::InputTracking_TrackingStateEventType);
MARK_REF_T(::UnityEngine::XR::InputTracking*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::InputTracking_TrackingStateEventType, "UnityEngine.XR", "InputTracking/TrackingStateEventType");
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::InputTracking*, "UnityEngine.XR", "InputTracking");
// Dependencies
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.InputTracking/TrackingStateEventType
struct CORDL_TYPE InputTracking_TrackingStateEventType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputTracking_TrackingStateEventType_Unwrapped
  enum struct __InputTracking_TrackingStateEventType_Unwrapped : int32_t {
    __E_NodeAdded = static_cast<int32_t>(0x0),
    __E_NodeRemoved = static_cast<int32_t>(0x1),
    __E_TrackingAcquired = static_cast<int32_t>(0x2),
    __E_TrackingLost = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputTracking_TrackingStateEventType_Unwrapped() const noexcept {
    return static_cast<__InputTracking_TrackingStateEventType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputTracking_TrackingStateEventType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputTracking_TrackingStateEventType(int32_t value__) noexcept;

  /// @brief Field NodeAdded value: I32(0)
  static ::UnityEngine::XR::InputTracking_TrackingStateEventType const NodeAdded;

  /// @brief Field NodeRemoved value: I32(1)
  static ::UnityEngine::XR::InputTracking_TrackingStateEventType const NodeRemoved;

  /// @brief Field TrackingAcquired value: I32(2)
  static ::UnityEngine::XR::InputTracking_TrackingStateEventType const TrackingAcquired;

  /// @brief Field TrackingLost value: I32(3)
  static ::UnityEngine::XR::InputTracking_TrackingStateEventType const TrackingLost;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22377 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::InputTracking_TrackingStateEventType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::InputTracking_TrackingStateEventType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
// [StaticAccessor("XRInputTrackingFacade::Get()", (UnityEngine.Bindings.StaticAccessorType)0)]
// [NativeHeader("Modules/XR/Subsystems/Input/Public/XRInputTrackingFacade.h")]
// [NativeConditional("ENABLE_VR")]
// [RequiredByNativeCode]
// Dependencies System.Object
namespace UnityEngine::XR {
// Is value type: false
// CS Name: UnityEngine.XR.InputTracking
class CORDL_TYPE InputTracking : public ::System::Object {
public:
  // Declarations
  using TrackingStateEventType = ::UnityEngine::XR::InputTracking_TrackingStateEventType;

  /// @brief Field nodeAdded, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_nodeAdded, put = setStaticF_nodeAdded)) ::System::Action_1<::UnityEngine::XR::XRNodeState>* nodeAdded;

  /// @brief Field nodeRemoved, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_nodeRemoved, put = setStaticF_nodeRemoved)) ::System::Action_1<::UnityEngine::XR::XRNodeState>* nodeRemoved;

  /// @brief Field trackingAcquired, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_trackingAcquired, put = setStaticF_trackingAcquired)) ::System::Action_1<::UnityEngine::XR::XRNodeState>* trackingAcquired;

  /// @brief Field trackingLost, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_trackingLost, put = setStaticF_trackingLost)) ::System::Action_1<::UnityEngine::XR::XRNodeState>* trackingLost;

  /// [NativeHeader("Modules/XR/Subsystems/Input/Public/XRInputTracking.h")]
  /// [StaticAccessor("XRInputTracking::Get()", (UnityEngine.Bindings.StaticAccessorType)0)]
  /// @brief Method GetDeviceIdAtXRNode, addr 0x72f7c60, size 0x3c, virtual false, abstract: false, final false
  static inline uint64_t GetDeviceIdAtXRNode(::UnityEngine::XR::XRNode node);

  /// @brief Method GetNodeStates, addr 0x72f79d4, size 0x9c, virtual false, abstract: false, final false
  static inline void GetNodeStates(::System::Collections::Generic::List_1<::UnityEngine::XR::XRNodeState>* nodeStates);

  /// [NativeConditional("ENABLE_VR")]
  /// @brief Method GetNodeStates_Internal, addr 0x72f7a70, size 0x1b4, virtual false, abstract: false, final false
  static inline void GetNodeStates_Internal(/* [NotNull] */ ::System::Collections::Generic::List_1<::UnityEngine::XR::XRNodeState>* nodeStates);

  /// @brief Method GetNodeStates_Internal_Injected, addr 0x72f7c24, size 0x3c, virtual false, abstract: false, final false
  static inline void GetNodeStates_Internal_Injected(::by_ref<::UnityEngine::Bindings::BlittableListWrapper> nodeStates);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeTrackingEvent, addr 0x72f7828, size 0x190, virtual false, abstract: false, final false
  static inline void InvokeTrackingEvent(::UnityEngine::XR::InputTracking_TrackingStateEventType eventType, ::UnityEngine::XR::XRNode nodeType, int64_t uniqueID, bool tracked);

  /// [CompilerGenerated]
  /// @brief Method add_nodeAdded, addr 0x72f7498, size 0xe4, virtual false, abstract: false, final false
  static inline void add_nodeAdded(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  /// [CompilerGenerated]
  /// @brief Method add_nodeRemoved, addr 0x72f7660, size 0xe4, virtual false, abstract: false, final false
  static inline void add_nodeRemoved(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  static inline ::System::Action_1<::UnityEngine::XR::XRNodeState>* getStaticF_nodeAdded();

  static inline ::System::Action_1<::UnityEngine::XR::XRNodeState>* getStaticF_nodeRemoved();

  static inline ::System::Action_1<::UnityEngine::XR::XRNodeState>* getStaticF_trackingAcquired();

  static inline ::System::Action_1<::UnityEngine::XR::XRNodeState>* getStaticF_trackingLost();

  /// [CompilerGenerated]
  /// @brief Method remove_nodeAdded, addr 0x72f757c, size 0xe4, virtual false, abstract: false, final false
  static inline void remove_nodeAdded(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_nodeRemoved, addr 0x72f7744, size 0xe4, virtual false, abstract: false, final false
  static inline void remove_nodeRemoved(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  static inline void setStaticF_nodeAdded(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  static inline void setStaticF_nodeRemoved(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  static inline void setStaticF_trackingAcquired(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

  static inline void setStaticF_trackingLost(::System::Action_1<::UnityEngine::XR::XRNodeState>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputTracking();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputTracking", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputTracking(InputTracking&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputTracking", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputTracking(InputTracking const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22378 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::InputTracking) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
