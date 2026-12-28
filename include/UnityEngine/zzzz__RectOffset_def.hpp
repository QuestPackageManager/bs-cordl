#pragma once
// IWYU pragma private; include "UnityEngine/RectOffset.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RectOffset)
namespace System {
class IFormatProvider;
}
namespace System {
class IFormattable;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine {
class RectOffset_BindingsMarshaller;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine {
class RectOffset;
}
namespace UnityEngine {
class RectOffset_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::RectOffset*);
MARK_REF_T(::UnityEngine::RectOffset_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::RectOffset*, "UnityEngine", "RectOffset");
DEFINE_IL2CPP_CLASS(::UnityEngine::RectOffset_BindingsMarshaller*, "UnityEngine", "RectOffset/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.RectOffset/BindingsMarshaller
class CORDL_TYPE RectOffset_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x6efb360, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::RectOffset* rectOffset);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectOffset_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectOffset_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectOffset_BindingsMarshaller(RectOffset_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectOffset_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectOffset_BindingsMarshaller(RectOffset_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9698 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::RectOffset_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [UsedByNativeCode]
// [NativeHeader("Modules/IMGUI/GUIStyle.h")]
// Dependencies System.IntPtr, System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.RectOffset
class CORDL_TYPE RectOffset : public ::System::Object {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::RectOffset_BindingsMarshaller;

  /// @brief [NativeProperty("bottom", false, (UnityEngine.Bindings.TargetType)1)]
  __declspec(property(get = get_bottom, put = set_bottom)) int32_t bottom;

  __declspec(property(get = get_horizontal)) int32_t horizontal;

  /// @brief [NativeProperty("left", false, (UnityEngine.Bindings.TargetType)1)]
  __declspec(property(get = get_left, put = set_left)) int32_t left;

  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  /// @brief Field m_SourceStyle, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SourceStyle, put = __cordl_internal_set_m_SourceStyle)) ::System::Object* m_SourceStyle;

  /// @brief [NativeProperty("right", false, (UnityEngine.Bindings.TargetType)1)]
  __declspec(property(get = get_right, put = set_right)) int32_t right;

  /// @brief [NativeProperty("top", false, (UnityEngine.Bindings.TargetType)1)]
  __declspec(property(get = get_top, put = set_top)) int32_t top;

  __declspec(property(get = get_vertical)) int32_t vertical;

  /// @brief Convert operator to "::System::IFormattable"
  constexpr operator ::System::IFormattable*() noexcept;

  /// @brief Method Destroy, addr 0x6efa998, size 0x4c, virtual false, abstract: false, final false
  inline void Destroy();

  /// @brief Method Finalize, addr 0x6efa910, size 0x88, virtual true, abstract: false, final false
  inline void Finalize();

  /// [ThreadAndSerializationSafe]
  /// @brief Method InternalCreate, addr 0x6efa8e0, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr InternalCreate();

  /// [ThreadAndSerializationSafe]
  /// @brief Method InternalDestroy, addr 0x6efaf40, size 0x3c, virtual false, abstract: false, final false
  static inline void InternalDestroy(::System::IntPtr ptr);

  static inline ::UnityEngine::RectOffset* New_ctor();

  static inline ::UnityEngine::RectOffset* New_ctor(int32_t left, int32_t right, int32_t top, int32_t bottom);

  /// @brief [VisibleToOtherModules(new[] { "UnityEngine.IMGUIModule" })]
  static inline ::UnityEngine::RectOffset* New_ctor(::System::Object* sourceStyle, ::System::IntPtr source);

  /// @brief Method Remove, addr 0x6efb294, size 0x78, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect Remove(::UnityEngine::Rect rect);

  /// @brief Method Remove_Injected, addr 0x6efb30c, size 0x54, virtual false, abstract: false, final false
  static inline void Remove_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Rect const> rect, ::by_ref<::UnityEngine::Rect> ret);

  /// @brief Method ToString, addr 0x6efabd0, size 0x10, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method ToString, addr 0x6efabe0, size 0x220, virtual true, abstract: false, final true
  inline ::StringW ToString(::StringW format, ::System::IFormatProvider* formatProvider);

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr ::System::Object* const& __cordl_internal_get_m_SourceStyle() const;

  constexpr ::System::Object*& __cordl_internal_get_m_SourceStyle();

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  constexpr void __cordl_internal_set_m_SourceStyle(::System::Object* value);

  /// @brief Method .ctor, addr 0x6efa8a0, size 0x40, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6efa9e4, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(int32_t left, int32_t right, int32_t top, int32_t bottom);

  /// [VisibleToOtherModules(new[] { "UnityEngine.IMGUIModule" })]
  /// @brief Method .ctor, addr 0x6efa908, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* sourceStyle, ::System::IntPtr source);

  /// @brief Method get_bottom, addr 0x6efaef0, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_bottom();

  /// @brief Method get_bottom_Injected, addr 0x6efb0fc, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_bottom_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_horizontal, addr 0x6efb17c, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_horizontal();

  /// @brief Method get_horizontal_Injected, addr 0x6efb1cc, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_horizontal_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_left, addr 0x6efae00, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_left();

  /// @brief Method get_left_Injected, addr 0x6efaf7c, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_left_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_right, addr 0x6efae50, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_right();

  /// @brief Method get_right_Injected, addr 0x6efaffc, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_right_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_top, addr 0x6efaea0, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_top();

  /// @brief Method get_top_Injected, addr 0x6efb07c, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_top_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_vertical, addr 0x6efb208, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_vertical();

  /// @brief Method get_vertical_Injected, addr 0x6efb258, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_vertical_Injected(::System::IntPtr _unity_self);

  /// @brief Convert to "::System::IFormattable"
  constexpr ::System::IFormattable* i___System__IFormattable() noexcept;

  /// @brief Method set_bottom, addr 0x6efab78, size 0x58, virtual false, abstract: false, final false
  inline void set_bottom(int32_t value);

  /// @brief Method set_bottom_Injected, addr 0x6efb138, size 0x44, virtual false, abstract: false, final false
  static inline void set_bottom_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_left, addr 0x6efaa70, size 0x58, virtual false, abstract: false, final false
  inline void set_left(int32_t value);

  /// @brief Method set_left_Injected, addr 0x6efafb8, size 0x44, virtual false, abstract: false, final false
  static inline void set_left_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_right, addr 0x6efaac8, size 0x58, virtual false, abstract: false, final false
  inline void set_right(int32_t value);

  /// @brief Method set_right_Injected, addr 0x6efb038, size 0x44, virtual false, abstract: false, final false
  static inline void set_right_Injected(::System::IntPtr _unity_self, int32_t value);

  /// @brief Method set_top, addr 0x6efab20, size 0x58, virtual false, abstract: false, final false
  inline void set_top(int32_t value);

  /// @brief Method set_top_Injected, addr 0x6efb0b8, size 0x44, virtual false, abstract: false, final false
  static inline void set_top_Injected(::System::IntPtr _unity_self, int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectOffset();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectOffset", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectOffset(RectOffset&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectOffset", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectOffset(RectOffset const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9699 };

  /// [VisibleToOtherModules(new[] { "UnityEngine.IMGUIModule" })]
  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  /// @brief Field m_SourceStyle, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ___m_SourceStyle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::RectOffset, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RectOffset, ___m_SourceStyle) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::RectOffset) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
