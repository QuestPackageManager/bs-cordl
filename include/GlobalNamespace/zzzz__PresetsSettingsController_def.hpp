#pragma once
// IWYU pragma private; include "GlobalNamespace/PresetsSettingsController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ListSettingsController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PresetsSettingsController)
namespace GlobalNamespace {
class NamedPresetsSO;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class PresetsSettingsController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PresetsSettingsController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PresetsSettingsController*, "", "PresetsSettingsController");
// Dependencies ListSettingsController
namespace GlobalNamespace {
// Is value type: false
// CS Name: PresetsSettingsController
class CORDL_TYPE PresetsSettingsController : public ::GlobalNamespace::ListSettingsController {
public:
  // Declarations
  /// @brief Field _customIndex, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__customIndex, put = __cordl_internal_set__customIndex)) int32_t _customIndex;

  /// @brief Field _limitNumberOfElements, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__limitNumberOfElements, put = __cordl_internal_set__limitNumberOfElements)) bool _limitNumberOfElements;

  /// @brief Field _numberOfElementsLimit, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__numberOfElementsLimit, put = __cordl_internal_set__numberOfElementsLimit)) int32_t _numberOfElementsLimit;

  /// @brief Field _presets, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__presets, put = __cordl_internal_set__presets)) ::UnityW<::GlobalNamespace::NamedPresetsSO> _presets;

  /// @brief Field valueDidChangeEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_valueDidChangeEvent, put = __cordl_internal_set_valueDidChangeEvent)) ::System::Action_1<int32_t>* valueDidChangeEvent;

  /// @brief Method ApplyValue, addr 0x5e55f28, size 0x20, virtual true, abstract: false, final false
  inline void ApplyValue(int32_t idx);

  /// @brief Method GetInitValues, addr 0x5e55e84, size 0xa4, virtual true, abstract: false, final false
  inline bool GetInitValues(::by_ref<int32_t> idx, ::by_ref<int32_t> numberOfElements);

  /// @brief Method GetValue, addr 0x5e55d84, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetValue();

  static inline ::GlobalNamespace::PresetsSettingsController* New_ctor();

  /// @brief Method SetInteractable, addr 0x5e55e54, size 0x30, virtual false, abstract: false, final false
  inline void SetInteractable(bool interactable);

  /// @brief Method SetNumberOfElementsLimit, addr 0x5e55e0c, size 0x48, virtual false, abstract: false, final false
  inline void SetNumberOfElementsLimit(int32_t numberOfElementsLimit);

  /// @brief Method SetValue, addr 0x5e55d8c, size 0x80, virtual false, abstract: false, final false
  inline void SetValue(int32_t index);

  /// @brief Method TextForValue, addr 0x5e55f48, size 0x50, virtual true, abstract: false, final false
  inline ::StringW TextForValue(int32_t idx);

  constexpr int32_t const& __cordl_internal_get__customIndex() const;

  constexpr int32_t& __cordl_internal_get__customIndex();

  constexpr bool const& __cordl_internal_get__limitNumberOfElements() const;

  constexpr bool& __cordl_internal_get__limitNumberOfElements();

  constexpr int32_t const& __cordl_internal_get__numberOfElementsLimit() const;

  constexpr int32_t& __cordl_internal_get__numberOfElementsLimit();

  constexpr ::UnityW<::GlobalNamespace::NamedPresetsSO> const& __cordl_internal_get__presets() const;

  constexpr ::UnityW<::GlobalNamespace::NamedPresetsSO>& __cordl_internal_get__presets();

  constexpr ::System::Action_1<int32_t>* const& __cordl_internal_get_valueDidChangeEvent() const;

  constexpr ::System::Action_1<int32_t>*& __cordl_internal_get_valueDidChangeEvent();

  constexpr void __cordl_internal_set__customIndex(int32_t value);

  constexpr void __cordl_internal_set__limitNumberOfElements(bool value);

  constexpr void __cordl_internal_set__numberOfElementsLimit(int32_t value);

  constexpr void __cordl_internal_set__presets(::UnityW<::GlobalNamespace::NamedPresetsSO> value);

  constexpr void __cordl_internal_set_valueDidChangeEvent(::System::Action_1<int32_t>* value);

  /// @brief Method .ctor, addr 0x5e55f98, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_valueDidChangeEvent, addr 0x5e55c04, size 0xc0, virtual false, abstract: false, final false
  inline void add_valueDidChangeEvent(::System::Action_1<int32_t>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_valueDidChangeEvent, addr 0x5e55cc4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_valueDidChangeEvent(::System::Action_1<int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PresetsSettingsController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PresetsSettingsController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PresetsSettingsController(PresetsSettingsController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PresetsSettingsController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PresetsSettingsController(PresetsSettingsController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6528 };

  /// [SerializeField]
  /// @brief Field _presets, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::NamedPresetsSO> ____presets;

  /// [SerializeField]
  /// @brief Field _limitNumberOfElements, offset: 0x38, size: 0x1, def value: None
  bool ____limitNumberOfElements;

  /// [SerializeField]
  /// [DrawIf("_limitNumberOfElements", true, (DrawIfAttribute::DisablingType)1)]
  /// @brief Field _numberOfElementsLimit, offset: 0x3c, size: 0x4, def value: None
  int32_t ____numberOfElementsLimit;

  /// @brief Field _customIndex, offset: 0x40, size: 0x4, def value: None
  int32_t ____customIndex;

  /// [CompilerGenerated]
  /// @brief Field valueDidChangeEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_1<int32_t>* ___valueDidChangeEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PresetsSettingsController, ____presets) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresetsSettingsController, ____limitNumberOfElements) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresetsSettingsController, ____numberOfElementsLimit) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresetsSettingsController, ____customIndex) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PresetsSettingsController, ___valueDidChangeEvent) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PresetsSettingsController) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
