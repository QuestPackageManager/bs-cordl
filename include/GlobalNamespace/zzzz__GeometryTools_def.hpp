#pragma once
// IWYU pragma private; include "GlobalNamespace/GeometryTools.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(GeometryTools)
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class GeometryTools;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GeometryTools*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GeometryTools*, "", "GeometryTools");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GeometryTools
class CORDL_TYPE GeometryTools : public ::System::Object {
public:
  // Declarations
  static inline ::GlobalNamespace::GeometryTools* New_ctor();

  /// @brief Method ThreePointsToBox, addr 0x35bfc70, size 0x47c, virtual false, abstract: false, final false
  static inline bool ThreePointsToBox(::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 p2, ::by_ref<::UnityEngine::Vector3> center,
                                      ::by_ref<::UnityEngine::Vector3> halfSize, ::by_ref<::UnityEngine::Quaternion> orientation);

  /// @brief Method .ctor, addr 0x35c00ec, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GeometryTools();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GeometryTools", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GeometryTools(GeometryTools&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GeometryTools", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GeometryTools(GeometryTools const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21379 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::GeometryTools) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
