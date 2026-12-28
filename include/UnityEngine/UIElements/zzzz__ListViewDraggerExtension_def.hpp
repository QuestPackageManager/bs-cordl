#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ListViewDraggerExtension.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ListViewDraggerExtension)
namespace UnityEngine::UIElements {
class BaseVerticalCollectionView;
}
namespace UnityEngine::UIElements {
class ReusableCollectionItem;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ListViewDraggerExtension;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ListViewDraggerExtension*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ListViewDraggerExtension*, "UnityEngine.UIElements", "ListViewDraggerExtension");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ListViewDraggerExtension
class CORDL_TYPE ListViewDraggerExtension : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetRecycledItemFromId, addr 0x723c154, size 0x2fc, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItemFromId(::UnityEngine::UIElements::BaseVerticalCollectionView* listView, int32_t id);

  /// [Extension]
  /// @brief Method GetRecycledItemFromIndex, addr 0x72413d0, size 0x2fc, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItemFromIndex(::UnityEngine::UIElements::BaseVerticalCollectionView* listView, int32_t index);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ListViewDraggerExtension();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ListViewDraggerExtension", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ListViewDraggerExtension(ListViewDraggerExtension&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ListViewDraggerExtension", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ListViewDraggerExtension(ListViewDraggerExtension const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4404 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::ListViewDraggerExtension) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
