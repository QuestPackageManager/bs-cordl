#pragma once
// IWYU pragma private; include "Meta/XR/ImmersiveDebugger/Utils/FloatContainer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Meta/XR/ImmersiveDebugger/Utils/zzzz__ValueContainer_1_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(FloatContainer)
// Forward declare root types
namespace Meta::XR::ImmersiveDebugger::Utils {
class FloatContainer;
}
// Write type traits
MARK_REF_T(::Meta::XR::ImmersiveDebugger::Utils::FloatContainer*);
DEFINE_IL2CPP_CLASS(::Meta::XR::ImmersiveDebugger::Utils::FloatContainer*, "Meta.XR.ImmersiveDebugger.Utils", "FloatContainer");
// Dependencies Meta.XR.ImmersiveDebugger.Utils.ValueContainer`1<T>
namespace Meta::XR::ImmersiveDebugger::Utils {
// Is value type: false
// CS Name: Meta.XR.ImmersiveDebugger.Utils.FloatContainer
class CORDL_TYPE FloatContainer : public ::Meta::XR::ImmersiveDebugger::Utils::ValueContainer_1<float_t> {
public:
  // Declarations
  static inline ::Meta::XR::ImmersiveDebugger::Utils::FloatContainer* New_ctor();

  /// @brief Method .ctor, addr 0x5e84408, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatContainer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatContainer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatContainer(FloatContainer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatContainer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatContainer(FloatContainer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18926 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Meta::XR::ImmersiveDebugger::Utils::FloatContainer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::ImmersiveDebugger::Utils
