#pragma once
// IWYU pragma private; include "GlobalNamespace/CompositeGridLayout.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__CompositeLayoutBase_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CompositeGridLayout)
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class CompositeGridLayout;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CompositeGridLayout*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CompositeGridLayout*, "", "CompositeGridLayout");
// Dependencies CompositeLayoutBase
namespace GlobalNamespace {
// Is value type: false
// CS Name: CompositeGridLayout
class CORDL_TYPE CompositeGridLayout : public ::GlobalNamespace::CompositeLayoutBase {
public:
  // Declarations
  /// @brief Method Apply, addr 0x5dcc6ec, size 0x4, virtual true, abstract: false, final false
  inline void Apply(::System::Collections::Generic::IReadOnlyList_1<::UnityW<::UnityEngine::Transform>>* childTransforms, int32_t numberOfElements, int32_t sameIdElements);

  static inline ::GlobalNamespace::CompositeGridLayout* New_ctor();

  /// @brief Method .ctor, addr 0x5dcc6f0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CompositeGridLayout();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CompositeGridLayout", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CompositeGridLayout(CompositeGridLayout&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CompositeGridLayout", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CompositeGridLayout(CompositeGridLayout const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5940 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::CompositeGridLayout) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
