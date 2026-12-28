#pragma once
// IWYU pragma private; include "UnityEngine/XR/OpenXR/Constants.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Constants)
// Forward declare root types
namespace UnityEngine::XR::OpenXR {
class Constants;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::OpenXR::Constants*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Constants*, "UnityEngine.XR.OpenXR", "Constants");
// Dependencies System.Object
namespace UnityEngine::XR::OpenXR {
// Is value type: false
// CS Name: UnityEngine.XR.OpenXR.Constants
class CORDL_TYPE Constants : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Constants();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Constants", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Constants(Constants&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Constants", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Constants(Constants const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17495 };

  /// @brief Field k_SettingsKey offset 0xffffffff size 0x8
  static constexpr ::ConstString k_SettingsKey{ u"com.unity.xr.openxr.settings4" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::OpenXR::Constants) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR
