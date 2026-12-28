#pragma once
// IWYU pragma private; include "UnityEngine/HashUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(HashUtilities)
namespace UnityEngine {
struct Hash128;
}
// Forward declare root types
namespace UnityEngine {
class HashUtilities;
}
// Write type traits
MARK_REF_T(::UnityEngine::HashUtilities*);
DEFINE_IL2CPP_CLASS(::UnityEngine::HashUtilities*, "UnityEngine", "HashUtilities");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.HashUtilities
class CORDL_TYPE HashUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Method AppendHash, addr 0x6f4614c, size 0xc, virtual false, abstract: false, final false
  static inline void AppendHash(::by_ref<::UnityEngine::Hash128> inHash, ::by_ref<::UnityEngine::Hash128> outHash);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HashUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HashUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HashUtilities(HashUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HashUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HashUtilities(HashUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9825 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::HashUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
