#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/InputEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__EventBase_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InputEvent)
namespace UnityEngine::UIElements {
class InputEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class InputEvent;
}
namespace UnityEngine::UIElements {
class InputEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::InputEvent*);
MARK_REF_T(::UnityEngine::UIElements::InputEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::InputEvent*, "UnityEngine.UIElements", "InputEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::InputEvent___c*, "UnityEngine.UIElements", "InputEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.InputEvent/<>c
class CORDL_TYPE InputEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::InputEvent___c* __9;

  static inline ::UnityEngine::UIElements::InputEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x725043c, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::InputEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7250438, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::InputEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::InputEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputEvent___c(InputEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputEvent___c(InputEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4472 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::InputEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.EventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.InputEvent
class CORDL_TYPE InputEvent : public ::UnityEngine::UIElements::EventBase_1<::UnityEngine::UIElements::InputEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::InputEvent___c;

  /// @brief Field <newData>k__BackingField, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__newData_k__BackingField, put = __cordl_internal_set__newData_k__BackingField)) ::StringW _newData_k__BackingField;

  /// @brief Field <previousData>k__BackingField, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__previousData_k__BackingField, put = __cordl_internal_set__previousData_k__BackingField)) ::StringW _previousData_k__BackingField;

  __declspec(property(put = set_newData)) ::StringW newData;

  __declspec(property(put = set_previousData)) ::StringW previousData;

  /// @brief Method GetPooled, addr 0x72502d4, size 0x8c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::InputEvent* GetPooled(::StringW previousData, ::StringW newData);

  /// @brief Method Init, addr 0x7250268, size 0x5c, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x72502c4, size 0x10, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::InputEvent* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__newData_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__newData_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__previousData_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__previousData_k__BackingField();

  constexpr void __cordl_internal_set__newData_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__previousData_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x7250360, size 0x84, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method set_newData, addr 0x7250260, size 0x8, virtual false, abstract: false, final false
  inline void set_newData(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_previousData, addr 0x7250258, size 0x8, virtual false, abstract: false, final false
  inline void set_previousData(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputEvent(InputEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputEvent(InputEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4473 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <previousData>k__BackingField, offset: 0x68, size: 0x8, def value: None
  ::StringW ____previousData_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <newData>k__BackingField, offset: 0x70, size: 0x8, def value: None
  ::StringW ____newData_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::InputEvent, ____previousData_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InputEvent, ____newData_k__BackingField) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::InputEvent) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
