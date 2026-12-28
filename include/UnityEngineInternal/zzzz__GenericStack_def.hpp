#pragma once
// IWYU pragma private; include "UnityEngineInternal/GenericStack.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__Stack_def.hpp"
CORDL_MODULE_EXPORT(GenericStack)
// Forward declare root types
namespace UnityEngineInternal {
class GenericStack;
}
// Write type traits
MARK_REF_T(::UnityEngineInternal::GenericStack*);
DEFINE_IL2CPP_CLASS(::UnityEngineInternal::GenericStack*, "UnityEngineInternal", "GenericStack");
// Dependencies System.Collections.Stack
namespace UnityEngineInternal {
// Is value type: false
// CS Name: UnityEngineInternal.GenericStack
class CORDL_TYPE GenericStack : public ::System::Collections::Stack {
public:
  // Declarations
  static inline ::UnityEngineInternal::GenericStack* New_ctor();

  /// @brief Method .ctor, addr 0x6ed2414, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GenericStack();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GenericStack", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GenericStack(GenericStack&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GenericStack", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GenericStack(GenericStack const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9491 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngineInternal::GenericStack) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngineInternal
