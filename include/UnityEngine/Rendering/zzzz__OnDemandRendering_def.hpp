#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/OnDemandRendering.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OnDemandRendering)
// Forward declare root types
namespace UnityEngine::Rendering {
class OnDemandRendering;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::OnDemandRendering*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::OnDemandRendering*, "UnityEngine.Rendering", "OnDemandRendering");
// [RequiredByNativeCode]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.OnDemandRendering
class CORDL_TYPE OnDemandRendering : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_RenderFrameInterval, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_m_RenderFrameInterval, put = setStaticF_m_RenderFrameInterval)) int32_t m_RenderFrameInterval;

  /// [RequiredByNativeCode]
  /// @brief Method GetRenderFrameInterval, addr 0x6f8bdec, size 0x5c, virtual false, abstract: false, final false
  static inline void GetRenderFrameInterval(::by_ref<int32_t> frameInterval);

  static inline int32_t getStaticF_m_RenderFrameInterval();

  /// @brief Method get_renderFrameInterval, addr 0x6f8bd90, size 0x5c, virtual false, abstract: false, final false
  static inline int32_t get_renderFrameInterval();

  static inline void setStaticF_m_RenderFrameInterval(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OnDemandRendering();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OnDemandRendering", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OnDemandRendering(OnDemandRendering&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OnDemandRendering", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OnDemandRendering(OnDemandRendering const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10374 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::OnDemandRendering) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
