#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/VectorImageManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Unity/Profiling/zzzz__ProfilerMarker_def.hpp"
CORDL_MODULE_EXPORT(VectorImageManager)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements::UIR {
class GradientRemapPool;
}
namespace UnityEngine::UIElements::UIR {
class GradientRemap;
}
namespace UnityEngine::UIElements::UIR {
class GradientSettingsAtlas;
}
namespace UnityEngine::UIElements::UIR {
class VectorImageRenderInfoPool;
}
namespace UnityEngine::UIElements::UIR {
class VectorImageRenderInfo;
}
namespace UnityEngine::UIElements {
class AtlasBase;
}
namespace UnityEngine::UIElements {
class VectorImage;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
class VectorImageManager;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UIR::VectorImageManager*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::VectorImageManager*, "UnityEngine.UIElements.UIR", "VectorImageManager");
// Dependencies System.Object, Unity.Profiling.ProfilerMarker
namespace UnityEngine::UIElements::UIR {
// Is value type: false
// CS Name: UnityEngine.UIElements.UIR.VectorImageManager
class CORDL_TYPE VectorImageManager : public ::System::Object {
public:
  // Declarations
  /// @brief Field <disposed>k__BackingField, offset 0x39, size 0x1
  __declspec(property(get = __cordl_internal_get__disposed_k__BackingField, put = __cordl_internal_set__disposed_k__BackingField)) bool _disposed_k__BackingField;

  __declspec(property(get = get_atlas)) ::UnityW<::UnityEngine::Texture2D> atlas;

  __declspec(property(get = get_disposed, put = set_disposed)) bool disposed;

  /// @brief Field instances, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_instances, put = setStaticF_instances)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::VectorImageManager*>* instances;

  /// @brief Field m_Atlas, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Atlas, put = __cordl_internal_set_m_Atlas)) ::UnityEngine::UIElements::AtlasBase* m_Atlas;

  /// @brief Field m_GradientRemapPool, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_GradientRemapPool, put = __cordl_internal_set_m_GradientRemapPool)) ::UnityEngine::UIElements::UIR::GradientRemapPool* m_GradientRemapPool;

