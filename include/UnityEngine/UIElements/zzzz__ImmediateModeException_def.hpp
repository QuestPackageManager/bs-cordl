#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ImmediateModeException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
CORDL_MODULE_EXPORT(ImmediateModeException)
namespace System {
class Exception;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ImmediateModeException;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ImmediateModeException*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ImmediateModeException*, "UnityEngine.UIElements", "ImmediateModeException");
// Dependencies System.Exception
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ImmediateModeException
class CORDL_TYPE ImmediateModeException : public ::System::Exception {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::ImmediateModeException* New_ctor(::System::Exception* inner);

  /// @brief Method .ctor, addr 0x728dfe0, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(::System::Exception* inner);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ImmediateModeException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ImmediateModeException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ImmediateModeException(ImmediateModeException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ImmediateModeException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ImmediateModeException(ImmediateModeException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4655 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::ImmediateModeException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
