#pragma once
// IWYU pragma private; include "GlobalNamespace/NamedPreset.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NamedPreset)
// Forward declare root types
namespace GlobalNamespace {
class NamedPreset;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NamedPreset*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NamedPreset*, "", "NamedPreset");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NamedPreset
class CORDL_TYPE NamedPreset : public ::System::Object {
public:
  // Declarations
  /// @brief Field _presetNameLocalizationKey, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__presetNameLocalizationKey, put = __cordl_internal_set__presetNameLocalizationKey)) ::StringW _presetNameLocalizationKey;

  __declspec(property(get = get_presetNameLocalizationKey)) ::StringW presetNameLocalizationKey;

  static inline ::GlobalNamespace::NamedPreset* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__presetNameLocalizationKey() const;

  constexpr ::StringW& __cordl_internal_get__presetNameLocalizationKey();

  constexpr void __cordl_internal_set__presetNameLocalizationKey(::StringW value);

  /// @brief Method .ctor, addr 0x39d0ab8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_presetNameLocalizationKey, addr 0x39d0b10, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_presetNameLocalizationKey();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NamedPreset();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NamedPreset", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NamedPreset(NamedPreset&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NamedPreset", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NamedPreset(NamedPreset const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14523 };

  /// [SerializeField]
  /// [LocalizationKey]
  /// @brief Field _presetNameLocalizationKey, offset: 0x10, size: 0x8, def value: None
  ::StringW ____presetNameLocalizationKey;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NamedPreset, ____presetNameLocalizationKey) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NamedPreset) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
