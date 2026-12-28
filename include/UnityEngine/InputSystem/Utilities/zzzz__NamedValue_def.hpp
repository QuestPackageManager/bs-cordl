#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Utilities/NamedValue.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/Utilities/zzzz__PrimitiveValue_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NamedValue)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace System {
struct TypeCode;
}
namespace UnityEngine::InputSystem::Utilities {
struct PrimitiveValue;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Utilities {
struct NamedValue;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::Utilities::NamedValue);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Utilities::NamedValue, "UnityEngine.InputSystem.Utilities", "NamedValue");
// Dependencies UnityEngine.InputSystem.Utilities.PrimitiveValue
namespace UnityEngine::InputSystem::Utilities {
// Is value type: true
// CS Name: UnityEngine.InputSystem.Utilities.NamedValue
struct CORDL_TYPE NamedValue {
public:
  // Declarations
  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_type)) ::System::TypeCode type;

  __declspec(property(get = get_value, put = set_value)) ::UnityEngine::InputSystem::Utilities::PrimitiveValue value;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::InputSystem::Utilities::NamedValue>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::InputSystem::Utilities::NamedValue>*();

  /// @brief Method ApplyAllToObject, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParameterList> static inline void ApplyAllToObject(::System::Object* instance, TParameterList parameters);

  /// @brief Method ApplyToObject, addr 0x695468c, size 0x214, virtual false, abstract: false, final false
  inline void ApplyToObject(::System::Object* instance);

  /// @brief Method ConvertTo, addr 0x6953b20, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Utilities::NamedValue ConvertTo(::System::TypeCode type);

  /// @brief Method Equals, addr 0x6953e24, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6953d64, size 0x4c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::InputSystem::Utilities::NamedValue other);

  /// @brief Method From, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TValue>
    requires(::cordl_internals::value_type_constraint<TValue> && ::cordl_internals::default_constructor_constraint<TValue>)
  static inline ::UnityEngine::InputSystem::Utilities::NamedValue From(::StringW name, TValue value);

  /// @brief Method GetHashCode, addr 0x6953eb8, size 0x74, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Parse, addr 0x6954310, size 0x38, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::NamedValue Parse(::StringW str);

  /// @brief Method ParseMultiple, addr 0x6953848, size 0x190, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::InputSystem::Utilities::NamedValue> ParseMultiple(::StringW parameterString);

  /// @brief Method ParseParameter, addr 0x6953fc0, size 0x350, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::NamedValue ParseParameter(::StringW parameterString, ::by_ref<int32_t> index);

  /// @brief Method ToString, addr 0x6953a38, size 0xb4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_name, addr 0x6953af4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// @brief Method get_type, addr 0x6953b18, size 0x8, virtual false, abstract: false, final false
  inline ::System::TypeCode get_type();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_value, addr 0x6953b04, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Utilities::PrimitiveValue get_value();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::InputSystem::Utilities::NamedValue>"
  constexpr ::System::IEquatable_1<::UnityEngine::InputSystem::Utilities::NamedValue>* i___System__IEquatable_1___UnityEngine__InputSystem__Utilities__NamedValue_();

  /// @brief Method op_Equality, addr 0x6953f5c, size 0x30, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::InputSystem::Utilities::NamedValue left, ::UnityEngine::InputSystem::Utilities::NamedValue right);

  /// @brief Method op_Inequality, addr 0x6953f8c, size 0x34, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::InputSystem::Utilities::NamedValue left, ::UnityEngine::InputSystem::Utilities::NamedValue right);

  /// [CompilerGenerated]
  /// @brief Method set_name, addr 0x6953afc, size 0x8, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_value, addr 0x6953b10, size 0x8, virtual false, abstract: false, final false
  inline void set_value(::UnityEngine::InputSystem::Utilities::PrimitiveValue value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr NamedValue();

  // Ctor Parameters [CppParam { name: "_name_k__BackingField", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "_value_k__BackingField", ty:
  // "::UnityEngine::InputSystem::Utilities::PrimitiveValue", modifiers: "", def_value: None, comment: None }]
  constexpr NamedValue(::StringW _name_k__BackingField, ::UnityEngine::InputSystem::Utilities::PrimitiveValue _value_k__BackingField) noexcept;

  /// @brief Field Separator offset 0xffffffff size 0x8
  static constexpr ::ConstString Separator{ u"," };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11147 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [CompilerGenerated]
  /// @brief Field <name>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::StringW _name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <value>k__BackingField, offset: 0x8, size: 0x10, def value: None
  ::UnityEngine::InputSystem::Utilities::PrimitiveValue _value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Utilities::NamedValue, _name_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Utilities::NamedValue, _value_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Utilities::NamedValue) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Utilities
