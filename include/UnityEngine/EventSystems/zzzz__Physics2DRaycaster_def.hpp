#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/Physics2DRaycaster.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__PhysicsRaycaster_def.hpp"
#include "UnityEngine/zzzz__RaycastHit2D_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(Physics2DRaycaster)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
namespace UnityEngine::EventSystems {
struct RaycastResult;
}
// Forward declare root types
namespace UnityEngine::EventSystems {
class Physics2DRaycaster;
}
// Write type traits
MARK_REF_T(::UnityEngine::EventSystems::Physics2DRaycaster*);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::Physics2DRaycaster*, "UnityEngine.EventSystems", "Physics2DRaycaster");
// [AddComponentMenu("Event/Physics 2D Raycaster")]
// [RequireComponent(typeof(UnityEngine.Camera))]
// Dependencies UnityEngine.EventSystems.PhysicsRaycaster, UnityEngine.RaycastHit2D
namespace UnityEngine::EventSystems {
// Is value type: false
// CS Name: UnityEngine.EventSystems.Physics2DRaycaster
class CORDL_TYPE Physics2DRaycaster : public ::UnityEngine::EventSystems::PhysicsRaycaster {
public:
  // Declarations
  /// @brief Field m_Hits, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Hits, put = __cordl_internal_set_m_Hits)) ::ArrayW<::UnityEngine::RaycastHit2D> m_Hits;

  static inline ::UnityEngine::EventSystems::Physics2DRaycaster* New_ctor();

  /// @brief Method Raycast, addr 0x72e3ab0, size 0x694, virtual true, abstract: false, final false
  inline void Raycast(::UnityEngine::EventSystems::PointerEventData* eventData, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* resultAppendList);

  constexpr ::ArrayW<::UnityEngine::RaycastHit2D> const& __cordl_internal_get_m_Hits() const;

  constexpr ::ArrayW<::UnityEngine::RaycastHit2D>& __cordl_internal_get_m_Hits();

  constexpr void __cordl_internal_set_m_Hits(::ArrayW<::UnityEngine::RaycastHit2D> value);

  /// @brief Method .ctor, addr 0x72e3a98, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Physics2DRaycaster();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Physics2DRaycaster", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Physics2DRaycaster(Physics2DRaycaster&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Physics2DRaycaster", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Physics2DRaycaster(Physics2DRaycaster const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18130 };

  /// @brief Field m_Hits, offset: 0x48, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::RaycastHit2D> ___m_Hits;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::Physics2DRaycaster, ___m_Hits) == 0x48, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::Physics2DRaycaster) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
