#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ProjectionUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ProjectionUtils)
namespace UnityEngine {
struct Matrix4x4;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ProjectionUtils;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ProjectionUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ProjectionUtils*, "UnityEngine.UIElements", "ProjectionUtils");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ProjectionUtils
class CORDL_TYPE ProjectionUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method Ortho, addr 0x7296c20, size 0x70, virtual false, abstract: false, final false
  static inline ::UnityEngine::Matrix4x4 Ortho(float_t left, float_t right, float_t bottom, float_t top, float_t near, float_t far);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProjectionUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProjectionUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProjectionUtils(ProjectionUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProjectionUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProjectionUtils(ProjectionUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4702 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::ProjectionUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
