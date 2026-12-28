#pragma once
// IWYU pragma private; include "TMPro/TMP_InputValidator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TMP_InputValidator)
// Forward declare root types
namespace TMPro {
class TMP_InputValidator;
}
// Write type traits
MARK_REF_T(::TMPro::TMP_InputValidator*);
DEFINE_IL2CPP_CLASS(::TMPro::TMP_InputValidator*, "TMPro", "TMP_InputValidator");
// Dependencies UnityEngine.ScriptableObject
namespace TMPro {
// Is value type: false
// CS Name: TMPro.TMP_InputValidator
class CORDL_TYPE TMP_InputValidator : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  static inline ::TMPro::TMP_InputValidator* New_ctor();

  /// @brief Method Validate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline char16_t Validate(::by_ref<::StringW> text, ::by_ref<int32_t> pos, char16_t ch);

  /// @brief Method .ctor, addr 0x6dc0ba8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TMP_InputValidator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TMP_InputValidator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TMP_InputValidator(TMP_InputValidator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TMP_InputValidator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TMP_InputValidator(TMP_InputValidator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16208 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::TMPro::TMP_InputValidator) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
