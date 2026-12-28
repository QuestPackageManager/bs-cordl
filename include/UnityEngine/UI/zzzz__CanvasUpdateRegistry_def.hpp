#pragma once
// IWYU pragma private; include "UnityEngine/UI/CanvasUpdateRegistry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CanvasUpdateRegistry)
namespace System {
template <typename T> class Comparison_1;
}
namespace UnityEngine::UI::Collections {
template <typename T> class IndexedSet_1;
}
namespace UnityEngine::UI {
class ICanvasElement;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace UnityEngine::UI {
class CanvasUpdateRegistry;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::CanvasUpdateRegistry*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::CanvasUpdateRegistry*, "UnityEngine.UI", "CanvasUpdateRegistry");
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.CanvasUpdateRegistry
class CORDL_TYPE CanvasUpdateRegistry : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_CanvasUpdateProfilerStrings, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CanvasUpdateProfilerStrings, put = __cordl_internal_set_m_CanvasUpdateProfilerStrings)) ::ArrayW<::StringW> m_CanvasUpdateProfilerStrings;

  /// @brief Field m_GraphicRebuildQueue, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_GraphicRebuildQueue,
                      put = __cordl_internal_set_m_GraphicRebuildQueue)) ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* m_GraphicRebuildQueue;

  /// @brief Field m_LayoutRebuildQueue, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LayoutRebuildQueue,
                      put = __cordl_internal_set_m_LayoutRebuildQueue)) ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* m_LayoutRebuildQueue;

  /// @brief Field m_PerformingGraphicUpdate, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get_m_PerformingGraphicUpdate, put = __cordl_internal_set_m_PerformingGraphicUpdate)) bool m_PerformingGraphicUpdate;

  /// @brief Field m_PerformingLayoutUpdate, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_m_PerformingLayoutUpdate, put = __cordl_internal_set_m_PerformingLayoutUpdate)) bool m_PerformingLayoutUpdate;

  /// @brief Field s_Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Instance, put = setStaticF_s_Instance)) ::UnityEngine::UI::CanvasUpdateRegistry* s_Instance;

  /// @brief Field s_SortLayoutFunction, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_SortLayoutFunction, put = setStaticF_s_SortLayoutFunction)) ::System::Comparison_1<::UnityEngine::UI::ICanvasElement*>* s_SortLayoutFunction;

  /// @brief Method CleanInvalidItems, addr 0x70918fc, size 0x2e4, virtual false, abstract: false, final false
  inline void CleanInvalidItems();

  /// @brief Method DisableCanvasElementForRebuild, addr 0x7092d14, size 0x74, virtual false, abstract: false, final false
  static inline void DisableCanvasElementForRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalDisableCanvasElementForGraphicRebuild, addr 0x7092f3c, size 0x1b4, virtual false, abstract: false, final false
  inline void InternalDisableCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalDisableCanvasElementForLayoutRebuild, addr 0x7092d88, size 0x1b4, virtual false, abstract: false, final false
  inline void InternalDisableCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalRegisterCanvasElementForGraphicRebuild, addr 0x70927bc, size 0x118, virtual false, abstract: false, final false
  inline bool InternalRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalRegisterCanvasElementForLayoutRebuild, addr 0x7092648, size 0xac, virtual false, abstract: false, final false
  inline bool InternalRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalUnRegisterCanvasElementForGraphicRebuild, addr 0x7092b60, size 0x1b4, virtual false, abstract: false, final false
  inline void InternalUnRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method InternalUnRegisterCanvasElementForLayoutRebuild, addr 0x70929ac, size 0x1b4, virtual false, abstract: false, final false
  inline void InternalUnRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method IsRebuildingGraphics, addr 0x7093150, size 0x60, virtual false, abstract: false, final false
  static inline bool IsRebuildingGraphics();

  /// @brief Method IsRebuildingLayout, addr 0x70930f0, size 0x60, virtual false, abstract: false, final false
  static inline bool IsRebuildingLayout();

  static inline ::UnityEngine::UI::CanvasUpdateRegistry* New_ctor();

  /// @brief Method ObjectValidForUpdate, addr 0x7091828, size 0xd4, virtual false, abstract: false, final false
  inline bool ObjectValidForUpdate(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method ParentCount, addr 0x70923c8, size 0xbc, virtual false, abstract: false, final false
  static inline int32_t ParentCount(::UnityEngine::Transform* child);

  /// @brief Method PerformUpdate, addr 0x7091be0, size 0x654, virtual false, abstract: false, final false
  inline void PerformUpdate();

  /// @brief Method RegisterCanvasElementForGraphicRebuild, addr 0x7092758, size 0x64, virtual false, abstract: false, final false
  static inline void RegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method RegisterCanvasElementForLayoutRebuild, addr 0x70925e4, size 0x64, virtual false, abstract: false, final false
  static inline void RegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method SortLayoutList, addr 0x7092484, size 0x160, virtual false, abstract: false, final false
  static inline int32_t SortLayoutList(::UnityEngine::UI::ICanvasElement* x, ::UnityEngine::UI::ICanvasElement* y);

  /// @brief Method TryRegisterCanvasElementForGraphicRebuild, addr 0x70928d4, size 0x64, virtual false, abstract: false, final false
  static inline bool TryRegisterCanvasElementForGraphicRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method TryRegisterCanvasElementForLayoutRebuild, addr 0x70926f4, size 0x64, virtual false, abstract: false, final false
  static inline bool TryRegisterCanvasElementForLayoutRebuild(::UnityEngine::UI::ICanvasElement* element);

  /// @brief Method UnRegisterCanvasElementForRebuild, addr 0x7092938, size 0x74, virtual false, abstract: false, final false
  static inline void UnRegisterCanvasElementForRebuild(::UnityEngine::UI::ICanvasElement* element);

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get_m_CanvasUpdateProfilerStrings() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get_m_CanvasUpdateProfilerStrings();

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* const& __cordl_internal_get_m_GraphicRebuildQueue() const;

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>*& __cordl_internal_get_m_GraphicRebuildQueue();

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* const& __cordl_internal_get_m_LayoutRebuildQueue() const;

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>*& __cordl_internal_get_m_LayoutRebuildQueue();

  constexpr bool const& __cordl_internal_get_m_PerformingGraphicUpdate() const;

  constexpr bool& __cordl_internal_get_m_PerformingGraphicUpdate();

  constexpr bool const& __cordl_internal_get_m_PerformingLayoutUpdate() const;

  constexpr bool& __cordl_internal_get_m_PerformingLayoutUpdate();

  constexpr void __cordl_internal_set_m_CanvasUpdateProfilerStrings(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set_m_GraphicRebuildQueue(::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* value);

  constexpr void __cordl_internal_set_m_LayoutRebuildQueue(::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* value);

  constexpr void __cordl_internal_set_m_PerformingGraphicUpdate(bool value);

  constexpr void __cordl_internal_set_m_PerformingLayoutUpdate(bool value);

  /// @brief Method .ctor, addr 0x709159c, size 0x1e8, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UI::CanvasUpdateRegistry* getStaticF_s_Instance();

  static inline ::System::Comparison_1<::UnityEngine::UI::ICanvasElement*>* getStaticF_s_SortLayoutFunction();

  /// @brief Method get_instance, addr 0x7091784, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::UI::CanvasUpdateRegistry* get_instance();

  static inline void setStaticF_s_Instance(::UnityEngine::UI::CanvasUpdateRegistry* value);

  static inline void setStaticF_s_SortLayoutFunction(::System::Comparison_1<::UnityEngine::UI::ICanvasElement*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CanvasUpdateRegistry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CanvasUpdateRegistry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CanvasUpdateRegistry(CanvasUpdateRegistry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CanvasUpdateRegistry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CanvasUpdateRegistry(CanvasUpdateRegistry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17938 };

  /// @brief Field m_CullingUpdateProfilerString offset 0xffffffff size 0x8
  static constexpr ::ConstString m_CullingUpdateProfilerString{ u"ClipperRegistry.Cull" };

  /// @brief Field m_PerformingLayoutUpdate, offset: 0x10, size: 0x1, def value: None
  bool ___m_PerformingLayoutUpdate;

  /// @brief Field m_PerformingGraphicUpdate, offset: 0x11, size: 0x1, def value: None
  bool ___m_PerformingGraphicUpdate;

  /// @brief Field m_CanvasUpdateProfilerStrings, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::StringW> ___m_CanvasUpdateProfilerStrings;

  /// @brief Field m_LayoutRebuildQueue, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* ___m_LayoutRebuildQueue;

  /// @brief Field m_GraphicRebuildQueue, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::ICanvasElement*>* ___m_GraphicRebuildQueue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::CanvasUpdateRegistry, ___m_PerformingLayoutUpdate) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::CanvasUpdateRegistry, ___m_PerformingGraphicUpdate) == 0x11, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::CanvasUpdateRegistry, ___m_CanvasUpdateProfilerStrings) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::CanvasUpdateRegistry, ___m_LayoutRebuildQueue) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::CanvasUpdateRegistry, ___m_GraphicRebuildQueue) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::CanvasUpdateRegistry) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
