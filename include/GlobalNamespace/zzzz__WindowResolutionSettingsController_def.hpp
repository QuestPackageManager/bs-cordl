#pragma once
// IWYU pragma private; include "GlobalNamespace/WindowResolutionSettingsController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ListSettingsController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(WindowResolutionSettingsController)
namespace GlobalNamespace {
class SettingsManager;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace Unity::Mathematics {
struct int2;
}
// Forward declare root types
namespace GlobalNamespace {
class WindowResolutionSettingsController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::WindowResolutionSettingsController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::WindowResolutionSettingsController*, "", "WindowResolutionSettingsController");
// Dependencies ListSettingsController
namespace GlobalNamespace {
// Is value type: false
// CS Name: WindowResolutionSettingsController
class CORDL_TYPE WindowResolutionSettingsController : public ::GlobalNamespace::ListSettingsController {
public:
  // Declarations
  /// @brief Field _settingsManager, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsManager, put = __cordl_internal_set__settingsManager)) ::GlobalNamespace::SettingsManager* _settingsManager;

  /// @brief Field _windowResolutions, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__windowResolutions,
                      put = __cordl_internal_set__windowResolutions)) ::System::Collections::Generic::List_1<::Unity::Mathematics::int2>* _windowResolutions;

  /// @brief Method ApplyValue, addr 0x5e57480, size 0x74, virtual true, abstract: false, final false
  inline void ApplyValue(int32_t idx);

  /// @brief Method GetInitValues, addr 0x5e57178, size 0x308, virtual true, abstract: false, final false
  inline bool GetInitValues(::by_ref<int32_t> idx, ::by_ref<int32_t> numberOfElements);

  static inline ::GlobalNamespace::WindowResolutionSettingsController* New_ctor();

  /// @brief Method TextForValue, addr 0x5e574f4, size 0xd0, virtual true, abstract: false, final false
  inline ::StringW TextForValue(int32_t idx);

  constexpr ::GlobalNamespace::SettingsManager* const& __cordl_internal_get__settingsManager() const;

  constexpr ::GlobalNamespace::SettingsManager*& __cordl_internal_get__settingsManager();

  constexpr ::System::Collections::Generic::List_1<::Unity::Mathematics::int2>* const& __cordl_internal_get__windowResolutions() const;

  constexpr ::System::Collections::Generic::List_1<::Unity::Mathematics::int2>*& __cordl_internal_get__windowResolutions();

  constexpr void __cordl_internal_set__settingsManager(::GlobalNamespace::SettingsManager* value);

  constexpr void __cordl_internal_set__windowResolutions(::System::Collections::Generic::List_1<::Unity::Mathematics::int2>* value);

  /// @brief Method .ctor, addr 0x5e575c4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WindowResolutionSettingsController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WindowResolutionSettingsController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WindowResolutionSettingsController(WindowResolutionSettingsController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WindowResolutionSettingsController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WindowResolutionSettingsController(WindowResolutionSettingsController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6538 };

  /// [Inject]
  /// @brief Field _settingsManager, offset: 0x30, size: 0x8, def value: None
  ::GlobalNamespace::SettingsManager* ____settingsManager;

  /// @brief Field _windowResolutions, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Unity::Mathematics::int2>* ____windowResolutions;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::WindowResolutionSettingsController, ____settingsManager) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::WindowResolutionSettingsController, ____windowResolutions) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::WindowResolutionSettingsController) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
