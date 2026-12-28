#pragma once
// IWYU pragma private; include "UnityEngine/PhysicsMaterial.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(PhysicsMaterial)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct PhysicsMaterialCombine;
}
// Forward declare root types
namespace UnityEngine {
class PhysicsMaterial;
}
// Write type traits
MARK_REF_T(::UnityEngine::PhysicsMaterial*);
DEFINE_IL2CPP_CLASS(::UnityEngine::PhysicsMaterial*, "UnityEngine", "PhysicsMaterial");
// [NativeHeader("Modules/Physics/PhysicsMaterial.h")]
// Dependencies UnityEngine.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.PhysicsMaterial
class CORDL_TYPE PhysicsMaterial : public ::UnityEngine::Object {
public:
  // Declarations
  __declspec(property(get = get_bounceCombine, put = set_bounceCombine)) ::UnityEngine::PhysicsMaterialCombine bounceCombine;

  __declspec(property(get = get_bounciness, put = set_bounciness)) float_t bounciness;

  __declspec(property(get = get_dynamicFriction, put = set_dynamicFriction)) float_t dynamicFriction;

  __declspec(property(get = get_frictionCombine, put = set_frictionCombine)) ::UnityEngine::PhysicsMaterialCombine frictionCombine;

  __declspec(property(get = get_staticFriction, put = set_staticFriction)) float_t staticFriction;

  /// @brief Method Internal_CreateDynamicsMaterial, addr 0x7023e54, size 0x134, virtual false, abstract: false, final false
  static inline void Internal_CreateDynamicsMaterial(/* [Writable] */ ::UnityEngine::PhysicsMaterial* mat, ::StringW name);

  /// @brief Method Internal_CreateDynamicsMaterial_Injected, addr 0x7023ff0, size 0x44, virtual false, abstract: false, final false
  static inline void Internal_CreateDynamicsMaterial_Injected(/* [Writable] */ ::UnityEngine::PhysicsMaterial* mat, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> name);

  static inline ::UnityEngine::PhysicsMaterial* New_ctor();

  static inline ::UnityEngine::PhysicsMaterial* New_ctor(::StringW name);

  /// @brief Method .ctor, addr 0x7023de0, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x7023f88, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

  /// @brief Method get_bounceCombine, addr 0x702468c, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::PhysicsMaterialCombine get_bounceCombine();

  /// @brief Method get_bounceCombine_Injected, addr 0x702470c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::PhysicsMaterialCombine get_bounceCombine_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_bounciness, addr 0x7024034, size 0x80, virtual false, abstract: false, final false
  inline float_t get_bounciness();

  /// @brief Method get_bounciness_Injected, addr 0x70240b4, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_bounciness_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_dynamicFriction, addr 0x70241cc, size 0x80, virtual false, abstract: false, final false
  inline float_t get_dynamicFriction();

  /// @brief Method get_dynamicFriction_Injected, addr 0x702424c, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_dynamicFriction_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_frictionCombine, addr 0x70244fc, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::PhysicsMaterialCombine get_frictionCombine();

  /// @brief Method get_frictionCombine_Injected, addr 0x702457c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::PhysicsMaterialCombine get_frictionCombine_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_staticFriction, addr 0x7024364, size 0x80, virtual false, abstract: false, final false
  inline float_t get_staticFriction();

  /// @brief Method get_staticFriction_Injected, addr 0x70243e4, size 0x3c, virtual false, abstract: false, final false
  static inline float_t get_staticFriction_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_bounceCombine, addr 0x7024748, size 0x90, virtual false, abstract: false, final false
  inline void set_bounceCombine(::UnityEngine::PhysicsMaterialCombine value);

  /// @brief Method set_bounceCombine_Injected, addr 0x70247d8, size 0x44, virtual false, abstract: false, final false
  static inline void set_bounceCombine_Injected(::System::IntPtr _unity_self, ::UnityEngine::PhysicsMaterialCombine value);

  /// @brief Method set_bounciness, addr 0x70240f0, size 0x90, virtual false, abstract: false, final false
  inline void set_bounciness(float_t value);

  /// @brief Method set_bounciness_Injected, addr 0x7024180, size 0x4c, virtual false, abstract: false, final false
  static inline void set_bounciness_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_dynamicFriction, addr 0x7024288, size 0x90, virtual false, abstract: false, final false
  inline void set_dynamicFriction(float_t value);

  /// @brief Method set_dynamicFriction_Injected, addr 0x7024318, size 0x4c, virtual false, abstract: false, final false
  static inline void set_dynamicFriction_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_frictionCombine, addr 0x70245b8, size 0x90, virtual false, abstract: false, final false
  inline void set_frictionCombine(::UnityEngine::PhysicsMaterialCombine value);

  /// @brief Method set_frictionCombine_Injected, addr 0x7024648, size 0x44, virtual false, abstract: false, final false
  static inline void set_frictionCombine_Injected(::System::IntPtr _unity_self, ::UnityEngine::PhysicsMaterialCombine value);

  /// @brief Method set_staticFriction, addr 0x7024420, size 0x90, virtual false, abstract: false, final false
  inline void set_staticFriction(float_t value);

  /// @brief Method set_staticFriction_Injected, addr 0x70244b0, size 0x4c, virtual false, abstract: false, final false
  static inline void set_staticFriction_Injected(::System::IntPtr _unity_self, float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PhysicsMaterial();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PhysicsMaterial", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PhysicsMaterial(PhysicsMaterial&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PhysicsMaterial", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PhysicsMaterial(PhysicsMaterial const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19125 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::PhysicsMaterial) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
