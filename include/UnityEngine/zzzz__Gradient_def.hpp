#pragma once
// IWYU pragma private; include "UnityEngine/Gradient.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(Gradient)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace UnityEngine::Bindings {
struct BlittableArrayWrapper;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct ColorSpace;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
struct GradientAlphaKey;
}
namespace UnityEngine {
struct GradientColorKey;
}
namespace UnityEngine {
struct GradientMode;
}
namespace UnityEngine {
class Gradient_BindingsMarshaller;
}
// Forward declare root types
namespace UnityEngine {
class Gradient;
}
namespace UnityEngine {
class Gradient_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::Gradient*);
MARK_REF_T(::UnityEngine::Gradient_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Gradient*, "UnityEngine", "Gradient");
DEFINE_IL2CPP_CLASS(::UnityEngine::Gradient_BindingsMarshaller*, "UnityEngine", "Gradient/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Gradient/BindingsMarshaller
class CORDL_TYPE Gradient_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x6f4b7b0, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::Gradient* graident);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Gradient_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Gradient_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Gradient_BindingsMarshaller(Gradient_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Gradient_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Gradient_BindingsMarshaller(Gradient_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9843 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Gradient_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [NativeHeader("Runtime/Export/Math/Gradient.bindings.h")]
// [RequiredByNativeCode]
// Dependencies System.IntPtr, System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Gradient
class CORDL_TYPE Gradient : public ::System::Object {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::Gradient_BindingsMarshaller;

  __declspec(property(get = get_alphaKeys, put = set_alphaKeys)) ::ArrayW<::UnityEngine::GradientAlphaKey> alphaKeys;

  __declspec(property(get = get_colorKeys, put = set_colorKeys)) ::ArrayW<::UnityEngine::GradientColorKey> colorKeys;

  /// @brief [NativeProperty(IsThreadSafe = true)]
  __declspec(property(get = get_colorSpace, put = set_colorSpace)) ::UnityEngine::ColorSpace colorSpace;

  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  /// @brief Field m_RequiresNativeCleanup, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_m_RequiresNativeCleanup, put = __cordl_internal_set_m_RequiresNativeCleanup)) bool m_RequiresNativeCleanup;

  /// @brief [NativeProperty(IsThreadSafe = true)]
  __declspec(property(get = get_mode, put = set_mode)) ::UnityEngine::GradientMode mode;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Gradient*>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Gradient*>*() noexcept;

  /// [FreeFunction(Name = "Gradient_Bindings::Cleanup", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method Cleanup, addr 0x6f4a970, size 0x50, virtual false, abstract: false, final false
  inline void Cleanup();

  /// @brief Method Cleanup_Injected, addr 0x6f4a9c0, size 0x3c, virtual false, abstract: false, final false
  static inline void Cleanup_Injected(::System::IntPtr _unity_self);

  /// @brief Method Equals, addr 0x6f4b67c, size 0x9c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method Equals, addr 0x6f4b718, size 0x90, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Gradient* other);

  /// [FreeFunction(Name = "Gradient_Bindings::Evaluate", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method Evaluate, addr 0x6f4ab38, size 0x7c, virtual false, abstract: false, final false
  inline ::UnityEngine::Color Evaluate(float_t time);

  /// @brief Method Evaluate_Injected, addr 0x6f4abb4, size 0x54, virtual false, abstract: false, final false
  static inline void Evaluate_Injected(::System::IntPtr _unity_self, float_t time, ::by_ref<::UnityEngine::Color> ret);

  /// @brief Method Finalize, addr 0x6f4aaec, size 0x4c, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method GetHashCode, addr 0x6f4b7a8, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [FreeFunction(Name = "Gradient_Bindings::Init", IsThreadSafe = true)]
  /// @brief Method Init, addr 0x6f4a948, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr Init();

  /// [FreeFunction("Gradient_Bindings::Internal_Equals", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method Internal_Equals, addr 0x6f4a9fc, size 0x58, virtual false, abstract: false, final false
  inline bool Internal_Equals(::System::IntPtr other);

  /// @brief Method Internal_Equals_Injected, addr 0x6f4aa54, size 0x44, virtual false, abstract: false, final false
  static inline bool Internal_Equals_Injected(::System::IntPtr _unity_self, ::System::IntPtr other);

  /// @brief [RequiredByNativeCode]
  static inline ::UnityEngine::Gradient* New_ctor();

  /// @brief [VisibleToOtherModules(new[] { "UnityEngine.ParticleSystemModule" })]
  static inline ::UnityEngine::Gradient* New_ctor(::System::IntPtr ptr);

  /// @brief Method SetKeys, addr 0x6f4b3e0, size 0x130, virtual false, abstract: false, final false
  inline void SetKeys(::ArrayW<::UnityEngine::GradientColorKey> colorKeys, ::ArrayW<::UnityEngine::GradientAlphaKey> alphaKeys);

  /// [FreeFunction(Name = "Gradient_Bindings::SetKeysWithSpans", HasExplicitThis = true, IsThreadSafe = true)]
  /// @brief Method SetKeys, addr 0x6f4b510, size 0x118, virtual false, abstract: false, final false
  inline void SetKeys(::System::ReadOnlySpan_1<::UnityEngine::GradientColorKey> colorKeys, ::System::ReadOnlySpan_1<::UnityEngine::GradientAlphaKey> alphaKeys);

  /// @brief Method SetKeys_Injected, addr 0x6f4b628, size 0x54, virtual false, abstract: false, final false
  static inline void SetKeys_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> colorKeys, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> alphaKeys);

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr bool const& __cordl_internal_get_m_RequiresNativeCleanup() const;

  constexpr bool& __cordl_internal_get_m_RequiresNativeCleanup();

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  constexpr void __cordl_internal_set_m_RequiresNativeCleanup(bool value);

  /// [RequiredByNativeCode]
  /// @brief Method .ctor, addr 0x6f4aa98, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

  /// [VisibleToOtherModules(new[] { "UnityEngine.ParticleSystemModule" })]
  /// @brief Method .ctor, addr 0x6f4aae0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr ptr);

  /// [FreeFunction("Gradient_Bindings::GetAlphaKeysArray", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method get_alphaKeys, addr 0x6f4aecc, size 0x14c, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::GradientAlphaKey> get_alphaKeys();

  /// @brief Method get_alphaKeys_Injected, addr 0x6f4b018, size 0x44, virtual false, abstract: false, final false
  static inline void get_alphaKeys_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// [FreeFunction("Gradient_Bindings::GetColorKeysArray", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method get_colorKeys, addr 0x6f4ac08, size 0x14c, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::GradientColorKey> get_colorKeys();

  /// @brief Method get_colorKeys_Injected, addr 0x6f4ad54, size 0x44, virtual false, abstract: false, final false
  static inline void get_colorKeys_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// @brief Method get_colorSpace, addr 0x6f4b2b8, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::ColorSpace get_colorSpace();

  /// @brief Method get_colorSpace_Injected, addr 0x6f4b308, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::ColorSpace get_colorSpace_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_mode, addr 0x6f4b190, size 0x50, virtual false, abstract: false, final false
  inline ::UnityEngine::GradientMode get_mode();

  /// @brief Method get_mode_Injected, addr 0x6f4b1e0, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::GradientMode get_mode_Injected(::System::IntPtr _unity_self);

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Gradient*>"
  constexpr ::System::IEquatable_1<::UnityEngine::Gradient*>* i___System__IEquatable_1___UnityEngine__Gradient__() noexcept;

  /// [FreeFunction("Gradient_Bindings::SetAlphaKeysWithSpan", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method set_alphaKeys, addr 0x6f4b05c, size 0xf0, virtual false, abstract: false, final false
  inline void set_alphaKeys(::ArrayW<::UnityEngine::GradientAlphaKey> value);

  /// @brief Method set_alphaKeys_Injected, addr 0x6f4b14c, size 0x44, virtual false, abstract: false, final false
  static inline void set_alphaKeys_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> value);

  /// [FreeFunction("Gradient_Bindings::SetColorKeysWithSpan", IsThreadSafe = true, HasExplicitThis = true)]
  /// @brief Method set_colorKeys, addr 0x6f4ad98, size 0xf0, virtual false, abstract: false, final false
  inline void set_colorKeys(::ArrayW<::UnityEngine::GradientColorKey> value);

  /// @brief Method set_colorKeys_Injected, addr 0x6f4ae88, size 0x44, virtual false, abstract: false, final false
  static inline void set_colorKeys_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> value);

  /// @brief Method set_colorSpace, addr 0x6f4b344, size 0x58, virtual false, abstract: false, final false
  inline void set_colorSpace(::UnityEngine::ColorSpace value);

  /// @brief Method set_colorSpace_Injected, addr 0x6f4b39c, size 0x44, virtual false, abstract: false, final false
  static inline void set_colorSpace_Injected(::System::IntPtr _unity_self, ::UnityEngine::ColorSpace value);

  /// @brief Method set_mode, addr 0x6f4b21c, size 0x58, virtual false, abstract: false, final false
  inline void set_mode(::UnityEngine::GradientMode value);

  /// @brief Method set_mode_Injected, addr 0x6f4b274, size 0x44, virtual false, abstract: false, final false
  static inline void set_mode_Injected(::System::IntPtr _unity_self, ::UnityEngine::GradientMode value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Gradient();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Gradient", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Gradient(Gradient&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Gradient", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Gradient(Gradient const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9844 };

  /// [VisibleToOtherModules(new[] { "UnityEngine.ParticleSystemModule" })]
  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  /// @brief Field m_RequiresNativeCleanup, offset: 0x18, size: 0x1, def value: None
  bool ___m_RequiresNativeCleanup;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Gradient, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Gradient, ___m_RequiresNativeCleanup) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Gradient) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
