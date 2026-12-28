#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerScoreRingItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MultiplayerScoreItem_def.hpp"
#include "Zenject/zzzz__MonoMemoryPool_1_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerScoreRingItem)
namespace GlobalNamespace {
class MultiplayerScoreRingItem_Pool;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerScoreRingItem;
}
namespace GlobalNamespace {
class MultiplayerScoreRingItem_Pool;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerScoreRingItem*);
MARK_REF_T(::GlobalNamespace::MultiplayerScoreRingItem_Pool*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerScoreRingItem*, "", "MultiplayerScoreRingItem");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerScoreRingItem_Pool*, "", "MultiplayerScoreRingItem/Pool");
// Dependencies Zenject.MonoMemoryPool`1<TValue>
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerScoreRingItem/Pool
class CORDL_TYPE MultiplayerScoreRingItem_Pool : public ::Zenject::MonoMemoryPool_1<::UnityW<::GlobalNamespace::MultiplayerScoreRingItem>> {
public:
  // Declarations
  static inline ::GlobalNamespace::MultiplayerScoreRingItem_Pool* New_ctor();

  /// @brief Method .ctor, addr 0x5e25d3c, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerScoreRingItem_Pool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreRingItem_Pool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerScoreRingItem_Pool(MultiplayerScoreRingItem_Pool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreRingItem_Pool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerScoreRingItem_Pool(MultiplayerScoreRingItem_Pool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6312 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::MultiplayerScoreRingItem_Pool) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies MultiplayerScoreItem
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerScoreRingItem
class CORDL_TYPE MultiplayerScoreRingItem : public ::GlobalNamespace::MultiplayerScoreItem {
public:
  // Declarations
  using Pool = ::GlobalNamespace::MultiplayerScoreRingItem_Pool;

  static inline ::GlobalNamespace::MultiplayerScoreRingItem* New_ctor();

  /// @brief Method .ctor, addr 0x5e25d38, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerScoreRingItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreRingItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerScoreRingItem(MultiplayerScoreRingItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreRingItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerScoreRingItem(MultiplayerScoreRingItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6313 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::MultiplayerScoreRingItem) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
