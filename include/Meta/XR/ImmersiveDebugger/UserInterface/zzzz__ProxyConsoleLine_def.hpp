#pragma once
// IWYU pragma private; include "Meta/XR/ImmersiveDebugger/UserInterface/ProxyConsoleLine.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Meta/XR/ImmersiveDebugger/UserInterface/Generic/zzzz__ProxyController_1_def.hpp"
CORDL_MODULE_EXPORT(ProxyConsoleLine)
namespace Meta::XR::ImmersiveDebugger::UserInterface {
class ConsoleLine;
}
namespace Meta::XR::ImmersiveDebugger::UserInterface {
class LogEntry;
}
// Forward declare root types
namespace Meta::XR::ImmersiveDebugger::UserInterface {
class ProxyConsoleLine;
}
// Write type traits
MARK_REF_T(::Meta::XR::ImmersiveDebugger::UserInterface::ProxyConsoleLine*);
DEFINE_IL2CPP_CLASS(::Meta::XR::ImmersiveDebugger::UserInterface::ProxyConsoleLine*, "Meta.XR.ImmersiveDebugger.UserInterface", "ProxyConsoleLine");
// Dependencies Meta.XR.ImmersiveDebugger.UserInterface.Generic.ProxyController`1<ControllerType>
namespace Meta::XR::ImmersiveDebugger::UserInterface {
// Is value type: false
// CS Name: Meta.XR.ImmersiveDebugger.UserInterface.ProxyConsoleLine
class CORDL_TYPE ProxyConsoleLine : public ::Meta::XR::ImmersiveDebugger::UserInterface::Generic::ProxyController_1<::UnityW<::Meta::XR::ImmersiveDebugger::UserInterface::ConsoleLine>> {
public:
  // Declarations
  __declspec(property(get = get_Entry, put = set_Entry)) ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* Entry;

  /// @brief Field <Entry>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Entry_k__BackingField,
                      put = __cordl_internal_set__Entry_k__BackingField)) ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* _Entry_k__BackingField;

  /// @brief Method Fill, addr 0x5e88b80, size 0x50, virtual true, abstract: false, final false
  inline void Fill();

  static inline ::Meta::XR::ImmersiveDebugger::UserInterface::ProxyConsoleLine* New_ctor();

  constexpr ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* const& __cordl_internal_get__Entry_k__BackingField() const;

  constexpr ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry*& __cordl_internal_get__Entry_k__BackingField();

  constexpr void __cordl_internal_set__Entry_k__BackingField(::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* value);

  /// @brief Method .ctor, addr 0x5e88bd0, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_Entry, addr 0x5e88b70, size 0x8, virtual false, abstract: false, final false
  inline ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* get_Entry();

  /// [CompilerGenerated]
  /// @brief Method set_Entry, addr 0x5e88b78, size 0x8, virtual false, abstract: false, final false
  inline void set_Entry(::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProxyConsoleLine();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProxyConsoleLine", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProxyConsoleLine(ProxyConsoleLine&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProxyConsoleLine", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProxyConsoleLine(ProxyConsoleLine const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18936 };

  /// [CompilerGenerated]
  /// @brief Field <Entry>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::Meta::XR::ImmersiveDebugger::UserInterface::LogEntry* ____Entry_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Meta::XR::ImmersiveDebugger::UserInterface::ProxyConsoleLine, ____Entry_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Meta::XR::ImmersiveDebugger::UserInterface::ProxyConsoleLine) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::ImmersiveDebugger::UserInterface
