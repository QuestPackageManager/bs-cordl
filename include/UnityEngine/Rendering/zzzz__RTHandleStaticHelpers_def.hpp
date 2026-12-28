#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RTHandleStaticHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(RTHandleStaticHelpers)
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine::Rendering {
struct RenderTargetIdentifier;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct RTHandleStaticHelpers;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RTHandleStaticHelpers);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RTHandleStaticHelpers, "UnityEngine.Rendering", "RTHandleStaticHelpers");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RTHandleStaticHelpers
#pragma pack(push, 0)
struct CORDL_TYPE RTHandleStaticHelpers {
public:
  // Declarations
  /// @brief Field s_RTHandleWrapper, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_RTHandleWrapper, put = setStaticF_s_RTHandleWrapper)) ::UnityEngine::Rendering::RTHandle* s_RTHandleWrapper;

  /// @brief Method SetRTHandleStaticWrapper, addr 0x6bec590, size 0xcc, virtual false, abstract: false, final false
  static inline void SetRTHandleStaticWrapper(::UnityEngine::Rendering::RenderTargetIdentifier rtId);

  /// @brief Method SetRTHandleUserManagedWrapper, addr 0x6bec700, size 0x30, virtual false, abstract: false, final false
  static inline void SetRTHandleUserManagedWrapper(::by_ref<::UnityEngine::Rendering::RTHandle*> rtWrapper, ::UnityEngine::Rendering::RenderTargetIdentifier rtId);

  static inline ::UnityEngine::Rendering::RTHandle* getStaticF_s_RTHandleWrapper();

  static inline void setStaticF_s_RTHandleWrapper(::UnityEngine::Rendering::RTHandle* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RTHandleStaticHelpers();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9120 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::RTHandleStaticHelpers) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
