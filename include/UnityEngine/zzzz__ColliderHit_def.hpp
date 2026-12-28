#pragma once
// IWYU pragma private; include "UnityEngine/ColliderHit.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColliderHit)
namespace UnityEngine {
class Collider;
}
// Forward declare root types
namespace UnityEngine {
struct ColliderHit;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ColliderHit);
DEFINE_IL2CPP_CLASS(::UnityEngine::ColliderHit, "UnityEngine", "ColliderHit");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ColliderHit
struct CORDL_TYPE ColliderHit {
public:
  // Declarations
  __declspec(property(get = get_collider)) ::UnityW<::UnityEngine::Collider> collider;

  __declspec(property(get = get_instanceID)) int32_t instanceID;

  /// @brief Method get_collider, addr 0x7026b84, size 0xb4, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_collider();

  /// @brief Method get_instanceID, addr 0x7026b7c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_instanceID();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColliderHit();

  // Ctor Parameters [CppParam { name: "m_ColliderInstanceID", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColliderHit(int32_t m_ColliderInstanceID) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19131 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field m_ColliderInstanceID, offset: 0x0, size: 0x4, def value: None
  int32_t m_ColliderInstanceID;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ColliderHit, m_ColliderInstanceID) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ColliderHit) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
