#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UxmlUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(UxmlUtility)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class UxmlUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::UxmlUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UxmlUtility*, "UnityEngine.UIElements", "UxmlUtility");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.UxmlUtility
class CORDL_TYPE UxmlUtility : public ::System::Object {
public:
  // Declarations
  /// @brief Method ParseStringListAttribute, addr 0x716e108, size 0x17c, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::StringW>* ParseStringListAttribute(::StringW itemList);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UxmlUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UxmlUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UxmlUtility(UxmlUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UxmlUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UxmlUtility(UxmlUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5296 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::UxmlUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
