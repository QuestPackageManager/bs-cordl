#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/OcclusionTestMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OcclusionTestMethods)
namespace UnityEngine::Rendering {
struct OcclusionTest;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class OcclusionTestMethods;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::OcclusionTestMethods*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::OcclusionTestMethods*, "UnityEngine.Rendering", "OcclusionTestMethods");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.OcclusionTestMethods
class CORDL_TYPE OcclusionTestMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetBatchLayerMask, addr 0x6c6cd38, size 0x10, virtual false, abstract: false, final false
  static inline uint32_t GetBatchLayerMask(::UnityEngine::Rendering::OcclusionTest occlusionTest);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OcclusionTestMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OcclusionTestMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OcclusionTestMethods(OcclusionTestMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OcclusionTestMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OcclusionTestMethods(OcclusionTestMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18186 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::OcclusionTestMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
