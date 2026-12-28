#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRWaitCursor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
CORDL_MODULE_EXPORT(OVRWaitCursor)
// Forward declare root types
namespace GlobalNamespace {
class OVRWaitCursor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRWaitCursor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRWaitCursor*, "", "OVRWaitCursor");
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-core-overview/#scripts")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRWaitCursor
class CORDL_TYPE OVRWaitCursor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field rotateSpeeds, offset 0x20, size 0xc
  __declspec(property(get = __cordl_internal_get_rotateSpeeds, put = __cordl_internal_set_rotateSpeeds)) ::UnityEngine::Vector3 rotateSpeeds;

  static inline ::GlobalNamespace::OVRWaitCursor* New_ctor();

  /// @brief Method Update, addr 0x6356374, size 0x80, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_rotateSpeeds() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_rotateSpeeds();

  constexpr void __cordl_internal_set_rotateSpeeds(::UnityEngine::Vector3 value);

  /// @brief Method .ctor, addr 0x63563f4, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRWaitCursor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRWaitCursor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRWaitCursor(OVRWaitCursor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRWaitCursor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRWaitCursor(OVRWaitCursor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8127 };

  /// @brief Field rotateSpeeds, offset: 0x20, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___rotateSpeeds;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRWaitCursor, ___rotateSpeeds) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRWaitCursor) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
