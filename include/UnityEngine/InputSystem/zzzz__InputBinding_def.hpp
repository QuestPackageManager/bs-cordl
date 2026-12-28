#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/InputBinding.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputBinding)
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
struct Guid;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::InputSystem {
class InputAction;
}
namespace UnityEngine::InputSystem {
struct InputBinding_DisplayStringOptions;
}
namespace UnityEngine::InputSystem {
struct InputBinding_Flags;
}
namespace UnityEngine::InputSystem {
struct InputBinding_MatchOptions;
}
namespace UnityEngine::InputSystem {
class InputBinding___c;
}
namespace UnityEngine::InputSystem {
class InputControl;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
struct InputBinding_DisplayStringOptions;
}
namespace UnityEngine::InputSystem {
struct InputBinding_Flags;
}
namespace UnityEngine::InputSystem {
struct InputBinding_MatchOptions;
}
namespace UnityEngine::InputSystem {
class InputBinding___c;
}
namespace UnityEngine::InputSystem {
struct InputBinding;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::InputBinding_DisplayStringOptions);
MARK_VAL_T(::UnityEngine::InputSystem::InputBinding_Flags);
MARK_VAL_T(::UnityEngine::InputSystem::InputBinding_MatchOptions);
MARK_REF_T(::UnityEngine::InputSystem::InputBinding___c*);
MARK_VAL_T(::UnityEngine::InputSystem::InputBinding);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputBinding_DisplayStringOptions, "UnityEngine.InputSystem", "InputBinding/DisplayStringOptions");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputBinding_Flags, "UnityEngine.InputSystem", "InputBinding/Flags");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputBinding_MatchOptions, "UnityEngine.InputSystem", "InputBinding/MatchOptions");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputBinding___c*, "UnityEngine.InputSystem", "InputBinding/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputBinding, "UnityEngine.InputSystem", "InputBinding");
// [Flags]
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputBinding/DisplayStringOptions
struct CORDL_TYPE InputBinding_DisplayStringOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputBinding_DisplayStringOptions_Unwrapped
  enum struct __InputBinding_DisplayStringOptions_Unwrapped : int32_t {
    __E_DontUseShortDisplayNames = static_cast<int32_t>(0x1),
    __E_DontOmitDevice = static_cast<int32_t>(0x2),
    __E_DontIncludeInteractions = static_cast<int32_t>(0x4),
    __E_IgnoreBindingOverrides = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputBinding_DisplayStringOptions_Unwrapped() const noexcept {
    return static_cast<__InputBinding_DisplayStringOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputBinding_DisplayStringOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputBinding_DisplayStringOptions(int32_t value__) noexcept;

  /// @brief Field DontIncludeInteractions value: I32(4)
  static ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions const DontIncludeInteractions;

  /// @brief Field DontOmitDevice value: I32(2)
  static ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions const DontOmitDevice;

  /// @brief Field DontUseShortDisplayNames value: I32(1)
  static ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions const DontUseShortDisplayNames;

  /// @brief Field IgnoreBindingOverrides value: I32(8)
  static ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions const IgnoreBindingOverrides;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10632 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputBinding_DisplayStringOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputBinding_DisplayStringOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [Flags]
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputBinding/MatchOptions
struct CORDL_TYPE InputBinding_MatchOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputBinding_MatchOptions_Unwrapped
  enum struct __InputBinding_MatchOptions_Unwrapped : int32_t {
    __E_EmptyGroupMatchesAny = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputBinding_MatchOptions_Unwrapped() const noexcept {
    return static_cast<__InputBinding_MatchOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputBinding_MatchOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputBinding_MatchOptions(int32_t value__) noexcept;

  /// @brief Field EmptyGroupMatchesAny value: I32(1)
  static ::UnityEngine::InputSystem::InputBinding_MatchOptions const EmptyGroupMatchesAny;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10633 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputBinding_MatchOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputBinding_MatchOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [Flags]
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputBinding/Flags
struct CORDL_TYPE InputBinding_Flags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputBinding_Flags_Unwrapped
  enum struct __InputBinding_Flags_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Composite = static_cast<int32_t>(0x4),
    __E_PartOfComposite = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputBinding_Flags_Unwrapped() const noexcept {
    return static_cast<__InputBinding_Flags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputBinding_Flags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputBinding_Flags(int32_t value__) noexcept;

  /// @brief Field Composite value: I32(4)
  static ::UnityEngine::InputSystem::InputBinding_Flags const Composite;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::InputSystem::InputBinding_Flags const None;

  /// @brief Field PartOfComposite value: I32(8)
  static ::UnityEngine::InputSystem::InputBinding_Flags const PartOfComposite;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10634 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputBinding_Flags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputBinding_Flags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputBinding/<>c
class CORDL_TYPE InputBinding___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::InputSystem::InputBinding___c* __9;

  /// @brief Field <>9__45_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__45_0, put = setStaticF___9__45_0)) ::System::Func_2<::StringW, bool>* __9__45_0;

  static inline ::UnityEngine::InputSystem::InputBinding___c* New_ctor();

  /// @brief Method <MaskByGroups>b__45_0, addr 0x695aedc, size 0x1c, virtual false, abstract: false, final false
  inline bool _MaskByGroups_b__45_0(::StringW x);

  /// @brief Method .ctor, addr 0x695aed8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::InputBinding___c* getStaticF___9();

  static inline ::System::Func_2<::StringW, bool>* getStaticF___9__45_0();

  static inline void setStaticF___9(::UnityEngine::InputSystem::InputBinding___c* value);

  static inline void setStaticF___9__45_0(::System::Func_2<::StringW, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputBinding___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputBinding___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputBinding___c(InputBinding___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputBinding___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputBinding___c(InputBinding___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10635 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputBinding___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputBinding::Flags
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputBinding
struct CORDL_TYPE InputBinding {
public:
  // Declarations
  using DisplayStringOptions = ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions;

  using Flags = ::UnityEngine::InputSystem::InputBinding_Flags;

  using MatchOptions = ::UnityEngine::InputSystem::InputBinding_MatchOptions;

  using __c = ::UnityEngine::InputSystem::InputBinding___c;

  __declspec(property(get = get_action, put = set_action)) ::StringW action;

  __declspec(property(get = get_effectiveInteractions)) ::StringW effectiveInteractions;

  __declspec(property(get = get_effectivePath)) ::StringW effectivePath;

  __declspec(property(get = get_effectiveProcessors)) ::StringW effectiveProcessors;

  __declspec(property(get = get_groups, put = set_groups)) ::StringW groups;

  __declspec(property(get = get_hasOverrides)) bool hasOverrides;

  __declspec(property(get = get_id, put = set_id)) ::System::Guid id;

  __declspec(property(get = get_interactions, put = set_interactions)) ::StringW interactions;

  __declspec(property(get = get_isComposite, put = set_isComposite)) bool isComposite;

  __declspec(property(get = get_isEmpty)) bool isEmpty;

  __declspec(property(get = get_isPartOfComposite, put = set_isPartOfComposite)) bool isPartOfComposite;

  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_overrideInteractions, put = set_overrideInteractions)) ::StringW overrideInteractions;

  __declspec(property(get = get_overridePath, put = set_overridePath)) ::StringW overridePath;

  __declspec(property(get = get_overrideProcessors, put = set_overrideProcessors)) ::StringW overrideProcessors;

  __declspec(property(get = get_path, put = set_path)) ::StringW path;

  __declspec(property(get = get_processors, put = set_processors)) ::StringW processors;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::InputSystem::InputBinding>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::InputSystem::InputBinding>*();

  /// @brief Method Equals, addr 0x69446ac, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x69445e0, size 0xcc, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::InputSystem::InputBinding other);

  /// @brief Method GenerateId, addr 0x6938b58, size 0x34, virtual false, abstract: false, final false
  inline void GenerateId();

  /// @brief Method GetHashCode, addr 0x694478c, size 0xf0, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetNameOfComposite, addr 0x69443b0, size 0x44, virtual false, abstract: false, final false
  inline ::StringW GetNameOfComposite();

  /// @brief Method MaskByGroup, addr 0x6944400, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputBinding MaskByGroup(::StringW group);

  /// @brief Method MaskByGroups, addr 0x6944418, size 0x150, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputBinding MaskByGroups(/* [ParamArray] */ ::ArrayW<::StringW> groups);

  /// @brief Method Matches, addr 0x6944dcc, size 0x8, virtual false, abstract: false, final false
  inline bool Matches(::UnityEngine::InputSystem::InputBinding binding);

  /// @brief Method Matches, addr 0x6944dd4, size 0x110, virtual false, abstract: false, final false
  inline bool Matches(::by_ref<::UnityEngine::InputSystem::InputBinding> binding, ::UnityEngine::InputSystem::InputBinding_MatchOptions options);

  /// @brief Method RemoveOverrides, addr 0x69443f4, size 0xc, virtual false, abstract: false, final false
  inline void RemoveOverrides();

  /// @brief Method ToDisplayString, addr 0x69449a8, size 0x424, virtual false, abstract: false, final false
  inline ::StringW ToDisplayString(::by_ref<::StringW> deviceLayoutName, ::by_ref<::StringW> controlPath, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions options,
                                   ::UnityEngine::InputSystem::InputControl* control);

  /// @brief Method ToDisplayString, addr 0x694497c, size 0x2c, virtual false, abstract: false, final false
  inline ::StringW ToDisplayString(::UnityEngine::InputSystem::InputBinding_DisplayStringOptions options, ::UnityEngine::InputSystem::InputControl* control);

  /// @brief Method ToString, addr 0x694487c, size 0x100, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method TriggersAction, addr 0x69392e8, size 0x54, virtual false, abstract: false, final false
  inline bool TriggersAction(::UnityEngine::InputSystem::InputAction* action);

  /// @brief Method .ctor, addr 0x6944390, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::StringW path, ::StringW action, ::StringW groups, ::StringW processors, ::StringW interactions, ::StringW name);

  /// @brief Method get_action, addr 0x6944358, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_action();

  /// @brief Method get_effectiveInteractions, addr 0x6944568, size 0x18, virtual false, abstract: false, final false
  inline ::StringW get_effectiveInteractions();

  /// @brief Method get_effectivePath, addr 0x693cb60, size 0x18, virtual false, abstract: false, final false
  inline ::StringW get_effectivePath();

  /// @brief Method get_effectiveProcessors, addr 0x6944580, size 0x18, virtual false, abstract: false, final false
  inline ::StringW get_effectiveProcessors();

  /// @brief Method get_groups, addr 0x6944348, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_groups();

  /// @brief Method get_hasOverrides, addr 0x6944368, size 0x28, virtual false, abstract: false, final false
  inline bool get_hasOverrides();

  /// @brief Method get_id, addr 0x69442a4, size 0x44, virtual false, abstract: false, final false
  inline ::System::Guid get_id();

  /// @brief Method get_interactions, addr 0x6944308, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_interactions();

  /// @brief Method get_isComposite, addr 0x69392dc, size 0xc, virtual false, abstract: false, final false
  inline bool get_isComposite();

  /// @brief Method get_isEmpty, addr 0x6944598, size 0x48, virtual false, abstract: false, final false
  inline bool get_isEmpty();

  /// @brief Method get_isPartOfComposite, addr 0x693b4d8, size 0xc, virtual false, abstract: false, final false
  inline bool get_isPartOfComposite();

  /// @brief Method get_name, addr 0x6944294, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// @brief Method get_overrideInteractions, addr 0x6944318, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_overrideInteractions();

  /// @brief Method get_overridePath, addr 0x69442f8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_overridePath();

  /// @brief Method get_overrideProcessors, addr 0x6944338, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_overrideProcessors();

  /// @brief Method get_path, addr 0x69442e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_path();

  /// @brief Method get_processors, addr 0x6944328, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_processors();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::InputSystem::InputBinding>"
  constexpr ::System::IEquatable_1<::UnityEngine::InputSystem::InputBinding>* i___System__IEquatable_1___UnityEngine__InputSystem__InputBinding_();

  /// @brief Method op_Equality, addr 0x693bc34, size 0x34, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::InputSystem::InputBinding left, ::UnityEngine::InputSystem::InputBinding right);

  /// @brief Method op_Inequality, addr 0x6944740, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::InputSystem::InputBinding left, ::UnityEngine::InputSystem::InputBinding right);

  /// @brief Method set_action, addr 0x6944360, size 0x8, virtual false, abstract: false, final false
  inline void set_action(::StringW value);

  /// @brief Method set_groups, addr 0x6944350, size 0x8, virtual false, abstract: false, final false
  inline void set_groups(::StringW value);

  /// @brief Method set_id, addr 0x6938fdc, size 0x2c, virtual false, abstract: false, final false
  inline void set_id(::System::Guid value);

  /// @brief Method set_interactions, addr 0x6944310, size 0x8, virtual false, abstract: false, final false
  inline void set_interactions(::StringW value);

  /// @brief Method set_isComposite, addr 0x6938b2c, size 0x20, virtual false, abstract: false, final false
  inline void set_isComposite(bool value);

  /// @brief Method set_isPartOfComposite, addr 0x693b7d4, size 0x20, virtual false, abstract: false, final false
  inline void set_isPartOfComposite(bool value);

  /// @brief Method set_name, addr 0x694429c, size 0x8, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

  /// @brief Method set_overrideInteractions, addr 0x6944320, size 0x8, virtual false, abstract: false, final false
  inline void set_overrideInteractions(::StringW value);

  /// @brief Method set_overridePath, addr 0x6944300, size 0x8, virtual false, abstract: false, final false
  inline void set_overridePath(::StringW value);

  /// @brief Method set_overrideProcessors, addr 0x6944340, size 0x8, virtual false, abstract: false, final false
  inline void set_overrideProcessors(::StringW value);

  /// @brief Method set_path, addr 0x69442f0, size 0x8, virtual false, abstract: false, final false
  inline void set_path(::StringW value);

  /// @brief Method set_processors, addr 0x6944330, size 0x8, virtual false, abstract: false, final false
  inline void set_processors(::StringW value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputBinding();

  // Ctor Parameters [CppParam { name: "m_Name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Id", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_Path", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Interactions", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_Processors", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Groups", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_Action", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Flags", ty: "::UnityEngine::InputSystem::InputBinding_Flags", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "m_OverridePath", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_OverrideInteractions", ty:
  // "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_OverrideProcessors", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr InputBinding(::StringW m_Name, ::StringW m_Id, ::StringW m_Path, ::StringW m_Interactions, ::StringW m_Processors, ::StringW m_Groups, ::StringW m_Action,
                         ::UnityEngine::InputSystem::InputBinding_Flags m_Flags, ::StringW m_OverridePath, ::StringW m_OverrideInteractions, ::StringW m_OverrideProcessors) noexcept;

  /// @brief Field Separator offset 0xffffffff size 0x2
  static constexpr char16_t Separator{ u';' };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10636 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x58 };

  /// @brief Field kSeparatorString offset 0xffffffff size 0x8
  static constexpr ::ConstString kSeparatorString{ u";" };

  /// [SerializeField]
  /// @brief Field m_Name, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Name;

  /// [SerializeField]
  /// @brief Field m_Id, offset: 0x8, size: 0x8, def value: None
  ::StringW m_Id;

  /// [Tooltip("Path of the control to bind to. Matched at runtime to controls from InputDevices present at the time.\n\nCan either be graphically from the control picker dropdown UI or edited
  /// manually in text mode by clicking the \'T\' button. Internally, both methods result in control path strings that look like, for example, \"<Gamepad>/buttonSouth\".")] [SerializeField]
  /// @brief Field m_Path, offset: 0x10, size: 0x8, def value: None
  ::StringW m_Path;

  /// [SerializeField]
  /// @brief Field m_Interactions, offset: 0x18, size: 0x8, def value: None
  ::StringW m_Interactions;

  /// [SerializeField]
  /// @brief Field m_Processors, offset: 0x20, size: 0x8, def value: None
  ::StringW m_Processors;

  /// [SerializeField]
  /// @brief Field m_Groups, offset: 0x28, size: 0x8, def value: None
  ::StringW m_Groups;

  /// [SerializeField]
  /// @brief Field m_Action, offset: 0x30, size: 0x8, def value: None
  ::StringW m_Action;

  /// [SerializeField]
  /// @brief Field m_Flags, offset: 0x38, size: 0x4, def value: None
  ::UnityEngine::InputSystem::InputBinding_Flags m_Flags;

  /// @brief Field m_OverridePath, offset: 0x40, size: 0x8, def value: None
  ::StringW m_OverridePath;

  /// @brief Field m_OverrideInteractions, offset: 0x48, size: 0x8, def value: None
  ::StringW m_OverrideInteractions;

  /// @brief Field m_OverrideProcessors, offset: 0x50, size: 0x8, def value: None
  ::StringW m_OverrideProcessors;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Id) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Path) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Interactions) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Processors) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Groups) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Action) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_Flags) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_OverridePath) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_OverrideInteractions) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputBinding, m_OverrideProcessors) == 0x50, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputBinding) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
