#pragma once
// IWYU pragma private; include "GlobalNamespace/EnableUnpremultipliedAlpha.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(EnableUnpremultipliedAlpha)
// Forward declare root types
namespace GlobalNamespace {
class EnableUnpremultipliedAlpha;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnableUnpremultipliedAlpha*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnableUnpremultipliedAlpha*, "", "EnableUnpremultipliedAlpha");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnableUnpremultipliedAlpha
class CORDL_TYPE EnableUnpremultipliedAlpha : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::EnableUnpremultipliedAlpha* New_ctor();

  /// @brief Method Start, addr 0x5e6cebc, size 0x58, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method .ctor, addr 0x5e6cf14, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnableUnpremultipliedAlpha();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnableUnpremultipliedAlpha", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnableUnpremultipliedAlpha(EnableUnpremultipliedAlpha&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnableUnpremultipliedAlpha", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnableUnpremultipliedAlpha(EnableUnpremultipliedAlpha const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22036 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::EnableUnpremultipliedAlpha) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
