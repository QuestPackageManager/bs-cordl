#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Utilities/NameAndParameters.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/Utilities/zzzz__NamedValue_def.hpp"
#include "UnityEngine/InputSystem/Utilities/zzzz__ReadOnlyArray_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NameAndParameters)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace UnityEngine::InputSystem::Utilities {
class NameAndParameters___c;
}
namespace UnityEngine::InputSystem::Utilities {
struct NamedValue;
}
namespace UnityEngine::InputSystem::Utilities {
template <typename TValue> struct ReadOnlyArray_1;
}
// Forward declare root types
namespace UnityEngine::InputSystem::Utilities {
class NameAndParameters___c;
}
namespace UnityEngine::InputSystem::Utilities {
struct NameAndParameters;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Utilities::NameAndParameters___c*);
MARK_VAL_T(::UnityEngine::InputSystem::Utilities::NameAndParameters);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Utilities::NameAndParameters___c*, "UnityEngine.InputSystem.Utilities", "NameAndParameters/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Utilities::NameAndParameters, "UnityEngine.InputSystem.Utilities", "NameAndParameters");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::InputSystem::Utilities {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Utilities.NameAndParameters/<>c
class CORDL_TYPE NameAndParameters___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::InputSystem::Utilities::NameAndParameters___c* __9;

  /// @brief Field <>9__8_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__8_0, put = setStaticF___9__8_0)) ::System::Func_2<::UnityEngine::InputSystem::Utilities::NamedValue, ::StringW>* __9__8_0;

  /// @brief Field <>9__9_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__9_0, put = setStaticF___9__9_0)) ::System::Func_2<::UnityEngine::InputSystem::Utilities::NameAndParameters, ::StringW>* __9__9_0;

  static inline ::UnityEngine::InputSystem::Utilities::NameAndParameters___c* New_ctor();

  /// @brief Method <ToSerializableString>b__9_0, addr 0x6953aec, size 0x8, virtual false, abstract: false, final false
  inline ::StringW _ToSerializableString_b__9_0(::UnityEngine::InputSystem::Utilities::NameAndParameters x);

  /// @brief Method <ToString>b__8_0, addr 0x6953a30, size 0x8, virtual false, abstract: false, final false
  inline ::StringW _ToString_b__8_0(::UnityEngine::InputSystem::Utilities::NamedValue x);

  /// @brief Method .ctor, addr 0x6953a2c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::Utilities::NameAndParameters___c* getStaticF___9();

  static inline ::System::Func_2<::UnityEngine::InputSystem::Utilities::NamedValue, ::StringW>* getStaticF___9__8_0();

  static inline ::System::Func_2<::UnityEngine::InputSystem::Utilities::NameAndParameters, ::StringW>* getStaticF___9__9_0();

  static inline void setStaticF___9(::UnityEngine::InputSystem::Utilities::NameAndParameters___c* value);

  static inline void setStaticF___9__8_0(::System::Func_2<::UnityEngine::InputSystem::Utilities::NamedValue, ::StringW>* value);

  static inline void setStaticF___9__9_0(::System::Func_2<::UnityEngine::InputSystem::Utilities::NameAndParameters, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NameAndParameters___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NameAndParameters___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NameAndParameters___c(NameAndParameters___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NameAndParameters___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NameAndParameters___c(NameAndParameters___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11145 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Utilities::NameAndParameters___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Utilities
// Dependencies UnityEngine.InputSystem.Utilities.NamedValue, UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<TValue>
namespace UnityEngine::InputSystem::Utilities {
// Is value type: true
// CS Name: UnityEngine.InputSystem.Utilities.NameAndParameters
struct CORDL_TYPE NameAndParameters {
public:
  // Declarations
  using __c = ::UnityEngine::InputSystem::Utilities::NameAndParameters___c;

  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_parameters, put = set_parameters)) ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> parameters;

  /// @brief Method Create, addr 0x69530d4, size 0x90, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::NameAndParameters Create(::StringW name, ::System::Collections::Generic::IList_1<::UnityEngine::InputSystem::Utilities::NamedValue>* parameters);

  /// @brief Method Parse, addr 0x69537c0, size 0x88, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::NameAndParameters Parse(::StringW text);

  /// @brief Method ParseMultiple, addr 0x6953164, size 0xbc, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::Utilities::NameAndParameters>* ParseMultiple(::StringW text);

  /// @brief Method ParseMultiple, addr 0x6953220, size 0x1c8, virtual false, abstract: false, final false
  static inline bool ParseMultiple(::StringW text, ::by_ref<::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Utilities::NameAndParameters>*> list);

  /// @brief Method ParseName, addr 0x6953748, size 0x78, virtual false, abstract: false, final false
  static inline ::StringW ParseName(::StringW text);

  /// @brief Method ParseNameAndParameters, addr 0x69533e8, size 0x360, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::NameAndParameters ParseNameAndParameters(::StringW text, ::by_ref<int32_t> index, bool nameOnly);

  /// @brief Method ToSerializableString, addr 0x6952f64, size 0x170, virtual false, abstract: false, final false
  static inline ::StringW ToSerializableString(::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::Utilities::NameAndParameters>* list);

  /// @brief Method ToString, addr 0x6952d48, size 0x21c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_name, addr 0x6952d24, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_parameters, addr 0x6952d34, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> get_parameters();

  /// [CompilerGenerated]
  /// @brief Method set_name, addr 0x6952d2c, size 0x8, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_parameters, addr 0x6952d40, size 0x8, virtual false, abstract: false, final false
  inline void set_parameters(::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr NameAndParameters();

  // Ctor Parameters [CppParam { name: "_name_k__BackingField", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "_parameters_k__BackingField", ty:
  // "::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue>", modifiers: "", def_value: None, comment: None }]
  constexpr NameAndParameters(::StringW _name_k__BackingField,
                              ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> _parameters_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11146 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [CompilerGenerated]
  /// @brief Field <name>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::StringW _name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <parameters>k__BackingField, offset: 0x8, size: 0x10, def value: None
  ::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> _parameters_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::Utilities::NameAndParameters, _name_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::Utilities::NameAndParameters, _parameters_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::Utilities::NameAndParameters) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Utilities
