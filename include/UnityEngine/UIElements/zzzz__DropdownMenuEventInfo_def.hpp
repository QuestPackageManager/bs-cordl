#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/DropdownMenuEventInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__EventModifiers_def.hpp"
#include "UnityEngine/zzzz__KeyCode_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
CORDL_MODULE_EXPORT(DropdownMenuEventInfo)
namespace UnityEngine::UIElements {
class EventBase;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class DropdownMenuEventInfo;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::DropdownMenuEventInfo*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::DropdownMenuEventInfo*, "UnityEngine.UIElements", "DropdownMenuEventInfo");
// Dependencies System.Object, UnityEngine.EventModifiers, UnityEngine.KeyCode, UnityEngine.Vector2
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.DropdownMenuEventInfo
class CORDL_TYPE DropdownMenuEventInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field <character>k__BackingField, offset 0x24, size 0x2
  __declspec(property(get = __cordl_internal_get__character_k__BackingField, put = __cordl_internal_set__character_k__BackingField)) char16_t _character_k__BackingField;

  /// @brief Field <keyCode>k__BackingField, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__keyCode_k__BackingField, put = __cordl_internal_set__keyCode_k__BackingField)) ::UnityEngine::KeyCode _keyCode_k__BackingField;

  /// @brief Field <localMousePosition>k__BackingField, offset 0x1c, size 0x8
  __declspec(property(get = __cordl_internal_get__localMousePosition_k__BackingField,
                      put = __cordl_internal_set__localMousePosition_k__BackingField)) ::UnityEngine::Vector2 _localMousePosition_k__BackingField;

  /// @brief Field <modifiers>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__modifiers_k__BackingField, put = __cordl_internal_set__modifiers_k__BackingField)) ::UnityEngine::EventModifiers _modifiers_k__BackingField;

  /// @brief Field <mousePosition>k__BackingField, offset 0x14, size 0x8
  __declspec(property(get = __cordl_internal_get__mousePosition_k__BackingField, put = __cordl_internal_set__mousePosition_k__BackingField)) ::UnityEngine::Vector2 _mousePosition_k__BackingField;

  static inline ::UnityEngine::UIElements::DropdownMenuEventInfo* New_ctor(::UnityEngine::UIElements::EventBase* e);

  constexpr char16_t const& __cordl_internal_get__character_k__BackingField() const;

  constexpr char16_t& __cordl_internal_get__character_k__BackingField();

  constexpr ::UnityEngine::KeyCode const& __cordl_internal_get__keyCode_k__BackingField() const;

  constexpr ::UnityEngine::KeyCode& __cordl_internal_get__keyCode_k__BackingField();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get__localMousePosition_k__BackingField() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get__localMousePosition_k__BackingField();

  constexpr ::UnityEngine::EventModifiers const& __cordl_internal_get__modifiers_k__BackingField() const;

  constexpr ::UnityEngine::EventModifiers& __cordl_internal_get__modifiers_k__BackingField();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get__mousePosition_k__BackingField() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get__mousePosition_k__BackingField();

  constexpr void __cordl_internal_set__character_k__BackingField(char16_t value);

  constexpr void __cordl_internal_set__keyCode_k__BackingField(::UnityEngine::KeyCode value);

  constexpr void __cordl_internal_set__localMousePosition_k__BackingField(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set__modifiers_k__BackingField(::UnityEngine::EventModifiers value);

  constexpr void __cordl_internal_set__mousePosition_k__BackingField(::UnityEngine::Vector2 value);

  /// @brief Method .ctor, addr 0x72468ec, size 0x454, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::EventBase* e);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DropdownMenuEventInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuEventInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DropdownMenuEventInfo(DropdownMenuEventInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DropdownMenuEventInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DropdownMenuEventInfo(DropdownMenuEventInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4409 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <modifiers>k__BackingField, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::EventModifiers ____modifiers_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <mousePosition>k__BackingField, offset: 0x14, size: 0x8, def value: None
  ::UnityEngine::Vector2 ____mousePosition_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <localMousePosition>k__BackingField, offset: 0x1c, size: 0x8, def value: None
  ::UnityEngine::Vector2 ____localMousePosition_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <character>k__BackingField, offset: 0x24, size: 0x2, def value: None
  char16_t ____character_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <keyCode>k__BackingField, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::KeyCode ____keyCode_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuEventInfo, ____modifiers_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuEventInfo, ____mousePosition_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuEventInfo, ____localMousePosition_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuEventInfo, ____character_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::DropdownMenuEventInfo, ____keyCode_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::DropdownMenuEventInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
