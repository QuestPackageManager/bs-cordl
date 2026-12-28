#pragma once
// IWYU pragma private; include "UnityEngine/SpriteRenderer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Renderer_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SpriteRenderer)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Events {
template <typename T0> class UnityAction_1;
}
namespace UnityEngine::Events {
template <typename T0> class UnityEvent_1;
}
namespace UnityEngine {
struct Bounds;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class MaterialPropertyBlock;
}
namespace UnityEngine {
struct Mesh_MeshDataArray;
}
namespace UnityEngine {
struct SpriteDrawMode;
}
namespace UnityEngine {
struct SpriteMaskInteraction;
}
namespace UnityEngine {
struct SpriteSortPoint;
}
namespace UnityEngine {
struct SpriteTileMode;
}
namespace UnityEngine {
class Sprite;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine {
class SpriteRenderer;
}
// Write type traits
MARK_REF_T(::UnityEngine::SpriteRenderer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SpriteRenderer*, "UnityEngine", "SpriteRenderer");
// [RequireComponent(typeof(UnityEngine.Transform))]
// [NativeType("Runtime/Graphics/Mesh/SpriteRenderer.h")]
// Dependencies UnityEngine.Renderer
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.SpriteRenderer
class CORDL_TYPE SpriteRenderer : public ::UnityEngine::Renderer {
public:
  // Declarations
  __declspec(property(get = get_adaptiveModeThreshold, put = set_adaptiveModeThreshold)) float_t adaptiveModeThreshold;

  __declspec(property(get = get_color, put = set_color)) ::UnityEngine::Color color;

  __declspec(property(get = get_drawMode, put = set_drawMode)) ::UnityEngine::SpriteDrawMode drawMode;

  __declspec(property(get = get_flipX, put = set_flipX)) bool flipX;

  __declspec(property(get = get_flipY, put = set_flipY)) bool flipY;

  __declspec(property(get = get_hasSpriteChangeEvents, put = set_hasSpriteChangeEvents)) bool hasSpriteChangeEvents;

