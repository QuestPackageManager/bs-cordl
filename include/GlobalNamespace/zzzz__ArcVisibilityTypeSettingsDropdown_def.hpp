#pragma once
// IWYU pragma private; include "GlobalNamespace/ArcVisibilityTypeSettingsDropdown.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ArcVisibilityType_def.hpp"
#include "GlobalNamespace/zzzz__ValueDropdownController_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ArcVisibilityTypeSettingsDropdown)
namespace GlobalNamespace {
struct ArcVisibilityType;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System {
template <typename T1, typename T2> class Tuple_2;
}
// Forward declare root types
namespace GlobalNamespace {
class ArcVisibilityTypeSettingsDropdown;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ArcVisibilityTypeSettingsDropdown*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ArcVisibilityTypeSettingsDropdown*, "", "ArcVisibilityTypeSettingsDropdown");
// Dependencies ArcVisibilityType, ValueDropdownController`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: ArcVisibilityTypeSettingsDropdown
class CORDL_TYPE ArcVisibilityTypeSettingsDropdown : public ::GlobalNamespace::ValueDropdownController_1<::GlobalNamespace::ArcVisibilityType> {
public:
  // Declarations
  /// @brief Method GetNamedValues, addr 0x5e54a88, size 0x168, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::System::Tuple_2<::GlobalNamespace::ArcVisibilityType, ::StringW>*>* GetNamedValues();

  static inline ::GlobalNamespace::ArcVisibilityTypeSettingsDropdown* New_ctor();

  /// @brief Method .ctor, addr 0x5e54bf0, size 0x44, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ArcVisibilityTypeSettingsDropdown();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ArcVisibilityTypeSettingsDropdown", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ArcVisibilityTypeSettingsDropdown(ArcVisibilityTypeSettingsDropdown&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ArcVisibilityTypeSettingsDropdown", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ArcVisibilityTypeSettingsDropdown(ArcVisibilityTypeSettingsDropdown const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6520 };

  /// @brief Field kArcVisibilityHighLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kArcVisibilityHighLocalizationKey{ u"PLAYER_SETTINGS_ARC_VISIBILITY_HIGH" };

  /// @brief Field kArcVisibilityLowLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kArcVisibilityLowLocalizationKey{ u"PLAYER_SETTINGS_ARC_VISIBILITY_LOW" };

  /// @brief Field kArcVisibilityNoneLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kArcVisibilityNoneLocalizationKey{ u"PLAYER_SETTINGS_ARC_VISIBILITY_NONE" };

  /// @brief Field kArcVisibilityStandardLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kArcVisibilityStandardLocalizationKey{ u"PLAYER_SETTINGS_ARC_VISIBILITY_STANDARD" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ArcVisibilityTypeSettingsDropdown) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
