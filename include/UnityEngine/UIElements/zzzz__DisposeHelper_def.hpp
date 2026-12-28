#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DisposeHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(DisposeHelper)
namespace System {
class IDisposable;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class DisposeHelper;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::DisposeHelper*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DisposeHelper*, "UnityEngine.UIElements", "DisposeHelper");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DisposeHelper
class CORDL_TYPE DisposeHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method NotifyDisposedUsed, addr 0x723b96c, size 0xd4, virtual false, abstract: false, final false
  static inline void NotifyDisposedUsed(::System::IDisposable* disposable);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DisposeHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DisposeHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DisposeHelper(DisposeHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DisposeHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DisposeHelper(DisposeHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4383 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::DisposeHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
