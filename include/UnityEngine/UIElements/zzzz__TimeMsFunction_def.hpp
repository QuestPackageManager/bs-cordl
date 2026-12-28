#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/TimeMsFunction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TimeMsFunction)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class TimeMsFunction;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::TimeMsFunction*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TimeMsFunction*, "UnityEngine.UIElements", "TimeMsFunction");
// Dependencies System.MulticastDelegate
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TimeMsFunction
class CORDL_TYPE TimeMsFunction : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x7291bcc, size 0x14, virtual true, abstract: false, final false
  inline int64_t Invoke();

  static inline ::UnityEngine::UIElements::TimeMsFunction* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x7291b64, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimeMsFunction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimeMsFunction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimeMsFunction(TimeMsFunction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimeMsFunction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimeMsFunction(TimeMsFunction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4689 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::TimeMsFunction) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
