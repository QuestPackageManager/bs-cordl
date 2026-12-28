#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Layouts/InputControlAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(InputControlAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Layouts {
class InputControlAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Layouts::InputControlAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Layouts::InputControlAttribute*, "UnityEngine.InputSystem.Layouts", "InputControlAttribute");
// [AttributeUsage((System.AttributeTargets)384, AllowMultiple = true)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine::InputSystem::Layouts {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Layouts.InputControlAttribute
class CORDL_TYPE InputControlAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field <alias>k__BackingField, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__alias_k__BackingField, put = __cordl_internal_set__alias_k__BackingField)) ::StringW _alias_k__BackingField;

  /// @brief Field <aliases>k__BackingField, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__aliases_k__BackingField, put = __cordl_internal_set__aliases_k__BackingField)) ::ArrayW<::StringW> _aliases_k__BackingField;

  /// @brief Field <arraySize>k__BackingField, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get__arraySize_k__BackingField, put = __cordl_internal_set__arraySize_k__BackingField)) int32_t _arraySize_k__BackingField;

  /// @brief Field <bit>k__BackingField, offset 0x70, size 0x4
  __declspec(property(get = __cordl_internal_get__bit_k__BackingField, put = __cordl_internal_set__bit_k__BackingField)) uint32_t _bit_k__BackingField;

  /// @brief Field <defaultState>k__BackingField, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__defaultState_k__BackingField, put = __cordl_internal_set__defaultState_k__BackingField)) ::System::Object* _defaultState_k__BackingField;

  /// @brief Field <displayName>k__BackingField, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__displayName_k__BackingField, put = __cordl_internal_set__displayName_k__BackingField)) ::StringW _displayName_k__BackingField;

  /// @brief Field <dontReset>k__BackingField, offset 0x92, size 0x1
  __declspec(property(get = __cordl_internal_get__dontReset_k__BackingField, put = __cordl_internal_set__dontReset_k__BackingField)) bool _dontReset_k__BackingField;

  /// @brief Field <format>k__BackingField, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__format_k__BackingField, put = __cordl_internal_set__format_k__BackingField)) ::StringW _format_k__BackingField;

  /// @brief Field <layout>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__layout_k__BackingField, put = __cordl_internal_set__layout_k__BackingField)) ::StringW _layout_k__BackingField;

  /// @brief Field <maxValue>k__BackingField, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__maxValue_k__BackingField, put = __cordl_internal_set__maxValue_k__BackingField)) ::System::Object* _maxValue_k__BackingField;

  /// @brief Field <minValue>k__BackingField, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__minValue_k__BackingField, put = __cordl_internal_set__minValue_k__BackingField)) ::System::Object* _minValue_k__BackingField;

  /// @brief Field <name>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__name_k__BackingField, put = __cordl_internal_set__name_k__BackingField)) ::StringW _name_k__BackingField;

  /// @brief Field <noisy>k__BackingField, offset 0x90, size 0x1
  __declspec(property(get = __cordl_internal_get__noisy_k__BackingField, put = __cordl_internal_set__noisy_k__BackingField)) bool _noisy_k__BackingField;

  /// @brief Field <offset>k__BackingField, offset 0x74, size 0x4
  __declspec(property(get = __cordl_internal_get__offset_k__BackingField, put = __cordl_internal_set__offset_k__BackingField)) uint32_t _offset_k__BackingField;

  /// @brief Field <parameters>k__BackingField, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__parameters_k__BackingField, put = __cordl_internal_set__parameters_k__BackingField)) ::StringW _parameters_k__BackingField;

  /// @brief Field <processors>k__BackingField, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__processors_k__BackingField, put = __cordl_internal_set__processors_k__BackingField)) ::StringW _processors_k__BackingField;

  /// @brief Field <shortDisplayName>k__BackingField, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__shortDisplayName_k__BackingField, put = __cordl_internal_set__shortDisplayName_k__BackingField)) ::StringW _shortDisplayName_k__BackingField;

  /// @brief Field <sizeInBits>k__BackingField, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get__sizeInBits_k__BackingField, put = __cordl_internal_set__sizeInBits_k__BackingField)) uint32_t _sizeInBits_k__BackingField;

  /// @brief Field <synthetic>k__BackingField, offset 0x91, size 0x1
  __declspec(property(get = __cordl_internal_get__synthetic_k__BackingField, put = __cordl_internal_set__synthetic_k__BackingField)) bool _synthetic_k__BackingField;

  /// @brief Field <usage>k__BackingField, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__usage_k__BackingField, put = __cordl_internal_set__usage_k__BackingField)) ::StringW _usage_k__BackingField;

  /// @brief Field <usages>k__BackingField, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__usages_k__BackingField, put = __cordl_internal_set__usages_k__BackingField)) ::ArrayW<::StringW> _usages_k__BackingField;

  /// @brief Field <useStateFrom>k__BackingField, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__useStateFrom_k__BackingField, put = __cordl_internal_set__useStateFrom_k__BackingField)) ::StringW _useStateFrom_k__BackingField;

  /// @brief Field <variants>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__variants_k__BackingField, put = __cordl_internal_set__variants_k__BackingField)) ::StringW _variants_k__BackingField;

  __declspec(property(get = get_alias, put = set_alias)) ::StringW alias;

  __declspec(property(get = get_aliases, put = set_aliases)) ::ArrayW<::StringW> aliases;

  __declspec(property(get = get_arraySize, put = set_arraySize)) int32_t arraySize;

  __declspec(property(get = get_bit, put = set_bit)) uint32_t bit;

  __declspec(property(get = get_defaultState, put = set_defaultState)) ::System::Object* defaultState;

  __declspec(property(get = get_displayName, put = set_displayName)) ::StringW displayName;

  __declspec(property(get = get_dontReset, put = set_dontReset)) bool dontReset;

  __declspec(property(get = get_format, put = set_format)) ::StringW format;

  __declspec(property(get = get_layout, put = set_layout)) ::StringW layout;

  __declspec(property(get = get_maxValue, put = set_maxValue)) ::System::Object* maxValue;

  __declspec(property(get = get_minValue, put = set_minValue)) ::System::Object* minValue;

  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_noisy, put = set_noisy)) bool noisy;

  __declspec(property(get = get_offset, put = set_offset)) uint32_t offset;

  __declspec(property(get = get_parameters, put = set_parameters)) ::StringW parameters;

  __declspec(property(get = get_processors, put = set_processors)) ::StringW processors;

  __declspec(property(get = get_shortDisplayName, put = set_shortDisplayName)) ::StringW shortDisplayName;

  __declspec(property(get = get_sizeInBits, put = set_sizeInBits)) uint32_t sizeInBits;

  __declspec(property(get = get_synthetic, put = set_synthetic)) bool synthetic;

  __declspec(property(get = get_usage, put = set_usage)) ::StringW usage;

  __declspec(property(get = get_usages, put = set_usages)) ::ArrayW<::StringW> usages;

  __declspec(property(get = get_useStateFrom, put = set_useStateFrom)) ::StringW useStateFrom;

  __declspec(property(get = get_variants, put = set_variants)) ::StringW variants;

  static inline ::UnityEngine::InputSystem::Layouts::InputControlAttribute* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__alias_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__alias_k__BackingField();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get__aliases_k__BackingField() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get__aliases_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__arraySize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__arraySize_k__BackingField();

  constexpr uint32_t const& __cordl_internal_get__bit_k__BackingField() const;

  constexpr uint32_t& __cordl_internal_get__bit_k__BackingField();

  constexpr ::System::Object* const& __cordl_internal_get__defaultState_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__defaultState_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__displayName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__displayName_k__BackingField();

  constexpr bool const& __cordl_internal_get__dontReset_k__BackingField() const;

  constexpr bool& __cordl_internal_get__dontReset_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__format_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__format_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__layout_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__layout_k__BackingField();

  constexpr ::System::Object* const& __cordl_internal_get__maxValue_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__maxValue_k__BackingField();

  constexpr ::System::Object* const& __cordl_internal_get__minValue_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__minValue_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__name_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__name_k__BackingField();

  constexpr bool const& __cordl_internal_get__noisy_k__BackingField() const;

  constexpr bool& __cordl_internal_get__noisy_k__BackingField();

  constexpr uint32_t const& __cordl_internal_get__offset_k__BackingField() const;

  constexpr uint32_t& __cordl_internal_get__offset_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__parameters_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__parameters_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__processors_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__processors_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__shortDisplayName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__shortDisplayName_k__BackingField();

  constexpr uint32_t const& __cordl_internal_get__sizeInBits_k__BackingField() const;

  constexpr uint32_t& __cordl_internal_get__sizeInBits_k__BackingField();

  constexpr bool const& __cordl_internal_get__synthetic_k__BackingField() const;

  constexpr bool& __cordl_internal_get__synthetic_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__usage_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__usage_k__BackingField();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get__usages_k__BackingField() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get__usages_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__useStateFrom_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__useStateFrom_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__variants_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__variants_k__BackingField();

  constexpr void __cordl_internal_set__alias_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__aliases_k__BackingField(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set__arraySize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__bit_k__BackingField(uint32_t value);

  constexpr void __cordl_internal_set__defaultState_k__BackingField(::System::Object* value);

  constexpr void __cordl_internal_set__displayName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__dontReset_k__BackingField(bool value);

  constexpr void __cordl_internal_set__format_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__layout_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__maxValue_k__BackingField(::System::Object* value);

  constexpr void __cordl_internal_set__minValue_k__BackingField(::System::Object* value);

  constexpr void __cordl_internal_set__name_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__noisy_k__BackingField(bool value);

  constexpr void __cordl_internal_set__offset_k__BackingField(uint32_t value);

  constexpr void __cordl_internal_set__parameters_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__processors_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__shortDisplayName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__sizeInBits_k__BackingField(uint32_t value);

  constexpr void __cordl_internal_set__synthetic_k__BackingField(bool value);

  constexpr void __cordl_internal_set__usage_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__usages_k__BackingField(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set__useStateFrom_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__variants_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x6a107d4, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_alias, addr 0x6a106e4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_alias();

  /// [CompilerGenerated]
  /// @brief Method get_aliases, addr 0x6a106f4, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::StringW> get_aliases();

  /// [CompilerGenerated]
  /// @brief Method get_arraySize, addr 0x6a10744, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_arraySize();

  /// [CompilerGenerated]
  /// @brief Method get_bit, addr 0x6a10714, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_bit();

  /// [CompilerGenerated]
  /// @brief Method get_defaultState, addr 0x6a107a4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_defaultState();

  /// [CompilerGenerated]
  /// @brief Method get_displayName, addr 0x6a10754, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_displayName();

  /// [CompilerGenerated]
  /// @brief Method get_dontReset, addr 0x6a10794, size 0x8, virtual false, abstract: false, final false
  inline bool get_dontReset();

  /// [CompilerGenerated]
  /// @brief Method get_format, addr 0x6a10694, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_format();

  /// [CompilerGenerated]
  /// @brief Method get_layout, addr 0x6a10664, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_layout();

  /// [CompilerGenerated]
  /// @brief Method get_maxValue, addr 0x6a107c4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_maxValue();

  /// [CompilerGenerated]
  /// @brief Method get_minValue, addr 0x6a107b4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_minValue();

  /// [CompilerGenerated]
  /// @brief Method get_name, addr 0x6a10684, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// [CompilerGenerated]
  /// @brief Method get_noisy, addr 0x6a10774, size 0x8, virtual false, abstract: false, final false
  inline bool get_noisy();

  /// [CompilerGenerated]
  /// @brief Method get_offset, addr 0x6a10724, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_offset();

  /// [CompilerGenerated]
  /// @brief Method get_parameters, addr 0x6a106c4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_parameters();

  /// [CompilerGenerated]
  /// @brief Method get_processors, addr 0x6a106d4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_processors();

  /// [CompilerGenerated]
  /// @brief Method get_shortDisplayName, addr 0x6a10764, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_shortDisplayName();

  /// [CompilerGenerated]
  /// @brief Method get_sizeInBits, addr 0x6a10734, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_sizeInBits();

  /// [CompilerGenerated]
  /// @brief Method get_synthetic, addr 0x6a10784, size 0x8, virtual false, abstract: false, final false
  inline bool get_synthetic();

  /// [CompilerGenerated]
  /// @brief Method get_usage, addr 0x6a106a4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_usage();

  /// [CompilerGenerated]
  /// @brief Method get_usages, addr 0x6a106b4, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::StringW> get_usages();

  /// [CompilerGenerated]
  /// @brief Method get_useStateFrom, addr 0x6a10704, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_useStateFrom();

  /// [CompilerGenerated]
  /// @brief Method get_variants, addr 0x6a10674, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_variants();

  /// [CompilerGenerated]
  /// @brief Method set_alias, addr 0x6a106ec, size 0x8, virtual false, abstract: false, final false
  inline void set_alias(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_aliases, addr 0x6a106fc, size 0x8, virtual false, abstract: false, final false
  inline void set_aliases(::ArrayW<::StringW> value);

  /// [CompilerGenerated]
  /// @brief Method set_arraySize, addr 0x6a1074c, size 0x8, virtual false, abstract: false, final false
  inline void set_arraySize(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_bit, addr 0x6a1071c, size 0x8, virtual false, abstract: false, final false
  inline void set_bit(uint32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_defaultState, addr 0x6a107ac, size 0x8, virtual false, abstract: false, final false
  inline void set_defaultState(::System::Object* value);

  /// [CompilerGenerated]
  /// @brief Method set_displayName, addr 0x6a1075c, size 0x8, virtual false, abstract: false, final false
  inline void set_displayName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_dontReset, addr 0x6a1079c, size 0x8, virtual false, abstract: false, final false
  inline void set_dontReset(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_format, addr 0x6a1069c, size 0x8, virtual false, abstract: false, final false
  inline void set_format(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_layout, addr 0x6a1066c, size 0x8, virtual false, abstract: false, final false
  inline void set_layout(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_maxValue, addr 0x6a107cc, size 0x8, virtual false, abstract: false, final false
  inline void set_maxValue(::System::Object* value);

  /// [CompilerGenerated]
  /// @brief Method set_minValue, addr 0x6a107bc, size 0x8, virtual false, abstract: false, final false
  inline void set_minValue(::System::Object* value);

  /// [CompilerGenerated]
  /// @brief Method set_name, addr 0x6a1068c, size 0x8, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_noisy, addr 0x6a1077c, size 0x8, virtual false, abstract: false, final false
  inline void set_noisy(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_offset, addr 0x6a1072c, size 0x8, virtual false, abstract: false, final false
  inline void set_offset(uint32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_parameters, addr 0x6a106cc, size 0x8, virtual false, abstract: false, final false
  inline void set_parameters(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_processors, addr 0x6a106dc, size 0x8, virtual false, abstract: false, final false
  inline void set_processors(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_shortDisplayName, addr 0x6a1076c, size 0x8, virtual false, abstract: false, final false
  inline void set_shortDisplayName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_sizeInBits, addr 0x6a1073c, size 0x8, virtual false, abstract: false, final false
  inline void set_sizeInBits(uint32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_synthetic, addr 0x6a1078c, size 0x8, virtual false, abstract: false, final false
  inline void set_synthetic(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_usage, addr 0x6a106ac, size 0x8, virtual false, abstract: false, final false
  inline void set_usage(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_usages, addr 0x6a106bc, size 0x8, virtual false, abstract: false, final false
  inline void set_usages(::ArrayW<::StringW> value);

  /// [CompilerGenerated]
  /// @brief Method set_useStateFrom, addr 0x6a1070c, size 0x8, virtual false, abstract: false, final false
  inline void set_useStateFrom(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_variants, addr 0x6a1067c, size 0x8, virtual false, abstract: false, final false
  inline void set_variants(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputControlAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputControlAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputControlAttribute(InputControlAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputControlAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputControlAttribute(InputControlAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11058 };

  /// [CompilerGenerated]
  /// @brief Field <layout>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____layout_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <variants>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____variants_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <name>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <format>k__BackingField, offset: 0x30, size: 0x8, def value: None
  ::StringW ____format_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <usage>k__BackingField, offset: 0x38, size: 0x8, def value: None
  ::StringW ____usage_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <usages>k__BackingField, offset: 0x40, size: 0x8, def value: None
  ::ArrayW<::StringW> ____usages_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <parameters>k__BackingField, offset: 0x48, size: 0x8, def value: None
  ::StringW ____parameters_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <processors>k__BackingField, offset: 0x50, size: 0x8, def value: None
  ::StringW ____processors_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <alias>k__BackingField, offset: 0x58, size: 0x8, def value: None
  ::StringW ____alias_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <aliases>k__BackingField, offset: 0x60, size: 0x8, def value: None
  ::ArrayW<::StringW> ____aliases_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <useStateFrom>k__BackingField, offset: 0x68, size: 0x8, def value: None
  ::StringW ____useStateFrom_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <bit>k__BackingField, offset: 0x70, size: 0x4, def value: None
  uint32_t ____bit_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <offset>k__BackingField, offset: 0x74, size: 0x4, def value: None
  uint32_t ____offset_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <sizeInBits>k__BackingField, offset: 0x78, size: 0x4, def value: None
  uint32_t ____sizeInBits_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <arraySize>k__BackingField, offset: 0x7c, size: 0x4, def value: None
  int32_t ____arraySize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <displayName>k__BackingField, offset: 0x80, size: 0x8, def value: None
  ::StringW ____displayName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <shortDisplayName>k__BackingField, offset: 0x88, size: 0x8, def value: None
  ::StringW ____shortDisplayName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <noisy>k__BackingField, offset: 0x90, size: 0x1, def value: None
  bool ____noisy_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <synthetic>k__BackingField, offset: 0x91, size: 0x1, def value: None
  bool ____synthetic_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <dontReset>k__BackingField, offset: 0x92, size: 0x1, def value: None
  bool ____dontReset_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <defaultState>k__BackingField, offset: 0x98, size: 0x8, def value: None
  ::System::Object* ____defaultState_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <minValue>k__BackingField, offset: 0xa0, size: 0x8, def value: None
  ::System::Object* ____minValue_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <maxValue>k__BackingField, offset: 0xa8, size: 0x8, def value: None
  ::System::Object* ____maxValue_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____layout_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____variants_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____name_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____format_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____usage_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____usages_k__BackingField) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____parameters_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____processors_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____alias_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____aliases_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____useStateFrom_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____bit_k__BackingField) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____offset_k__BackingField) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____sizeInBits_k__BackingField) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____arraySize_k__BackingField) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____displayName_k__BackingField) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____shortDisplayName_k__BackingField) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____noisy_k__BackingField) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____synthetic_k__BackingField) == 0x91, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____dontReset_k__BackingField) == 0x92, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____defaultState_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____minValue_k__BackingField) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Layouts::InputControlAttribute, ____maxValue_k__BackingField) == 0xa8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Layouts::InputControlAttribute) == 0xb0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Layouts
