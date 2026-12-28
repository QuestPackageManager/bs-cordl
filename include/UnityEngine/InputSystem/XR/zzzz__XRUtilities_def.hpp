#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/XR/XRUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XRUtilities)
// Forward declare root types
namespace UnityEngine::InputSystem::XR {
class XRUtilities;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::XR::XRUtilities*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::XR::XRUtilities*, "UnityEngine.InputSystem.XR", "XRUtilities");
// Dependencies System.Object
namespace UnityEngine::InputSystem::XR {
// Is value type: false
// CS Name: UnityEngine.InputSystem.XR.XRUtilities
class CORDL_TYPE XRUtilities : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRUtilities(XRUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRUtilities(XRUtilities const&) = delete;

  /// @brief Field InterfaceCurrent offset 0xffffffff size 0x8
  static constexpr ::ConstString InterfaceCurrent{ u"XRInputV1" };

  /// @brief Field InterfaceMatchAnyVersion offset 0xffffffff size 0x8
  static constexpr ::ConstString InterfaceMatchAnyVersion{ u"^(XRInput)" };

  /// @brief Field InterfaceV1 offset 0xffffffff size 0x8
  static constexpr ::ConstString InterfaceV1{ u"XRInput" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10788 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::XR::XRUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::XR
