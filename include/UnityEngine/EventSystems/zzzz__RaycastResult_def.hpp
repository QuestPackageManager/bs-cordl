#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/RaycastResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RaycastResult)
namespace UnityEngine::EventSystems {
class BaseRaycaster;
}
namespace UnityEngine::UIElements {
class UIDocument;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::EventSystems {
struct RaycastResult;
}
// Write type traits
MARK_VAL_T(::UnityEngine::EventSystems::RaycastResult);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::RaycastResult, "UnityEngine.EventSystems", "RaycastResult");
// Dependencies UnityEngine.Vector2, UnityEngine.Vector3
namespace UnityEngine::EventSystems {
// Is value type: true
// CS Name: UnityEngine.EventSystems.RaycastResult
struct CORDL_TYPE RaycastResult {
public:
  // Declarations
  __declspec(property(get = get_gameObject, put = set_gameObject)) ::UnityW<::UnityEngine::GameObject> gameObject;

  __declspec(property(get = get_isValid)) bool isValid;

  /// @brief Method Clear, addr 0x72e33dc, size 0x11c, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ToString, addr 0x72d9204, size 0x43c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_gameObject, addr 0x72e3330, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> get_gameObject();

  /// @brief Method get_isValid, addr 0x72e3340, size 0x9c, virtual false, abstract: false, final false
  inline bool get_isValid();

  /// @brief Method set_gameObject, addr 0x72e3338, size 0x8, virtual false, abstract: false, final false
  inline void set_gameObject(::UnityEngine::GameObject* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RaycastResult();

  // Ctor Parameters [CppParam { name: "m_GameObject", ty: "::UnityW<::UnityEngine::GameObject>", modifiers: "", def_value: None, comment: None }, CppParam { name: "_cordl_module", ty:
  // "::UnityW<::UnityEngine::EventSystems::BaseRaycaster>", modifiers: "", def_value: None, comment: None }, CppParam { name: "distance", ty: "float_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "index", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "depth", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "sortingGroupID", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sortingGroupOrder", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "sortingLayer", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sortingOrder", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "origin", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "worldPosition", ty: "::UnityEngine::Vector3", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "worldNormal", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "screenPosition", ty:
  // "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "displayIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "document", ty: "::UnityW<::UnityEngine::UIElements::UIDocument>", modifiers: "", def_value: None, comment: None }, CppParam { name: "element", ty: "::UnityEngine::UIElements::VisualElement*",
  // modifiers: "", def_value: None, comment: None }]
  constexpr RaycastResult(::UnityW<::UnityEngine::GameObject> m_GameObject, ::UnityW<::UnityEngine::EventSystems::BaseRaycaster> _cordl_module, float_t distance, float_t index, int32_t depth,
                          int32_t sortingGroupID, int32_t sortingGroupOrder, int32_t sortingLayer, int32_t sortingOrder, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 worldPosition,
                          ::UnityEngine::Vector3 worldNormal, ::UnityEngine::Vector2 screenPosition, int32_t displayIndex, ::UnityW<::UnityEngine::UIElements::UIDocument> document,
                          ::UnityEngine::UIElements::VisualElement* element) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18127 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x70 };

  /// @brief Field m_GameObject, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> m_GameObject;

  /// @brief Field module, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::EventSystems::BaseRaycaster> _cordl_module;

  /// @brief Field distance, offset: 0x10, size: 0x4, def value: None
  float_t distance;

  /// @brief Field index, offset: 0x14, size: 0x4, def value: None
  float_t index;

  /// @brief Field depth, offset: 0x18, size: 0x4, def value: None
  int32_t depth;

  /// @brief Field sortingGroupID, offset: 0x1c, size: 0x4, def value: None
  int32_t sortingGroupID;

  /// @brief Field sortingGroupOrder, offset: 0x20, size: 0x4, def value: None
  int32_t sortingGroupOrder;

  /// @brief Field sortingLayer, offset: 0x24, size: 0x4, def value: None
  int32_t sortingLayer;

  /// @brief Field sortingOrder, offset: 0x28, size: 0x4, def value: None
  int32_t sortingOrder;

  /// @brief Field origin, offset: 0x2c, size: 0xc, def value: None
  ::UnityEngine::Vector3 origin;

  /// @brief Field worldPosition, offset: 0x38, size: 0xc, def value: None
  ::UnityEngine::Vector3 worldPosition;

  /// @brief Field worldNormal, offset: 0x44, size: 0xc, def value: None
  ::UnityEngine::Vector3 worldNormal;

  /// @brief Field screenPosition, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::Vector2 screenPosition;

  /// @brief Field displayIndex, offset: 0x58, size: 0x4, def value: None
  int32_t displayIndex;

  /// @brief Field document, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::UIDocument> document;

  /// @brief Field element, offset: 0x68, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* element;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, m_GameObject) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, _cordl_module) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, distance) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, index) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, depth) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, sortingGroupID) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, sortingGroupOrder) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, sortingLayer) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, sortingOrder) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, origin) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, worldPosition) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, worldNormal) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, screenPosition) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, displayIndex) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, document) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::RaycastResult, element) == 0x68, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::RaycastResult) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