  /// @brief Field m_GradientSettingsAtlas, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_GradientSettingsAtlas,
                      put = __cordl_internal_set_m_GradientSettingsAtlas)) ::UnityEngine::UIElements::UIR::GradientSettingsAtlas* m_GradientSettingsAtlas;

  /// @brief Field m_LoggedExhaustedSettingsAtlas, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_m_LoggedExhaustedSettingsAtlas, put = __cordl_internal_set_m_LoggedExhaustedSettingsAtlas)) bool m_LoggedExhaustedSettingsAtlas;

  /// @brief Field m_Registered, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Registered,
                      put = __cordl_internal_set_m_Registered)) ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::UIElements::VectorImage>,
                                                                                                             ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>* m_Registered;

  /// @brief Field m_RenderInfoPool, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RenderInfoPool, put = __cordl_internal_set_m_RenderInfoPool)) ::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool* m_RenderInfoPool;

  /// @brief Field s_MarkerRegister, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkerRegister, put = setStaticF_s_MarkerRegister)) ::Unity::Profiling::ProfilerMarker s_MarkerRegister;

  /// @brief Field s_MarkerUnregister, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkerUnregister, put = setStaticF_s_MarkerUnregister)) ::Unity::Profiling::ProfilerMarker s_MarkerUnregister;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method AddUser, addr 0x71af820, size 0x158, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::UIR::GradientRemap* AddUser(::UnityEngine::UIElements::VectorImage* vi, ::UnityEngine::UIElements::VisualElement* context);

  /// @brief Method Commit, addr 0x71af7f8, size 0x28, virtual false, abstract: false, final false
  inline void Commit();

  /// @brief Method Dispose, addr 0x71af65c, size 0x70, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x71af6cc, size 0x12c, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  static inline ::UnityEngine::UIElements::UIR::VectorImageManager* New_ctor(::UnityEngine::UIElements::AtlasBase* atlas);

  /// @brief Method Register, addr 0x71af978, size 0x414, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::UIR::VectorImageRenderInfo* Register(::UnityEngine::UIElements::VectorImage* vi, ::UnityEngine::UIElements::VisualElement* context);

  /// @brief Method RemoveUser, addr 0x71afd8c, size 0x118, virtual false, abstract: false, final false
  inline void RemoveUser(::UnityEngine::UIElements::VectorImage* vi);

  /// @brief Method Unregister, addr 0x71afea4, size 0x160, virtual false, abstract: false, final false
  inline void Unregister(::UnityEngine::UIElements::VectorImage* vi, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo* renderInfo);

  constexpr bool const& __cordl_internal_get__disposed_k__BackingField() const;

  constexpr bool& __cordl_internal_get__disposed_k__BackingField();

  constexpr ::UnityEngine::UIElements::AtlasBase* const& __cordl_internal_get_m_Atlas() const;

  constexpr ::UnityEngine::UIElements::AtlasBase*& __cordl_internal_get_m_Atlas();

  constexpr ::UnityEngine::UIElements::UIR::GradientRemapPool* const& __cordl_internal_get_m_GradientRemapPool() const;

  constexpr ::UnityEngine::UIElements::UIR::GradientRemapPool*& __cordl_internal_get_m_GradientRemapPool();

  constexpr ::UnityEngine::UIElements::UIR::GradientSettingsAtlas* const& __cordl_internal_get_m_GradientSettingsAtlas() const;

  constexpr ::UnityEngine::UIElements::UIR::GradientSettingsAtlas*& __cordl_internal_get_m_GradientSettingsAtlas();

  constexpr bool const& __cordl_internal_get_m_LoggedExhaustedSettingsAtlas() const;

  constexpr bool& __cordl_internal_get_m_LoggedExhaustedSettingsAtlas();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::UIElements::VectorImage>, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>* const&
  __cordl_internal_get_m_Registered() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::UIElements::VectorImage>, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>*&
  __cordl_internal_get_m_Registered();

  constexpr ::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool* const& __cordl_internal_get_m_RenderInfoPool() const;

  constexpr ::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool*& __cordl_internal_get_m_RenderInfoPool();

  constexpr void __cordl_internal_set__disposed_k__BackingField(bool value);

  constexpr void __cordl_internal_set_m_Atlas(::UnityEngine::UIElements::AtlasBase* value);

  constexpr void __cordl_internal_set_m_GradientRemapPool(::UnityEngine::UIElements::UIR::GradientRemapPool* value);

  constexpr void __cordl_internal_set_m_GradientSettingsAtlas(::UnityEngine::UIElements::UIR::GradientSettingsAtlas* value);

  constexpr void __cordl_internal_set_m_LoggedExhaustedSettingsAtlas(bool value);

  constexpr void
  __cordl_internal_set_m_Registered(::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::UIElements::VectorImage>, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>* value);

  constexpr void __cordl_internal_set_m_RenderInfoPool(::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool* value);

  /// @brief Method .ctor, addr 0x71af480, size 0x1cc, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::AtlasBase* atlas);

  static inline ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::VectorImageManager*>* getStaticF_instances();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_MarkerRegister();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_s_MarkerUnregister();

  /// @brief Method get_atlas, addr 0x71af468, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Texture2D> get_atlas();

  /// [CompilerGenerated]
  /// @brief Method get_disposed, addr 0x71af64c, size 0x8, virtual false, abstract: false, final false
  inline bool get_disposed();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_instances(::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::VectorImageManager*>* value);

  static inline void setStaticF_s_MarkerRegister(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_s_MarkerUnregister(::Unity::Profiling::ProfilerMarker value);

  /// [CompilerGenerated]
  /// @brief Method set_disposed, addr 0x71af654, size 0x8, virtual false, abstract: false, final false
  inline void set_disposed(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VectorImageManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VectorImageManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VectorImageManager(VectorImageManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VectorImageManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VectorImageManager(VectorImageManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5483 };

  /// @brief Field m_Atlas, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::AtlasBase* ___m_Atlas;

  /// @brief Field m_Registered, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityW<::UnityEngine::UIElements::VectorImage>, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>* ___m_Registered;

  /// @brief Field m_RenderInfoPool, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool* ___m_RenderInfoPool;

  /// @brief Field m_GradientRemapPool, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::GradientRemapPool* ___m_GradientRemapPool;

  /// @brief Field m_GradientSettingsAtlas, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::GradientSettingsAtlas* ___m_GradientSettingsAtlas;

  /// @brief Field m_LoggedExhaustedSettingsAtlas, offset: 0x38, size: 0x1, def value: None
  bool ___m_LoggedExhaustedSettingsAtlas;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <disposed>k__BackingField, offset: 0x39, size: 0x1, def value: None
  bool ____disposed_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_Atlas) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_Registered) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_RenderInfoPool) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_GradientRemapPool) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_GradientSettingsAtlas) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ___m_LoggedExhaustedSettingsAtlas) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::VectorImageManager, ____disposed_k__BackingField) == 0x39, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::VectorImageManager) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
