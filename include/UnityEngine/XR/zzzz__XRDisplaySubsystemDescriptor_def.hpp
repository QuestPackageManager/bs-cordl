#pragma once
// IWYU pragma private; include "UnityEngine/XR/XRDisplaySubsystemDescriptor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__IntegratedSubsystemDescriptor_1_def.hpp"
CORDL_MODULE_EXPORT(XRDisplaySubsystemDescriptor)
// Forward declare root types
namespace UnityEngine::XR {
class XRDisplaySubsystemDescriptor;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::XRDisplaySubsystemDescriptor*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::XRDisplaySubsystemDescriptor*, "UnityEngine.XR", "XRDisplaySubsystemDescriptor");
// [UsedByNativeCode]
// [NativeType(Header = "Modules/XR/Subsystems/Display/XRDisplaySubsystemDescriptor.h")]
// Dependencies UnityEngine.IntegratedSubsystemDescriptor`1<TSubsystem>
namespace UnityEngine::XR {
// Is value type: false
// CS Name: UnityEngine.XR.XRDisplaySubsystemDescriptor
class CORDL_TYPE XRDisplaySubsystemDescriptor : public ::UnityEngine::IntegratedSubsystemDescriptor_1<Il2CppObject*> {
public:
  // Declarations
  static inline ::UnityEngine::XR::XRDisplaySubsystemDescriptor* New_ctor();

  /// @brief Method .ctor, addr 0x72fb038, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRDisplaySubsystemDescriptor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRDisplaySubsystemDescriptor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRDisplaySubsystemDescriptor(XRDisplaySubsystemDescriptor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRDisplaySubsystemDescriptor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRDisplaySubsystemDescriptor(XRDisplaySubsystemDescriptor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22402 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::XRDisplaySubsystemDescriptor) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
