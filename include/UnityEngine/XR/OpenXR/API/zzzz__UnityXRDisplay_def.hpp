#pragma once
// IWYU pragma private; include "UnityEngine/XR/OpenXR/API/UnityXRDisplay.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnityXRDisplay)
namespace UnityEngine::XR::OpenXR::API {
struct UnityXRRenderTextureDesc;
}
// Forward declare root types
namespace UnityEngine::XR::OpenXR::API {
class UnityXRDisplay;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::OpenXR::API::UnityXRDisplay*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::API::UnityXRDisplay*, "UnityEngine.XR.OpenXR.API", "UnityXRDisplay");
// Dependencies System.Object
namespace UnityEngine::XR::OpenXR::API {
// Is value type: false
// CS Name: UnityEngine.XR.OpenXR.API.UnityXRDisplay
class CORDL_TYPE UnityXRDisplay : public ::System::Object {
public:
  // Declarations
  /// @brief Method CreateTexture, addr 0x6e618fc, size 0xa4, virtual false, abstract: false, final false
  static inline bool CreateTexture(::UnityEngine::XR::OpenXR::API::UnityXRRenderTextureDesc desc, ::by_ref<uint32_t> id);

  /// @brief Method DestroyTexture, addr 0x6e619a0, size 0x84, virtual false, abstract: false, final false
  static inline bool DestroyTexture(uint32_t textureId);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityXRDisplay();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityXRDisplay", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityXRDisplay(UnityXRDisplay&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityXRDisplay", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityXRDisplay(UnityXRDisplay const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17543 };

  /// @brief Field kUnityXRRenderTextureIdDontCare offset 0xffffffff size 0x4
  static constexpr uint32_t kUnityXRRenderTextureIdDontCare{ static_cast<uint32_t>(0x0u) };

  /// @brief Field k_UnityOpenXRLib offset 0xffffffff size 0x8
  static constexpr ::ConstString k_UnityOpenXRLib{ u"UnityOpenXR" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::OpenXR::API::UnityXRDisplay) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::API
