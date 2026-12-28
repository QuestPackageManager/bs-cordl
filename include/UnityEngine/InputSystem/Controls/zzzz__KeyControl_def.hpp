#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Controls/KeyControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/Controls/zzzz__ButtonControl_def.hpp"
#include "UnityEngine/InputSystem/zzzz__Key_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(KeyControl)
namespace UnityEngine::InputSystem {
struct Key;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Controls {
class KeyControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Controls::KeyControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Controls::KeyControl*, "UnityEngine.InputSystem.Controls", "KeyControl");
// Dependencies UnityEngine.InputSystem.Controls.ButtonControl, UnityEngine.InputSystem.Key
namespace UnityEngine::InputSystem::Controls {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Controls.KeyControl
class CORDL_TYPE KeyControl : public ::UnityEngine::InputSystem::Controls::ButtonControl {
public:
  // Declarations
  /// @brief Field <keyCode>k__BackingField, offset 0x140, size 0x4
  __declspec(property(get = __cordl_internal_get__keyCode_k__BackingField, put = __cordl_internal_set__keyCode_k__BackingField)) ::UnityEngine::InputSystem::Key _keyCode_k__BackingField;

  __declspec(property(get = get_keyCode, put = set_keyCode)) ::UnityEngine::InputSystem::Key keyCode;

  /// @brief Field m_ScanCode, offset 0x144, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ScanCode, put = __cordl_internal_set_m_ScanCode)) int32_t m_ScanCode;

  __declspec(property(get = get_scanCode)) int32_t scanCode;

  static inline ::UnityEngine::InputSystem::Controls::KeyControl* New_ctor();

  /// @brief Method RefreshConfiguration, addr 0x6949e5c, size 0x178, virtual true, abstract: false, final false
  inline void RefreshConfiguration();

  constexpr ::UnityEngine::InputSystem::Key const& __cordl_internal_get__keyCode_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::Key& __cordl_internal_get__keyCode_k__BackingField();

  constexpr int32_t const& __cordl_internal_get_m_ScanCode() const;

  constexpr int32_t& __cordl_internal_get_m_ScanCode();

  constexpr void __cordl_internal_set__keyCode_k__BackingField(::UnityEngine::InputSystem::Key value);

  constexpr void __cordl_internal_set_m_ScanCode(int32_t value);

  /// @brief Method .ctor, addr 0x6949fd4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_keyCode, addr 0x6949e10, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Key get_keyCode();

  /// @brief Method get_scanCode, addr 0x6949e20, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_scanCode();

  /// [CompilerGenerated]
  /// @brief Method set_keyCode, addr 0x6949e18, size 0x8, virtual false, abstract: false, final false
  inline void set_keyCode(::UnityEngine::InputSystem::Key value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr KeyControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "KeyControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  KeyControl(KeyControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "KeyControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  KeyControl(KeyControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11102 };

  /// [CompilerGenerated]
  /// @brief Field <keyCode>k__BackingField, offset: 0x140, size: 0x4, def value: None
  ::UnityEngine::InputSystem::Key ____keyCode_k__BackingField;

  /// @brief Field m_ScanCode, offset: 0x144, size: 0x4, def value: None
  int32_t ___m_ScanCode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Controls::KeyControl, ____keyCode_k__BackingField) == 0x140, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Controls::KeyControl, ___m_ScanCode) == 0x144, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Controls::KeyControl) == 0x148, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Controls
