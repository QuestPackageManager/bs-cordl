#pragma once
// IWYU pragma private; include "OculusStudios/Platform/Core/PartyInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PartyInfo)
// Forward declare root types
namespace OculusStudios::Platform::Core {
struct PartyInfo;
}
// Write type traits
MARK_VAL_T(::OculusStudios::Platform::Core::PartyInfo);
DEFINE_IL2CPP_CLASS(::OculusStudios::Platform::Core::PartyInfo, "OculusStudios.Platform.Core", "PartyInfo");
// [NullableContext(2)]
// [Nullable(0)]
// [IsReadOnly]
// Dependencies
namespace OculusStudios::Platform::Core {
// Is value type: true
// CS Name: OculusStudios.Platform.Core.PartyInfo
struct CORDL_TYPE PartyInfo {
public:
  // Declarations
  __declspec(property(get = get_currentUsers)) uint32_t currentUsers;

  __declspec(property(get = get_groupId)) ::StringW groupId;

  __declspec(property(get = get_joinKey)) ::StringW joinKey;

  __declspec(property(get = get_maxUsers)) uint32_t maxUsers;

  /// @brief Method .ctor, addr 0x636dc90, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(uint32_t currentUsers, uint32_t maxUsers, ::StringW groupId, ::StringW joinKey);

  /// [CompilerGenerated]
  /// @brief Method get_currentUsers, addr 0x636dc70, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_currentUsers();

  /// [CompilerGenerated]
  /// @brief Method get_groupId, addr 0x636dc80, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_groupId();

  /// [CompilerGenerated]
  /// @brief Method get_joinKey, addr 0x636dc88, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_joinKey();

  /// [CompilerGenerated]
  /// @brief Method get_maxUsers, addr 0x636dc78, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_maxUsers();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PartyInfo();

  // Ctor Parameters [CppParam { name: "_currentUsers_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_maxUsers_k__BackingField", ty: "uint32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_groupId_k__BackingField", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_joinKey_k__BackingField", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr PartyInfo(uint32_t _currentUsers_k__BackingField, uint32_t _maxUsers_k__BackingField, ::StringW _groupId_k__BackingField, ::StringW _joinKey_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23221 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [CompilerGenerated]
  /// @brief Field <currentUsers>k__BackingField, offset: 0x0, size: 0x4, def value: None
  uint32_t _currentUsers_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <maxUsers>k__BackingField, offset: 0x4, size: 0x4, def value: None
  uint32_t _maxUsers_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <groupId>k__BackingField, offset: 0x8, size: 0x8, def value: None
  ::StringW _groupId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <joinKey>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW _joinKey_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OculusStudios::Platform::Core::PartyInfo, _currentUsers_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::Platform::Core::PartyInfo, _maxUsers_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::Platform::Core::PartyInfo, _groupId_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OculusStudios::Platform::Core::PartyInfo, _joinKey_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::OculusStudios::Platform::Core::PartyInfo) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::Platform::Core
