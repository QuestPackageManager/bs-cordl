#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleSheets/MatchResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/StyleSheets/zzzz__MatchResultErrorCode_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(MatchResult)
// Forward declare root types
namespace UnityEngine::UIElements::StyleSheets {
struct MatchResult;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleSheets::MatchResult);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleSheets::MatchResult, "UnityEngine.UIElements.StyleSheets", "MatchResult");
// Dependencies UnityEngine.UIElements.StyleSheets.MatchResultErrorCode
namespace UnityEngine::UIElements::StyleSheets {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleSheets.MatchResult
struct CORDL_TYPE MatchResult {
public:
  // Declarations
  __declspec(property(get = get_success)) bool success;

  /// @brief Method get_success, addr 0x71f0a20, size 0x10, virtual false, abstract: false, final false
  inline bool get_success();

  // Ctor Parameters []
  // @brief default ctor
  constexpr MatchResult();

  // Ctor Parameters [CppParam { name: "errorCode", ty: "::UnityEngine::UIElements::StyleSheets::MatchResultErrorCode", modifiers: "", def_value: None, comment: None }, CppParam { name: "errorValue",
  // ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr MatchResult(::UnityEngine::UIElements::StyleSheets::MatchResultErrorCode errorCode, ::StringW errorValue) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5588 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field errorCode, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleSheets::MatchResultErrorCode errorCode;

  /// @brief Field errorValue, offset: 0x8, size: 0x8, def value: None
  ::StringW errorValue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::MatchResult, errorCode) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::MatchResult, errorValue) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleSheets::MatchResult) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::StyleSheets
