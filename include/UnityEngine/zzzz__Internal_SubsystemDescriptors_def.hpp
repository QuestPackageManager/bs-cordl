#pragma once
// IWYU pragma private; include "UnityEngine/Internal_SubsystemDescriptors.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Internal_SubsystemDescriptors)
namespace UnityEngine {
class SubsystemDescriptor;
}
// Forward declare root types
namespace UnityEngine {
class Internal_SubsystemDescriptors;
}
// Write type traits
MARK_REF_T(::UnityEngine::Internal_SubsystemDescriptors*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Internal_SubsystemDescriptors*, "UnityEngine", "Internal_SubsystemDescriptors");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Internal_SubsystemDescriptors
class CORDL_TYPE Internal_SubsystemDescriptors : public ::System::Object {
public:
  // Declarations
  /// [RequiredByNativeCode]
  /// @brief Method Internal_AddDescriptor, addr 0x703c328, size 0x58, virtual false, abstract: false, final false
  static inline void Internal_AddDescriptor(::UnityEngine::SubsystemDescriptor* descriptor);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Internal_SubsystemDescriptors();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Internal_SubsystemDescriptors", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Internal_SubsystemDescriptors(Internal_SubsystemDescriptors&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Internal_SubsystemDescriptors", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Internal_SubsystemDescriptors(Internal_SubsystemDescriptors const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23326 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Internal_SubsystemDescriptors) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
