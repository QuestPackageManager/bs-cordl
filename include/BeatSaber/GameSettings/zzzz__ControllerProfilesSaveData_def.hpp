#pragma once
// IWYU pragma private; include "BeatSaber/GameSettings/ControllerProfilesSaveData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/GameSettings/zzzz__ControllerProfileSaveData_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ControllerProfilesSaveData)
namespace BeatSaber::GameSettings {
class ControllerProfileSaveData;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
// Forward declare root types
namespace BeatSaber::GameSettings {
class ControllerProfilesSaveData;
}
// Write type traits
MARK_REF_T(::BeatSaber::GameSettings::ControllerProfilesSaveData*);
DEFINE_IL2CPP_CLASS(::BeatSaber::GameSettings::ControllerProfilesSaveData*, "BeatSaber.GameSettings", "ControllerProfilesSaveData");
// Dependencies BeatSaber.GameSettings.ControllerProfileSaveData, System.Object
namespace BeatSaber::GameSettings {
// Is value type: false
// CS Name: BeatSaber.GameSettings.ControllerProfilesSaveData
class CORDL_TYPE ControllerProfilesSaveData : public ::System::Object {
public:
  // Declarations
  /// @brief Field profiles, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_profiles, put = __cordl_internal_set_profiles)) ::ArrayW<::BeatSaber::GameSettings::ControllerProfileSaveData*> profiles;

  /// @brief Field version, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_version, put = __cordl_internal_set_version)) int32_t version;

  static inline ::BeatSaber::GameSettings::ControllerProfilesSaveData*
  New_ctor(/* [Nullable(new[] { 2, 1 })] */ ::System::Collections::Generic::IEnumerable_1<::BeatSaber::GameSettings::ControllerProfileSaveData*>* profiles);

  constexpr ::ArrayW<::BeatSaber::GameSettings::ControllerProfileSaveData*> const& __cordl_internal_get_profiles() const;

  constexpr ::ArrayW<::BeatSaber::GameSettings::ControllerProfileSaveData*>& __cordl_internal_get_profiles();

  constexpr int32_t const& __cordl_internal_get_version() const;

  constexpr int32_t& __cordl_internal_get_version();

  constexpr void __cordl_internal_set_profiles(::ArrayW<::BeatSaber::GameSettings::ControllerProfileSaveData*> value);

  constexpr void __cordl_internal_set_version(int32_t value);

  /// @brief Method .ctor, addr 0x352fd24, size 0xe0, virtual false, abstract: false, final false
  inline void _ctor(/* [Nullable(new[] { 2, 1 })] */ ::System::Collections::Generic::IEnumerable_1<::BeatSaber::GameSettings::ControllerProfileSaveData*>* profiles);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ControllerProfilesSaveData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ControllerProfilesSaveData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ControllerProfilesSaveData(ControllerProfilesSaveData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ControllerProfilesSaveData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ControllerProfilesSaveData(ControllerProfilesSaveData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22795 };

  /// @brief Field version, offset: 0x10, size: 0x4, def value: None
  int32_t ___version;

  /// [Nullable(1)]
  /// @brief Field profiles, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::BeatSaber::GameSettings::ControllerProfileSaveData*> ___profiles;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::GameSettings::ControllerProfilesSaveData, ___version) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::GameSettings::ControllerProfilesSaveData, ___profiles) == 0x18, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::GameSettings::ControllerProfilesSaveData) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::GameSettings
