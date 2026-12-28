#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/RenderTargetHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__RenderTargetIdentifier_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderTargetHandle)
namespace System {
class Object;
}
namespace UnityEngine::Rendering::Universal {
struct CameraData;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine::Rendering {
struct RenderTargetIdentifier;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct RenderTargetHandle;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::RenderTargetHandle);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::RenderTargetHandle, "UnityEngine.Rendering.Universal", "RenderTargetHandle");
// [Obsolete("Deprecated in favor of RTHandle. #from(2022.1) #breakingFrom(2023.1)", true)]
// Dependencies UnityEngine.Rendering.RenderTargetIdentifier
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.RenderTargetHandle
struct CORDL_TYPE RenderTargetHandle {
public:
  // Declarations
  /// @brief Field CameraTarget, offset 0xffffffff, size 0x30
  __declspec(property(get = getStaticF_CameraTarget, put = setStaticF_CameraTarget)) ::UnityEngine::Rendering::Universal::RenderTargetHandle CameraTarget;

  __declspec(property(get = get_id, put = set_id)) int32_t id;

  __declspec(property(get = get_rtid, put = set_rtid)) ::UnityEngine::Rendering::RenderTargetIdentifier rtid;

  /// @brief Method Equals, addr 0x6d0ba5c, size 0xc8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6d0b948, size 0x114, virtual false, abstract: false, final false
  inline bool Equals(::UnityEngine::Rendering::Universal::RenderTargetHandle other);

  /// @brief Method GetCameraTarget, addr 0x6d0b5e4, size 0xdc, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::Universal::RenderTargetHandle GetCameraTarget(::by_ref<::UnityEngine::Rendering::Universal::CameraData> cameraData);

  /// @brief Method GetHashCode, addr 0x6d0bb24, size 0x58, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method HasInternalRenderTargetId, addr 0x6d0b8e8, size 0x60, virtual false, abstract: false, final false
  inline bool HasInternalRenderTargetId();

  /// @brief Method Identifier, addr 0x6d0b7b4, size 0x134, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderTargetIdentifier Identifier();

  /// @brief Method Init, addr 0x6d0b738, size 0x7c, virtual false, abstract: false, final false
  inline void Init(::UnityEngine::Rendering::RenderTargetIdentifier renderTargetIdentifier);

  /// @brief Method Init, addr 0x6d0b6c0, size 0x78, virtual false, abstract: false, final false
  inline void Init(::StringW shaderProperty);

  /// @brief Method .ctor, addr 0x6d0b31c, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderTargetIdentifier renderTargetIdentifier);

  /// @brief Method .ctor, addr 0x6d0b398, size 0x24c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RTHandle* rtHandle);

  static inline ::UnityEngine::Rendering::Universal::RenderTargetHandle getStaticF_CameraTarget();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_id, addr 0x6d0b2e4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_id();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_rtid, addr 0x6d0b304, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RenderTargetIdentifier get_rtid();

  /// @brief Method op_Equality, addr 0x6d0bb7c, size 0x88, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Rendering::Universal::RenderTargetHandle c1, ::UnityEngine::Rendering::Universal::RenderTargetHandle c2);

  /// @brief Method op_Inequality, addr 0x6d0bc04, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::Rendering::Universal::RenderTargetHandle c1, ::UnityEngine::Rendering::Universal::RenderTargetHandle c2);

  static inline void setStaticF_CameraTarget(::UnityEngine::Rendering::Universal::RenderTargetHandle value);

  /// [CompilerGenerated]
  /// @brief Method set_id, addr 0x6d0b2dc, size 0x8, virtual false, abstract: false, final false
  inline void set_id(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_rtid, addr 0x6d0b2ec, size 0x18, virtual false, abstract: false, final false
  inline void set_rtid(::UnityEngine::Rendering::RenderTargetIdentifier value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderTargetHandle();

  // Ctor Parameters [CppParam { name: "_id_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_rtid_k__BackingField", ty:
  // "::UnityEngine::Rendering::RenderTargetIdentifier", modifiers: "", def_value: None, comment: None }]
  constexpr RenderTargetHandle(int32_t _id_k__BackingField, ::UnityEngine::Rendering::RenderTargetIdentifier _rtid_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13148 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// [CompilerGenerated]
  /// @brief Field <id>k__BackingField, offset: 0x0, size: 0x4, def value: None
  int32_t _id_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rtid>k__BackingField, offset: 0x8, size: 0x28, def value: None
  ::UnityEngine::Rendering::RenderTargetIdentifier _rtid_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::RenderTargetHandle, _id_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::RenderTargetHandle, _rtid_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::RenderTargetHandle) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
