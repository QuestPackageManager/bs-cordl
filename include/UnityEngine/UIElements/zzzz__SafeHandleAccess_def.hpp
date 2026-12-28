#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/SafeHandleAccess.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(SafeHandleAccess)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct SafeHandleAccess;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::SafeHandleAccess);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::SafeHandleAccess, "UnityEngine.UIElements", "SafeHandleAccess");
// Dependencies System.IntPtr
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.SafeHandleAccess
struct CORDL_TYPE SafeHandleAccess {
public:
  // Declarations
  /// @brief Method IsNull, addr 0x7296c98, size 0x10, virtual false, abstract: false, final false
  inline bool IsNull();

  /// @brief Method .ctor, addr 0x7296c90, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr ptr);

  /// @brief Method op_Implicit, addr 0x7296ca8, size 0x40, virtual false, abstract: false, final false
  static inline ::System::IntPtr op_Implicit___System__IntPtr(::UnityEngine::UIElements::SafeHandleAccess a);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeHandleAccess();

  // Ctor Parameters [CppParam { name: "m_Handle", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr SafeHandleAccess(::System::IntPtr m_Handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4703 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field m_Handle, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr m_Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::SafeHandleAccess, m_Handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::SafeHandleAccess) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
