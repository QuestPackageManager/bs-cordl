#pragma once
// IWYU pragma private; include "GlobalNamespace/MockPlatformAdditionalContentModelInitialDataSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MockPlatformEntitlement_def.hpp"
#include "GlobalNamespace/zzzz__PersistentScriptableObject_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(MockPlatformAdditionalContentModelInitialDataSO)
namespace GlobalNamespace {
class MockPlatformEntitlement;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
// Forward declare root types
namespace GlobalNamespace {
class MockPlatformAdditionalContentModelInitialDataSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO*, "", "MockPlatformAdditionalContentModelInitialDataSO");
// Dependencies MockPlatformEntitlement, PersistentScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockPlatformAdditionalContentModelInitialDataSO
class CORDL_TYPE MockPlatformAdditionalContentModelInitialDataSO : public ::GlobalNamespace::PersistentScriptableObject {
public:
  // Declarations
  /// @brief Field _gameDlcEntitlements, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__gameDlcEntitlements, put = __cordl_internal_set__gameDlcEntitlements)) ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> _gameDlcEntitlements;

  /// @brief Field _levelPacksEntitlements, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__levelPacksEntitlements, put = __cordl_internal_set__levelPacksEntitlements)) ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*>
      _levelPacksEntitlements;

  /// @brief Field _levelsEntitlements, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__levelsEntitlements, put = __cordl_internal_set__levelsEntitlements)) ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> _levelsEntitlements;

  /// @brief Field _packBetterBuyThanLevel, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__packBetterBuyThanLevel, put = __cordl_internal_set__packBetterBuyThanLevel)) bool _packBetterBuyThanLevel;

  /// @brief Field _useCustomEntitlement, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__useCustomEntitlement, put = __cordl_internal_set__useCustomEntitlement)) bool _useCustomEntitlement;

  __declspec(property(get = get_gameDlcEntitlements)) ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* gameDlcEntitlements;

  __declspec(property(get = get_levelPacksEntitlements)) ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* levelPacksEntitlements;

  __declspec(property(get = get_levelsEntitlements)) ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* levelsEntitlements;

  __declspec(property(get = get_packBetterBuyThanLevel)) bool packBetterBuyThanLevel;

  __declspec(property(get = get_useCustomEntitlement)) bool useCustomEntitlement;

  static inline ::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO* New_ctor();

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> const& __cordl_internal_get__gameDlcEntitlements() const;

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*>& __cordl_internal_get__gameDlcEntitlements();

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> const& __cordl_internal_get__levelPacksEntitlements() const;

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*>& __cordl_internal_get__levelPacksEntitlements();

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> const& __cordl_internal_get__levelsEntitlements() const;

  constexpr ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*>& __cordl_internal_get__levelsEntitlements();

  constexpr bool const& __cordl_internal_get__packBetterBuyThanLevel() const;

  constexpr bool& __cordl_internal_get__packBetterBuyThanLevel();

  constexpr bool const& __cordl_internal_get__useCustomEntitlement() const;

  constexpr bool& __cordl_internal_get__useCustomEntitlement();

  constexpr void __cordl_internal_set__gameDlcEntitlements(::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> value);

  constexpr void __cordl_internal_set__levelPacksEntitlements(::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> value);

  constexpr void __cordl_internal_set__levelsEntitlements(::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> value);

  constexpr void __cordl_internal_set__packBetterBuyThanLevel(bool value);

  constexpr void __cordl_internal_set__useCustomEntitlement(bool value);

  /// @brief Method .ctor, addr 0x3998ccc, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_gameDlcEntitlements, addr 0x3998cb4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* get_gameDlcEntitlements();

  /// @brief Method get_levelPacksEntitlements, addr 0x3998cac, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* get_levelPacksEntitlements();

  /// @brief Method get_levelsEntitlements, addr 0x3998ca4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::MockPlatformEntitlement*>* get_levelsEntitlements();

  /// @brief Method get_packBetterBuyThanLevel, addr 0x3998cbc, size 0x8, virtual false, abstract: false, final false
  inline bool get_packBetterBuyThanLevel();

  /// @brief Method get_useCustomEntitlement, addr 0x3998cc4, size 0x8, virtual false, abstract: false, final false
  inline bool get_useCustomEntitlement();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockPlatformAdditionalContentModelInitialDataSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockPlatformAdditionalContentModelInitialDataSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockPlatformAdditionalContentModelInitialDataSO(MockPlatformAdditionalContentModelInitialDataSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockPlatformAdditionalContentModelInitialDataSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockPlatformAdditionalContentModelInitialDataSO(MockPlatformAdditionalContentModelInitialDataSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14222 };

  /// [SerializeField]
  /// @brief Field _useCustomEntitlement, offset: 0x18, size: 0x1, def value: None
  bool ____useCustomEntitlement;

  /// [DrawIf("_useCustomEntitlement", true, (DrawIfAttribute::DisablingType)1)]
  /// [SerializeField]
  /// @brief Field _levelsEntitlements, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> ____levelsEntitlements;

  /// [DrawIf("_useCustomEntitlement", true, (DrawIfAttribute::DisablingType)1)]
  /// [SerializeField]
  /// @brief Field _levelPacksEntitlements, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> ____levelPacksEntitlements;

  /// [SerializeField]
  /// @brief Field _packBetterBuyThanLevel, offset: 0x30, size: 0x1, def value: None
  bool ____packBetterBuyThanLevel;

  /// [SerializeField]
  /// @brief Field _gameDlcEntitlements, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::MockPlatformEntitlement*> ____gameDlcEntitlements;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO, ____useCustomEntitlement) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO, ____levelsEntitlements) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO, ____levelPacksEntitlements) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO, ____packBetterBuyThanLevel) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO, ____gameDlcEntitlements) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockPlatformAdditionalContentModelInitialDataSO) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
