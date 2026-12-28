#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Utilities/ExceptionHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ExceptionHelpers)
namespace System {
class Exception;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Utilities {
class ExceptionHelpers;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Utilities::ExceptionHelpers*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Utilities::ExceptionHelpers*, "UnityEngine.InputSystem.Utilities", "ExceptionHelpers");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::InputSystem::Utilities {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Utilities.ExceptionHelpers
class CORDL_TYPE ExceptionHelpers : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method IsExceptionIndicatingBugInCode, addr 0x694f304, size 0xf0, virtual false, abstract: false, final false
  static inline bool IsExceptionIndicatingBugInCode(::System::Exception* exception);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExceptionHelpers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExceptionHelpers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExceptionHelpers(ExceptionHelpers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExceptionHelpers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExceptionHelpers(ExceptionHelpers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11130 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Utilities::ExceptionHelpers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Utilities
