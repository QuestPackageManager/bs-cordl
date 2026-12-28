#pragma once
// IWYU pragma private; include "Tayx/Graphy/Utils/G_ExtensionMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(G_ExtensionMethods)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::UI {
class Image;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace Tayx::Graphy::Utils {
class G_ExtensionMethods;
}
// Write type traits
MARK_REF_T(::Tayx::Graphy::Utils::G_ExtensionMethods*);
DEFINE_IL2CPP_CLASS(::Tayx::Graphy::Utils::G_ExtensionMethods*, "Tayx.Graphy.Utils", "G_ExtensionMethods");
// [Extension]
// Dependencies System.Object
namespace Tayx::Graphy::Utils {
// Is value type: false
// CS Name: Tayx.Graphy.Utils.G_ExtensionMethods
class CORDL_TYPE G_ExtensionMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method SetAllActive, addr 0x688a5fc, size 0x118, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::GameObject>>* SetAllActive(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::GameObject>>* gameObjects,
                                                                                                          bool active);

  /// [Extension]
  /// @brief Method SetAllActive, addr 0x688a7d4, size 0x130, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::Image>>* SetAllActive(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::Image>>* images,
                                                                                                         bool active);

  /// [Extension]
  /// @brief Method SetOneActive, addr 0x688a714, size 0xc0, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::Image>>* SetOneActive(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::Image>>* images,
                                                                                                         int32_t active);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr G_ExtensionMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "G_ExtensionMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  G_ExtensionMethods(G_ExtensionMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "G_ExtensionMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  G_ExtensionMethods(G_ExtensionMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22183 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Tayx::Graphy::Utils::G_ExtensionMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Tayx::Graphy::Utils
