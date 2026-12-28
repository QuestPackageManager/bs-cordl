#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SwapCollectionExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SwapCollectionExtensions)
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System {
class Exception;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class SwapCollectionExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::SwapCollectionExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SwapCollectionExtensions*, "UnityEngine.Rendering", "SwapCollectionExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.SwapCollectionExtensions
class CORDL_TYPE SwapCollectionExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// [CollectionAccess((JetBrains.Annotations.CollectionAccessType)2)]
  /// [MustUseReturnValue]
  /// @brief Method TrySwap, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
  static inline bool TrySwap(/* [DisallowNull] */ ::System::Collections::Generic::IList_1<TValue>* list, int32_t from, int32_t to, /* [NotNullWhen(false)] */ ::by_ref<::System::Exception*> error);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SwapCollectionExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SwapCollectionExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SwapCollectionExtensions(SwapCollectionExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SwapCollectionExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SwapCollectionExtensions(SwapCollectionExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8814 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::SwapCollectionExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
