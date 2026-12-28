#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Experimental/EventDebuggerLogCall.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(EventDebuggerLogCall)
namespace System {
class Delegate;
}
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements {
class EventBase;
}
// Forward declare root types
namespace UnityEngine::UIElements::Experimental {
struct EventDebuggerLogCall;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Experimental::EventDebuggerLogCall);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Experimental::EventDebuggerLogCall, "UnityEngine.UIElements.Experimental", "EventDebuggerLogCall");
// Dependencies
namespace UnityEngine::UIElements::Experimental {
// Is value type: true
// CS Name: UnityEngine.UIElements.Experimental.EventDebuggerLogCall
#pragma pack(push, 0)
struct CORDL_TYPE EventDebuggerLogCall {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x71f5544, size 0x4, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method .ctor, addr 0x71f5540, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Delegate* callback, ::UnityEngine::UIElements::EventBase* evt);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr EventDebuggerLogCall();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5603 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::Experimental::EventDebuggerLogCall) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Experimental
