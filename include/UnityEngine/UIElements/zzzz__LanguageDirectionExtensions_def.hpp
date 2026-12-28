#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/LanguageDirectionExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(LanguageDirectionExtensions)
namespace UnityEngine::TextCore {
struct LanguageDirection;
}
namespace UnityEngine::UIElements {
struct LanguageDirection;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class LanguageDirectionExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::LanguageDirectionExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::LanguageDirectionExtensions*, "UnityEngine.UIElements", "LanguageDirectionExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.LanguageDirectionExtensions
class CORDL_TYPE LanguageDirectionExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method toTextCore, addr 0x7178130, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LanguageDirection toTextCore(::UnityEngine::UIElements::LanguageDirection dir);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LanguageDirectionExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LanguageDirectionExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LanguageDirectionExtensions(LanguageDirectionExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LanguageDirectionExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LanguageDirectionExtensions(LanguageDirectionExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5325 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::LanguageDirectionExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
