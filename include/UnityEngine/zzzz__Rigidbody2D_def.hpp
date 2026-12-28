#pragma once
// IWYU pragma private; include "UnityEngine/Rigidbody2D.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Component_def.hpp"
CORDL_MODULE_EXPORT(Rigidbody2D)
// Forward declare root types
namespace UnityEngine {
class Rigidbody2D;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rigidbody2D*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rigidbody2D*, "UnityEngine", "Rigidbody2D");
// [NativeHeader("Modules/Physics2D/Public/Rigidbody2D.h")]
// [RequireComponent(typeof(UnityEngine.Transform))]
// Dependencies UnityEngine.Component
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Rigidbody2D
class CORDL_TYPE Rigidbody2D : public ::UnityEngine::Component {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Rigidbody2D();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Rigidbody2D", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Rigidbody2D(Rigidbody2D&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Rigidbody2D", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Rigidbody2D(Rigidbody2D const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21479 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rigidbody2D) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
