#pragma once
// IWYU pragma private; include "GlobalNamespace/OverrideEnvironmentSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(OverrideEnvironmentSettings)
namespace GlobalNamespace {
class EnvironmentInfoSO;
}
namespace GlobalNamespace {
struct EnvironmentType;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
// Forward declare root types
namespace GlobalNamespace {
class OverrideEnvironmentSettings;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OverrideEnvironmentSettings*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OverrideEnvironmentSettings*, "", "OverrideEnvironmentSettings");
// [AnalyticsSettingsStruct("environments")]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OverrideEnvironmentSettings
class CORDL_TYPE OverrideEnvironmentSettings : public ::System::Object {
public:
  // Declarations
  /// @brief Field _data, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__data,
                      put = __cordl_internal_set__data)) ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::EnvironmentType, ::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* _data;

  /// @brief Field _overrideEnvironments, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__overrideEnvironments, put = __cordl_internal_set__overrideEnvironments)) bool _overrideEnvironments;

  __declspec(property(get = get_overrideEnvironments, put = set_overrideEnvironments)) bool overrideEnvironments;

  /// @brief Method GetOverrideEnvironmentInfoForType, addr 0x39e81f8, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::EnvironmentInfoSO> GetOverrideEnvironmentInfoForType(::GlobalNamespace::EnvironmentType environmentType);

  static inline ::GlobalNamespace::OverrideEnvironmentSettings* New_ctor();

  /// @brief Method SetEnvironmentInfoForType, addr 0x39e817c, size 0x7c, virtual false, abstract: false, final false
  inline void SetEnvironmentInfoForType(::GlobalNamespace::EnvironmentType environmentType, ::GlobalNamespace::EnvironmentInfoSO* environmentInfo);

  constexpr ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::EnvironmentType, ::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* const& __cordl_internal_get__data() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::EnvironmentType, ::UnityW<::GlobalNamespace::EnvironmentInfoSO>>*& __cordl_internal_get__data();

  constexpr bool const& __cordl_internal_get__overrideEnvironments() const;

  constexpr bool& __cordl_internal_get__overrideEnvironments();

  constexpr void __cordl_internal_set__data(::System::Collections::Generic::Dictionary_2<::GlobalNamespace::EnvironmentType, ::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* value);

  constexpr void __cordl_internal_set__overrideEnvironments(bool value);

  /// @brief Method .ctor, addr 0x39e8254, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_overrideEnvironments, addr 0x39e816c, size 0x8, virtual false, abstract: false, final false
  inline bool get_overrideEnvironments();

  /// @brief Method set_overrideEnvironments, addr 0x39e8174, size 0x8, virtual false, abstract: false, final false
  inline void set_overrideEnvironments(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OverrideEnvironmentSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OverrideEnvironmentSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OverrideEnvironmentSettings(OverrideEnvironmentSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OverrideEnvironmentSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OverrideEnvironmentSettings(OverrideEnvironmentSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14638 };

  /// @brief Field _overrideEnvironments, offset: 0x10, size: 0x1, def value: None
  bool ____overrideEnvironments;

  /// @brief Field _data, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::EnvironmentType, ::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* ____data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OverrideEnvironmentSettings, ____overrideEnvironments) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OverrideEnvironmentSettings, ____data) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OverrideEnvironmentSettings) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
