#pragma once
// IWYU pragma private; include "Zenject/DefaultGameObjectKernel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__MonoKernel_def.hpp"
CORDL_MODULE_EXPORT(DefaultGameObjectKernel)
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class DefaultGameObjectKernel;
}
// Write type traits
MARK_REF_T(::Zenject::DefaultGameObjectKernel*);
DEFINE_IL2CPP_CLASS(::Zenject::DefaultGameObjectKernel*, "Zenject", "DefaultGameObjectKernel");
// Dependencies Zenject.MonoKernel
namespace Zenject {
// Is value type: false
// CS Name: Zenject.DefaultGameObjectKernel
class CORDL_TYPE DefaultGameObjectKernel : public ::Zenject::MonoKernel {
public:
  // Declarations
  static inline ::Zenject::DefaultGameObjectKernel* New_ctor();

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x7355630, size 0x148, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x7355628, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultGameObjectKernel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectKernel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultGameObjectKernel(DefaultGameObjectKernel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectKernel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultGameObjectKernel(DefaultGameObjectKernel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15696 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::DefaultGameObjectKernel) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
