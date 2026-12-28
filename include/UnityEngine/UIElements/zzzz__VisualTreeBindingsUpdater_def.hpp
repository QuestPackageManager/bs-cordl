#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/VisualTreeBindingsUpdater.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Profiling/zzzz__ProfilerMarker_def.hpp"
#include "UnityEngine/UIElements/zzzz__BaseVisualTreeHierarchyTrackerUpdater_def.hpp"
#include "UnityEngine/zzzz__PropertyName_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(VisualTreeBindingsUpdater)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Object;
}
namespace Unity::Profiling {
struct ProfilerMarker;
}
namespace UnityEngine::UIElements {
struct HierarchyChangeType;
}
namespace UnityEngine::UIElements {
class IBinding;
}
namespace UnityEngine::UIElements {
struct VersionChangeType;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class VisualTreeBindingsUpdater;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::VisualTreeBindingsUpdater*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualTreeBindingsUpdater*, "UnityEngine.UIElements", "VisualTreeBindingsUpdater");
// Dependencies Unity.Profiling.ProfilerMarker, UnityEngine.PropertyName, UnityEngine.UIElements.BaseVisualTreeHierarchyTrackerUpdater
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VisualTreeBindingsUpdater
class CORDL_TYPE VisualTreeBindingsUpdater : public ::UnityEngine::UIElements::BaseVisualTreeHierarchyTrackerUpdater {
public:
  // Declarations
  /// @brief Field <disableBindingsThrottling>k__BackingField, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF__disableBindingsThrottling_k__BackingField, put = setStaticF__disableBindingsThrottling_k__BackingField)) bool _disableBindingsThrottling_k__BackingField;

  /// @brief Field <temporaryObjectCache>k__BackingField, offset 0x68, size 0x8
  __declspec(property(
      get = __cordl_internal_get__temporaryObjectCache_k__BackingField,
      put = __cordl_internal_set__temporaryObjectCache_k__BackingField)) ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* _temporaryObjectCache_k__BackingField;

  /// @brief Field m_ElementsToAdd, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ElementsToAdd,
                      put = __cordl_internal_set_m_ElementsToAdd)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToAdd;

  /// @brief Field m_ElementsToBind, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ElementsToBind,
                      put = __cordl_internal_set_m_ElementsToBind)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToBind;

  /// @brief Field m_ElementsToRemove, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ElementsToRemove,
                      put = __cordl_internal_set_m_ElementsToRemove)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsToRemove;

  /// @brief Field m_ElementsWithBindings, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ElementsWithBindings,
                      put = __cordl_internal_set_m_ElementsWithBindings)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ElementsWithBindings;

  /// @brief Field m_LastUpdateTime, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LastUpdateTime, put = __cordl_internal_set_m_LastUpdateTime)) int64_t m_LastUpdateTime;

  __declspec(property(get = get_profilerMarker)) ::Unity::Profiling::ProfilerMarker profilerMarker;

  /// @brief Field s_AdditionalBindingObjectVEPropertyName, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_AdditionalBindingObjectVEPropertyName,
                      put = setStaticF_s_AdditionalBindingObjectVEPropertyName)) ::UnityEngine::PropertyName s_AdditionalBindingObjectVEPropertyName;

  /// @brief Field s_BindingRequestObjectVEPropertyName, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_BindingRequestObjectVEPropertyName, put = setStaticF_s_BindingRequestObjectVEPropertyName)) ::UnityEngine::PropertyName s_BindingRequestObjectVEPropertyName;

  /// @brief Field s_Description, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Description, put = setStaticF_s_Description)) ::StringW s_Description;

  /// @brief Field s_MarkerPoll, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkerPoll, put = setStaticF_s_MarkerPoll)) ::Unity::Profiling::ProfilerMarker s_MarkerPoll;

  /// @brief Field s_MarkerUpdate, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkerUpdate, put = setStaticF_s_MarkerUpdate)) ::Unity::Profiling::ProfilerMarker s_MarkerUpdate;

  /// @brief Field s_ProfilerBindingRequestsMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_ProfilerBindingRequestsMarker, put = setStaticF_s_ProfilerBindingRequestsMarker)) ::Unity::Profiling::ProfilerMarker s_ProfilerBindingRequestsMarker;

  /// @brief Field s_ProfilerMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_ProfilerMarker, put = setStaticF_s_ProfilerMarker)) ::Unity::Profiling::ProfilerMarker s_ProfilerMarker;

  __declspec(property(get = get_temporaryObjectCache)) ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* temporaryObjectCache;

  /// @brief Field updatedBindings, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_updatedBindings,
                      put = __cordl_internal_set_updatedBindings)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>* updatedBindings;

  /// @brief Method CurrentTime, addr 0x70b4144, size 0x40, virtual false, abstract: false, final false
  inline int64_t CurrentTime();

  /// @brief Method Dispose, addr 0x70b4e58, size 0x4, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method GetAdditionalBinding, addr 0x70b3c18, size 0x90, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::IBinding* GetAdditionalBinding(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method GetBindingObjectFromElement, addr 0x70b3ad8, size 0x140, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::IBinding* GetBindingObjectFromElement(::UnityEngine::UIElements::VisualElement* ve);

  static inline ::UnityEngine::UIElements::VisualTreeBindingsUpdater* New_ctor();

  /// @brief Method OnHierarchyChange, addr 0x70b412c, size 0x18, virtual true, abstract: false, final false
  inline void OnHierarchyChange(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::HierarchyChangeType type);

  /// @brief Method OnVersionChanged, addr 0x70b4020, size 0x10c, virtual true, abstract: false, final false
  inline void OnVersionChanged(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::VersionChangeType versionChangeType);

  /// @brief Method PerformTrackingOperations, addr 0x70b4248, size 0x204, virtual false, abstract: false, final false
  inline void PerformTrackingOperations();

  /// @brief Method ShouldProcessBindings, addr 0x70b4184, size 0xc4, virtual false, abstract: false, final false
  inline bool ShouldProcessBindings(int64_t startTime);

  /// @brief Method StartTracking, addr 0x70b3ca8, size 0x9c, virtual false, abstract: false, final false
  inline void StartTracking(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method StartTrackingRecursive, addr 0x70b3de8, size 0x128, virtual false, abstract: false, final false
  inline void StartTrackingRecursive(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method StopTracking, addr 0x70b3d44, size 0x9c, virtual false, abstract: false, final false
  inline void StopTracking(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method StopTrackingRecursive, addr 0x70b3f10, size 0x110, virtual false, abstract: false, final false
  inline void StopTrackingRecursive(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method Update, addr 0x70b444c, size 0x5b0, virtual true, abstract: false, final false
  inline void Update();

  /// @brief Method UpdateBindings, addr 0x70b49fc, size 0x45c, virtual false, abstract: false, final false
  inline void UpdateBindings();

  constexpr ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* const& __cordl_internal_get__temporaryObjectCache_k__BackingField() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*& __cordl_internal_get__temporaryObjectCache_k__BackingField();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_ElementsToAdd() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_ElementsToAdd();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_ElementsToBind() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_ElementsToBind();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_ElementsToRemove() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_ElementsToRemove();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_ElementsWithBindings() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_ElementsWithBindings();

  constexpr int64_t const& __cordl_internal_get_m_LastUpdateTime() const;

  constexpr int64_t& __cordl_internal_get_m_LastUpdateTime();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>* const& __cordl_internal_get_updatedBindings() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>*& __cordl_internal_get_updatedBindings();

  constexpr void __cordl_internal_set__temporaryObjectCache_k__BackingField(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* value);

  constexpr void __cordl_internal_set_m_ElementsToAdd(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_ElementsToBind(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_ElementsToRemove(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_ElementsWithBindings(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_LastUpdateTime(int64_t value);

  constexpr void __cordl_internal_set_updatedBindings(::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>* value);

  /// @brief Method .ctor, addr 0x70b4e5c, size 0x17c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline bool getStaticF__disableBindingsThrottling_k__BackingField();

  static inline ::UnityEngine::PropertyName getStaticF_s_AdditionalBindingObjectVEPropertyName();

  static inline ::UnityEngine::PropertyName getStaticF_s_BindingRequestObjectVEPropertyName();

  static inline ::StringW getStaticF_s_Description();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_MarkerPoll();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_MarkerUpdate();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_ProfilerBindingRequestsMarker();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_ProfilerMarker();

  /// [CompilerGenerated]
  /// @brief Method get_disableBindingsThrottling, addr 0x70b3a7c, size 0x5c, virtual false, abstract: false, final false
  static inline bool get_disableBindingsThrottling();

  /// @brief Method get_profilerMarker, addr 0x70b3a20, size 0x5c, virtual true, abstract: false, final false
  inline ::Unity::Profiling::ProfilerMarker get_profilerMarker();

  /// [CompilerGenerated]
  /// @brief Method get_temporaryObjectCache, addr 0x70b3de0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* get_temporaryObjectCache();

  static inline void setStaticF__disableBindingsThrottling_k__BackingField(bool value);

  static inline void setStaticF_s_AdditionalBindingObjectVEPropertyName(::UnityEngine::PropertyName value);

  static inline void setStaticF_s_BindingRequestObjectVEPropertyName(::UnityEngine::PropertyName value);

  static inline void setStaticF_s_Description(::StringW value);

  static inline void setStaticF_s_MarkerPoll(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_s_MarkerUpdate(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_s_ProfilerBindingRequestsMarker(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_s_ProfilerMarker(::Unity::Profiling::ProfilerMarker value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualTreeBindingsUpdater();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeBindingsUpdater", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisualTreeBindingsUpdater(VisualTreeBindingsUpdater&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeBindingsUpdater", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisualTreeBindingsUpdater(VisualTreeBindingsUpdater const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4063 };

  /// @brief Field m_ElementsWithBindings, offset: 0x40, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_ElementsWithBindings;

  /// @brief Field m_ElementsToAdd, offset: 0x48, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_ElementsToAdd;

  /// @brief Field m_ElementsToRemove, offset: 0x50, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_ElementsToRemove;

  /// @brief Field m_LastUpdateTime, offset: 0x58, size: 0x8, def value: None
  int64_t ___m_LastUpdateTime;

  /// @brief Field m_ElementsToBind, offset: 0x60, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_ElementsToBind;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <temporaryObjectCache>k__BackingField, offset: 0x68, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* ____temporaryObjectCache_k__BackingField;

  /// @brief Field updatedBindings, offset: 0x70, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::IBinding*>* ___updatedBindings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___m_ElementsWithBindings) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___m_ElementsToAdd) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___m_ElementsToRemove) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___m_LastUpdateTime) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___m_ElementsToBind) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ____temporaryObjectCache_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeBindingsUpdater, ___updatedBindings) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualTreeBindingsUpdater) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