  /// @brief Field m_SpriteChangeEvent, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SpriteChangeEvent,
                      put = __cordl_internal_set_m_SpriteChangeEvent)) ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::SpriteRenderer>>* m_SpriteChangeEvent;

  __declspec(property(get = get_maskInteraction, put = set_maskInteraction)) ::UnityEngine::SpriteMaskInteraction maskInteraction;

  __declspec(property(get = get_shouldSupportTiling)) bool shouldSupportTiling;

  __declspec(property(get = get_size, put = set_size)) ::UnityEngine::Vector2 size;

  __declspec(property(get = get_sprite, put = set_sprite)) ::UnityW<::UnityEngine::Sprite> sprite;

  __declspec(property(get = get_spriteSortPoint, put = set_spriteSortPoint)) ::UnityEngine::SpriteSortPoint spriteSortPoint;

  __declspec(property(get = get_tileMode, put = set_tileMode)) ::UnityEngine::SpriteTileMode tileMode;

  /// @brief Method GetCurrentMeshData, addr 0x6ed925c, size 0x58, virtual false, abstract: false, final false
  inline ::UnityEngine::Mesh_MeshDataArray GetCurrentMeshData();

  /// @brief Method GetCurrentMeshDataPtr, addr 0x6ed91a0, size 0x80, virtual false, abstract: false, final false
  inline ::System::IntPtr GetCurrentMeshDataPtr();

  /// @brief Method GetCurrentMeshDataPtr_Injected, addr 0x6ed9220, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetCurrentMeshDataPtr_Injected(::System::IntPtr _unity_self);

  /// @brief Method GetSecondaryTextureProperties, addr 0x6ed93c4, size 0xd0, virtual false, abstract: false, final false
  inline void GetSecondaryTextureProperties(/* [NotNull] */ ::UnityEngine::MaterialPropertyBlock* mbp);

  /// @brief Method GetSecondaryTextureProperties_Injected, addr 0x6ed9494, size 0x44, virtual false, abstract: false, final false
  static inline void GetSecondaryTextureProperties_Injected(::System::IntPtr _unity_self, ::System::IntPtr mbp);

  /// @brief Method GetSpriteBounds, addr 0x6ed94d8, size 0x44, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds GetSpriteBounds();

  /// [NativeMethod(Name = "GetSpriteBounds")]
  /// @brief Method Internal_GetSpriteBounds, addr 0x6ed92b4, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::Bounds Internal_GetSpriteBounds(::UnityEngine::SpriteDrawMode mode);

  /// @brief Method Internal_GetSpriteBounds_Injected, addr 0x6ed9370, size 0x54, virtual false, abstract: false, final false
  static inline void Internal_GetSpriteBounds_Injected(::System::IntPtr _unity_self, ::UnityEngine::SpriteDrawMode mode, ::by_ref<::UnityEngine::Bounds> ret);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeSpriteChanged, addr 0x6ed7ccc, size 0xfc, virtual false, abstract: false, final false
  inline void InvokeSpriteChanged();

  static inline ::UnityEngine::SpriteRenderer* New_ctor();

  /// @brief Method RegisterSpriteChangeCallback, addr 0x6ed7aec, size 0xb8, virtual false, abstract: false, final false
  inline void RegisterSpriteChangeCallback(::UnityEngine::Events::UnityAction_1<::UnityW<::UnityEngine::SpriteRenderer>>* callback);

  /// @brief Method UnregisterSpriteChangeCallback, addr 0x6ed7c34, size 0x98, virtual false, abstract: false, final false
  inline void UnregisterSpriteChangeCallback(::UnityEngine::Events::UnityAction_1<::UnityW<::UnityEngine::SpriteRenderer>>* callback);

  constexpr ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::SpriteRenderer>>* const& __cordl_internal_get_m_SpriteChangeEvent() const;

  constexpr ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::SpriteRenderer>>*& __cordl_internal_get_m_SpriteChangeEvent();

  constexpr void __cordl_internal_set_m_SpriteChangeEvent(::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::SpriteRenderer>>* value);

  /// @brief Method .ctor, addr 0x6ed951c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_adaptiveModeThreshold, addr 0x6ed867c, size 0x80, virtual false, abstract: false, final false
  inline float_t get_adaptiveModeThreshold();

  /// @brief Method get_adaptiveModeThreshold_Injected, addr 0x6ed86fc, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_adaptiveModeThreshold_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_color, addr 0x6ed89a4, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_color();

  /// @brief Method get_color_Injected, addr 0x6ed8a40, size 0x44, virtual false, abstract: false, final false
  static inline void get_color_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Color> ret);

  /// @brief Method get_drawMode, addr 0x6ed8338, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::SpriteDrawMode get_drawMode();

  /// @brief Method get_drawMode_Injected, addr 0x6ed83b8, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::SpriteDrawMode get_drawMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_flipX, addr 0x6ed8cf0, size 0x80, virtual false, abstract: false, final false
  inline bool get_flipX();

  /// @brief Method get_flipX_Injected, addr 0x6ed8d70, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_flipX_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_flipY, addr 0x6ed8e80, size 0x80, virtual false, abstract: false, final false
  inline bool get_flipY();

  /// @brief Method get_flipY_Injected, addr 0x6ed8f00, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_flipY_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_hasSpriteChangeEvents, addr 0x6ed7fa8, size 0x80, virtual false, abstract: false, final false
  inline bool get_hasSpriteChangeEvents();

  /// @brief Method get_hasSpriteChangeEvents_Injected, addr 0x6ed8028, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_hasSpriteChangeEvents_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_maskInteraction, addr 0x6ed8b60, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::SpriteMaskInteraction get_maskInteraction();

  /// @brief Method get_maskInteraction_Injected, addr 0x6ed8be0, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::SpriteMaskInteraction get_maskInteraction_Injected(::System::IntPtr _unity_self);

  /// [NativeMethod("ShouldSupportTiling")]
  /// @brief Method get_shouldSupportTiling, addr 0x6ed7eec, size 0x80, virtual false, abstract: false, final false
  inline bool get_shouldSupportTiling();

  /// @brief Method get_shouldSupportTiling_Injected, addr 0x6ed7f6c, size 0x3c, virtual false, abstract: false, final false
  static inline bool get_shouldSupportTiling_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_size, addr 0x6ed84c8, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 get_size();

  /// @brief Method get_size_Injected, addr 0x6ed8560, size 0x44, virtual false, abstract: false, final false
  static inline void get_size_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2> ret);

  /// @brief Method get_sprite, addr 0x6ed80a8, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_sprite();

  /// @brief Method get_spriteSortPoint, addr 0x6ed9010, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::SpriteSortPoint get_spriteSortPoint();

  /// @brief Method get_spriteSortPoint_Injected, addr 0x6ed9090, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::SpriteSortPoint get_spriteSortPoint_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_sprite_Injected, addr 0x6ed81f8, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_sprite_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_tileMode, addr 0x6ed8814, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::SpriteTileMode get_tileMode();

  /// @brief Method get_tileMode_Injected, addr 0x6ed8894, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::SpriteTileMode get_tileMode_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_adaptiveModeThreshold, addr 0x6ed8738, size 0x90, virtual false, abstract: false, final false
  inline void set_adaptiveModeThreshold(float_t value);

  /// @brief Method set_adaptiveModeThreshold_Injected, addr 0x6ed87c8, size 0x4c, virtual false, abstract: false, final false
  static inline void set_adaptiveModeThreshold_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_color, addr 0x6ed8a84, size 0x98, virtual false, abstract: false, final false
  inline void set_color(::UnityEngine::Color value);

  /// @brief Method set_color_Injected, addr 0x6ed8b1c, size 0x44, virtual false, abstract: false, final false
  static inline void set_color_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Color const> value);

  /// @brief Method set_drawMode, addr 0x6ed83f4, size 0x90, virtual false, abstract: false, final false
  inline void set_drawMode(::UnityEngine::SpriteDrawMode value);

  /// @brief Method set_drawMode_Injected, addr 0x6ed8484, size 0x44, virtual false, abstract: false, final false
  static inline void set_drawMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::SpriteDrawMode value);

  /// @brief Method set_flipX, addr 0x6ed8dac, size 0x90, virtual false, abstract: false, final false
  inline void set_flipX(bool value);

  /// @brief Method set_flipX_Injected, addr 0x6ed8e3c, size 0x44, virtual false, abstract: false, final false
  static inline void set_flipX_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_flipY, addr 0x6ed8f3c, size 0x90, virtual false, abstract: false, final false
  inline void set_flipY(bool value);

  /// @brief Method set_flipY_Injected, addr 0x6ed8fcc, size 0x44, virtual false, abstract: false, final false
  static inline void set_flipY_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_hasSpriteChangeEvents, addr 0x6ed7ba4, size 0x90, virtual false, abstract: false, final false
  inline void set_hasSpriteChangeEvents(bool value);

  /// @brief Method set_hasSpriteChangeEvents_Injected, addr 0x6ed8064, size 0x44, virtual false, abstract: false, final false
  static inline void set_hasSpriteChangeEvents_Injected(::System::IntPtr _unity_self, bool value);

  /// @brief Method set_maskInteraction, addr 0x6ed8c1c, size 0x90, virtual false, abstract: false, final false
  inline void set_maskInteraction(::UnityEngine::SpriteMaskInteraction value);

  /// @brief Method set_maskInteraction_Injected, addr 0x6ed8cac, size 0x44, virtual false, abstract: false, final false
  static inline void set_maskInteraction_Injected(::System::IntPtr _unity_self, ::UnityEngine::SpriteMaskInteraction value);

  /// @brief Method set_size, addr 0x6ed85a4, size 0x94, virtual false, abstract: false, final false
  inline void set_size(::UnityEngine::Vector2 value);

  /// @brief Method set_size_Injected, addr 0x6ed8638, size 0x44, virtual false, abstract: false, final false
  static inline void set_size_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Vector2 const> value);

  /// @brief Method set_sprite, addr 0x6ed8234, size 0xc0, virtual false, abstract: false, final false
  inline void set_sprite(::UnityEngine::Sprite* value);

  /// @brief Method set_spriteSortPoint, addr 0x6ed90cc, size 0x90, virtual false, abstract: false, final false
  inline void set_spriteSortPoint(::UnityEngine::SpriteSortPoint value);

  /// @brief Method set_spriteSortPoint_Injected, addr 0x6ed915c, size 0x44, virtual false, abstract: false, final false
  static inline void set_spriteSortPoint_Injected(::System::IntPtr _unity_self, ::UnityEngine::SpriteSortPoint value);

  /// @brief Method set_sprite_Injected, addr 0x6ed82f4, size 0x44, virtual false, abstract: false, final false
  static inline void set_sprite_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_tileMode, addr 0x6ed88d0, size 0x90, virtual false, abstract: false, final false
  inline void set_tileMode(::UnityEngine::SpriteTileMode value);

  /// @brief Method set_tileMode_Injected, addr 0x6ed8960, size 0x44, virtual false, abstract: false, final false
  static inline void set_tileMode_Injected(::System::IntPtr _unity_self, ::UnityEngine::SpriteTileMode value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteRenderer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SpriteRenderer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SpriteRenderer(SpriteRenderer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SpriteRenderer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SpriteRenderer(SpriteRenderer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9624 };

  /// @brief Field m_SpriteChangeEvent, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Events::UnityEvent_1<::UnityW<::UnityEngine::SpriteRenderer>>* ___m_SpriteChangeEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::SpriteRenderer, ___m_SpriteChangeEvent) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::SpriteRenderer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
