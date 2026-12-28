#pragma once
// IWYU pragma private; include "UnityEngine/Skybox.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Behaviour_def.hpp"
CORDL_MODULE_EXPORT(Skybox)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class Material;
}
// Forward declare root types
namespace UnityEngine {
class Skybox;
}
// Write type traits
MARK_REF_T(::UnityEngine::Skybox*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Skybox*, "UnityEngine", "Skybox");
// [NativeHeader("Runtime/Camera/Skybox.h")]
// Dependencies UnityEngine.Behaviour
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Skybox
class CORDL_TYPE Skybox : public ::UnityEngine::Behaviour {
public:
  // Declarations
  __declspec(property(get = get_material)) ::UnityW<::UnityEngine::Material> material;

  /// @brief Method get_material, addr 0x6f1f32c, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Material> get_material();

  /// @brief Method get_material_Injected, addr 0x6f1f47c, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_material_Injected(::System::IntPtr _unity_self);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Skybox();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Skybox", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Skybox(Skybox&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Skybox", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Skybox(Skybox const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9757 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Skybox) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
