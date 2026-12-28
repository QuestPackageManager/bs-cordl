#pragma once
// IWYU pragma private; include "GlobalNamespace/UnitySpecificRandomExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(UnitySpecificRandomExtensions)
namespace GlobalNamespace {
class IRandom;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class UnitySpecificRandomExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::UnitySpecificRandomExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnitySpecificRandomExtensions*, "", "UnitySpecificRandomExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnitySpecificRandomExtensions
class CORDL_TYPE UnitySpecificRandomExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method InsideUnitSphere, addr 0x35c22c8, size 0x94, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 InsideUnitSphere(::GlobalNamespace::IRandom* random);

  /// [Extension]
  /// @brief Method OnUnitSphere, addr 0x35c235c, size 0x160, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 OnUnitSphere(::GlobalNamespace::IRandom* random);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnitySpecificRandomExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnitySpecificRandomExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnitySpecificRandomExtensions(UnitySpecificRandomExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnitySpecificRandomExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnitySpecificRandomExtensions(UnitySpecificRandomExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21404 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::UnitySpecificRandomExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
