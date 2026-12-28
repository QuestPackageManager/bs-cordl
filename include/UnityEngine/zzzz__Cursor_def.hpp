#pragma once
// IWYU pragma private; include "UnityEngine/Cursor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Cursor)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
struct CursorLockMode;
}
namespace UnityEngine {
struct CursorMode;
}
namespace UnityEngine {
class Texture2D;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine {
class Cursor;
}
// Write type traits
MARK_REF_T(::UnityEngine::Cursor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Cursor*, "UnityEngine", "Cursor");
// [NativeHeader("Runtime/Export/Input/Cursor.bindings.h")]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Cursor
class CORDL_TYPE Cursor : public ::System::Object {
public:
  // Declarations
  /// @brief Method SetCursor, addr 0x6f471d8, size 0x9c, virtual false, abstract: false, final false
  static inline void SetCursor(::UnityEngine::Texture2D* texture, ::UnityEngine::Vector2 hotspot, ::UnityEngine::CursorMode cursorMode);

  /// @brief Method SetCursor_Injected, addr 0x6f47274, size 0x54, virtual false, abstract: false, final false
  static inline void SetCursor_Injected(::System::IntPtr texture, ::by_ref<::UnityEngine::Vector2 const> hotspot, ::UnityEngine::CursorMode cursorMode);

  /// @brief Method get_lockState, addr 0x6f47304, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::CursorLockMode get_lockState();

  /// @brief Method set_lockState, addr 0x6f4732c, size 0x3c, virtual false, abstract: false, final false
  static inline void set_lockState(::UnityEngine::CursorLockMode value);

  /// @brief Method set_visible, addr 0x6f472c8, size 0x3c, virtual false, abstract: false, final false
  static inline void set_visible(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Cursor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Cursor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Cursor(Cursor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Cursor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Cursor(Cursor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9831 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Cursor) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
