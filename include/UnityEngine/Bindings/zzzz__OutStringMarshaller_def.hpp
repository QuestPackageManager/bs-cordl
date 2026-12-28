#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/OutStringMarshaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(OutStringMarshaller)
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace UnityEngine::Bindings {
struct OutStringMarshaller;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Bindings::OutStringMarshaller);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::OutStringMarshaller, "UnityEngine.Bindings", "OutStringMarshaller");
// [VisibleToOtherModules]
// [Obsolete("Types with embedded references are not supported in this version of your compiler.", true)]
// [IsByRefLike]
// Dependencies
namespace UnityEngine::Bindings {
// Is value type: true
// CS Name: UnityEngine.Bindings.OutStringMarshaller
#pragma pack(push, 0)
struct CORDL_TYPE OutStringMarshaller {
public:
  // Declarations
  /// @brief Method GetStringAndDispose, addr 0x6f7f374, size 0x7c, virtual false, abstract: false, final false
  static inline ::StringW GetStringAndDispose(::UnityEngine::Bindings::ManagedSpanWrapper managedSpan);

  // Ctor Parameters []
  // @brief default ctor
  constexpr OutStringMarshaller();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10072 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Bindings::OutStringMarshaller) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
