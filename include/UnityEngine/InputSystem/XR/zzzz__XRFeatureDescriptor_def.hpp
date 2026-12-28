#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/XR/XRFeatureDescriptor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/XR/zzzz__FeatureType_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(XRFeatureDescriptor)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::InputSystem::XR {
struct UsageHint;
}
// Forward declare root types
namespace UnityEngine::InputSystem::XR {
struct XRFeatureDescriptor;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::XR::XRFeatureDescriptor);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::XR::XRFeatureDescriptor, "UnityEngine.InputSystem.XR", "XRFeatureDescriptor");
// Dependencies UnityEngine.InputSystem.XR.FeatureType
namespace UnityEngine::InputSystem::XR {
// Is value type: true
// CS Name: UnityEngine.InputSystem.XR.XRFeatureDescriptor
struct CORDL_TYPE XRFeatureDescriptor {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRFeatureDescriptor();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "usageHints", ty:
  // "::System::Collections::Generic::List_1<::UnityEngine::InputSystem::XR::UsageHint>*", modifiers: "", def_value: None, comment: None }, CppParam { name: "featureType", ty:
  // "::UnityEngine::InputSystem::XR::FeatureType", modifiers: "", def_value: None, comment: None }, CppParam { name: "customSize", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XRFeatureDescriptor(::StringW name, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::XR::UsageHint>* usageHints, ::UnityEngine::InputSystem::XR::FeatureType featureType,
                                uint32_t customSize) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10791 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field usageHints, offset: 0x8, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::XR::UsageHint>* usageHints;

  /// @brief Field featureType, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::InputSystem::XR::FeatureType featureType;

  /// @brief Field customSize, offset: 0x14, size: 0x4, def value: None
  uint32_t customSize;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::XR::XRFeatureDescriptor, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::XRFeatureDescriptor, usageHints) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::XRFeatureDescriptor, featureType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::XR::XRFeatureDescriptor, customSize) == 0x14, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::XR::XRFeatureDescriptor) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::XR
