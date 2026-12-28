#pragma once
// IWYU pragma private; include "UnityEngine/XR/Eyes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Eyes)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::XR {
struct Eyes;
}
// Write type traits
MARK_VAL_T(::UnityEngine::XR::Eyes);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::Eyes, "UnityEngine.XR", "Eyes");
// [RequiredByNativeCode]
// [NativeConditional("ENABLE_VR")]
// [NativeHeader("Modules/XR/XRPrefix.h")]
// [NativeHeader("XRScriptingClasses.h")]
// [NativeHeader("Modules/XR/Subsystems/Input/Public/XRInputDevices.h")]
// [StaticAccessor("XRInputDevices::Get()", (UnityEngine.Bindings.StaticAccessorType)0)]
// Dependencies
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.Eyes
struct CORDL_TYPE Eyes {
public:
  // Declarations
  __declspec(property(get = get_deviceId)) uint64_t deviceId;

  __declspec(property(get = get_featureIndex)) uint32_t featureIndex;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::XR::Eyes>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::XR::Eyes>*();

  /// @brief Method Equals, addr 0x72f97c4, size 0x8c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x72f9850, size 0x24, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::XR::Eyes other);

  /// @brief Method GetHashCode, addr 0x72f9874, size 0x14, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method get_deviceId, addr 0x72f97b4, size 0x8, virtual false, abstract: false, final false
  inline uint64_t get_deviceId();

  /// @brief Method get_featureIndex, addr 0x72f97bc, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_featureIndex();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::XR::Eyes>"
  constexpr ::System::IEquatable_1<::UnityEngine::XR::Eyes>* i___System__IEquatable_1___UnityEngine__XR__Eyes_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr Eyes();

  // Ctor Parameters [CppParam { name: "m_DeviceId", ty: "uint64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_FeatureIndex", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr Eyes(uint64_t m_DeviceId, uint32_t m_FeatureIndex) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22391 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_DeviceId, offset: 0x0, size: 0x8, def value: None
  uint64_t m_DeviceId;

  /// @brief Field m_FeatureIndex, offset: 0x8, size: 0x4, def value: None
  uint32_t m_FeatureIndex;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::Eyes, m_DeviceId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::Eyes, m_FeatureIndex) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::Eyes) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
