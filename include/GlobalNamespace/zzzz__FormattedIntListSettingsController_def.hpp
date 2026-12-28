#pragma once
// IWYU pragma private; include "GlobalNamespace/FormattedIntListSettingsController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ListSettingsController_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(FormattedIntListSettingsController)
namespace System {
template <typename T1, typename T2> class Action_2;
}
// Forward declare root types
namespace GlobalNamespace {
class FormattedIntListSettingsController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FormattedIntListSettingsController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FormattedIntListSettingsController*, "", "FormattedIntListSettingsController");
// Dependencies ListSettingsController
namespace GlobalNamespace {
// Is value type: false
// CS Name: FormattedIntListSettingsController
class CORDL_TYPE FormattedIntListSettingsController : public ::GlobalNamespace::ListSettingsController {
public:
  // Declarations
  /// @brief Field _formattingString, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__formattingString, put = __cordl_internal_set__formattingString)) ::StringW _formattingString;

  /// @brief Field _maxValue, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__maxValue, put = __cordl_internal_set__maxValue)) int32_t _maxValue;

  /// @brief Field _minValue, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__minValue, put = __cordl_internal_set__minValue)) int32_t _minValue;

  /// @brief Field _value, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__value, put = __cordl_internal_set__value)) int32_t _value;

  __declspec(property(get = get_value)) int32_t value;

  /// @brief Field valueDidChangeEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_valueDidChangeEvent,
                      put = __cordl_internal_set_valueDidChangeEvent)) ::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* valueDidChangeEvent;

  /// @brief Method ApplyValue, addr 0x5e5578c, size 0x30, virtual true, abstract: false, final false
  inline void ApplyValue(int32_t idx);

  /// @brief Method GetInitValues, addr 0x5e55764, size 0x28, virtual true, abstract: false, final false
  inline bool GetInitValues(::by_ref<int32_t> idx, ::by_ref<int32_t> numberOfElements);

  static inline ::GlobalNamespace::FormattedIntListSettingsController* New_ctor();

  /// @brief Method SetValue, addr 0x5e55750, size 0x14, virtual false, abstract: false, final false
  inline void SetValue(int32_t value, bool callCallback);

  /// @brief Method TextForValue, addr 0x5e557bc, size 0x64, virtual true, abstract: false, final false
  inline ::StringW TextForValue(int32_t idx);

  constexpr ::StringW const& __cordl_internal_get__formattingString() const;

  constexpr ::StringW& __cordl_internal_get__formattingString();

  constexpr int32_t const& __cordl_internal_get__maxValue() const;

  constexpr int32_t& __cordl_internal_get__maxValue();

  constexpr int32_t const& __cordl_internal_get__minValue() const;

  constexpr int32_t& __cordl_internal_get__minValue();

  constexpr int32_t const& __cordl_internal_get__value() const;

  constexpr int32_t& __cordl_internal_get__value();

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* const& __cordl_internal_get_valueDidChangeEvent() const;

  constexpr ::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>*& __cordl_internal_get_valueDidChangeEvent();

  constexpr void __cordl_internal_set__formattingString(::StringW value);

  constexpr void __cordl_internal_set__maxValue(int32_t value);

  constexpr void __cordl_internal_set__minValue(int32_t value);

  constexpr void __cordl_internal_set__value(int32_t value);

  constexpr void __cordl_internal_set_valueDidChangeEvent(::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* value);

  /// @brief Method .ctor, addr 0x5e55820, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_valueDidChangeEvent, addr 0x5e555d0, size 0xc0, virtual false, abstract: false, final false
  inline void add_valueDidChangeEvent(::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* value);

  /// @brief Method get_value, addr 0x5e555c8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_value();

  /// [CompilerGenerated]
  /// @brief Method remove_valueDidChangeEvent, addr 0x5e55690, size 0xc0, virtual false, abstract: false, final false
  inline void remove_valueDidChangeEvent(::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FormattedIntListSettingsController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FormattedIntListSettingsController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FormattedIntListSettingsController(FormattedIntListSettingsController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FormattedIntListSettingsController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FormattedIntListSettingsController(FormattedIntListSettingsController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6524 };

  /// [SerializeField]
  /// @brief Field _minValue, offset: 0x30, size: 0x4, def value: None
  int32_t ____minValue;

  /// [SerializeField]
  /// @brief Field _maxValue, offset: 0x34, size: 0x4, def value: None
  int32_t ____maxValue;

  /// [SerializeField]
  /// @brief Field _formattingString, offset: 0x38, size: 0x8, def value: None
  ::StringW ____formattingString;

  /// [CompilerGenerated]
  /// @brief Field valueDidChangeEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::GlobalNamespace::FormattedIntListSettingsController>, int32_t>* ___valueDidChangeEvent;

  /// @brief Field _value, offset: 0x48, size: 0x4, def value: None
  int32_t ____value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FormattedIntListSettingsController, ____minValue) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FormattedIntListSettingsController, ____maxValue) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FormattedIntListSettingsController, ____formattingString) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FormattedIntListSettingsController, ___valueDidChangeEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FormattedIntListSettingsController, ____value) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FormattedIntListSettingsController) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
