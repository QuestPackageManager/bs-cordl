#pragma once
// IWYU pragma private; include "UnityEngine/XR/InputFeatureUsage.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/XR/zzzz__InputFeatureType_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputFeatureUsage)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::XR {
struct InputFeatureType;
}
// Forward declare root types
namespace UnityEngine::XR {
struct InputFeatureUsage;
}
// Write type traits
MARK_VAL_T(::UnityEngine::XR::InputFeatureUsage);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::InputFeatureUsage, "UnityEngine.XR", "InputFeatureUsage");
// [NativeConditional("ENABLE_VR")]
// [NativeHeader("Modules/XR/Subsystems/Input/Public/XRInputDevices.h")]
// [RequiredByNativeCode]
// Dependencies UnityEngine.XR.InputFeatureType
namespace UnityEngine::XR {
// Is value type: true
// CS Name: UnityEngine.XR.InputFeatureUsage
struct CORDL_TYPE InputFeatureUsage {
public:
  // Declarations
  __declspec(property(get = get_internalType)) ::UnityEngine::XR::InputFeatureType internalType;

  __declspec(property(get = get_name)) ::StringW name;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::XR::InputFeatureUsage>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::XR::InputFeatureUsage>*();

  /// @brief Method Equals, addr 0x72f7e24, size 0x88, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x72f7eac, size 0x3c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::XR::InputFeatureUsage other);

  /// @brief Method GetHashCode, addr 0x72f7ee8, size 0x30, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method get_internalType, addr 0x72f7e1c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::InputFeatureType get_internalType();

  /// @brief Method get_name, addr 0x72f7e14, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::XR::InputFeatureUsage>"
  constexpr ::System::IEquatable_1<::UnityEngine::XR::InputFeatureUsage>* i___System__IEquatable_1___UnityEngine__XR__InputFeatureUsage_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputFeatureUsage();

  // Ctor Parameters [CppParam { name: "m_Name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_InternalType", ty: "::UnityEngine::XR::InputFeatureType",
  // modifiers: "", def_value: None, comment: None }]
  constexpr InputFeatureUsage(::StringW m_Name, ::UnityEngine::XR::InputFeatureType m_InternalType) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22386 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_Name, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Name;

  /// [NativeName("m_FeatureType")]
  /// @brief Field m_InternalType, offset: 0x8, size: 0x4, def value: None
  ::UnityEngine::XR::InputFeatureType m_InternalType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::InputFeatureUsage, m_Name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::InputFeatureUsage, m_InternalType) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::InputFeatureUsage) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
