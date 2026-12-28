#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/FocusChangeDirection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(FocusChangeDirection)
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements {
class FocusController;
}
namespace UnityEngine::UIElements {
class Focusable;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class FocusChangeDirection;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::FocusChangeDirection*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::FocusChangeDirection*, "UnityEngine.UIElements", "FocusChangeDirection");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.FocusChangeDirection
class CORDL_TYPE FocusChangeDirection : public ::System::Object {
public:
  // Declarations
  /// @brief Field <lastValue>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__lastValue_k__BackingField, put = setStaticF__lastValue_k__BackingField)) ::UnityEngine::UIElements::FocusChangeDirection* _lastValue_k__BackingField;

  /// @brief Field <none>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__none_k__BackingField, put = setStaticF__none_k__BackingField)) ::UnityEngine::UIElements::FocusChangeDirection* _none_k__BackingField;

  /// @brief Field <unspecified>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__unspecified_k__BackingField, put = setStaticF__unspecified_k__BackingField)) ::UnityEngine::UIElements::FocusChangeDirection* _unspecified_k__BackingField;

  /// @brief Field m_Value, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Value, put = __cordl_internal_set_m_Value)) int32_t m_Value;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method ApplyTo, addr 0x725d490, size 0x28, virtual true, abstract: false, final false
  inline void ApplyTo(::UnityEngine::UIElements::FocusController* focusController, ::UnityEngine::UIElements::Focusable* f);

  /// @brief Method Dispose, addr 0x725d48c, size 0x4, virtual true, abstract: false, final false
  inline void Dispose();

  static inline ::UnityEngine::UIElements::FocusChangeDirection* New_ctor(int32_t value);

  /// @brief Method System.IDisposable.Dispose, addr 0x725d480, size 0xc, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get_m_Value() const;

  constexpr int32_t& __cordl_internal_get_m_Value();

  constexpr void __cordl_internal_set_m_Value(int32_t value);

  /// @brief Method .ctor, addr 0x725d46c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t value);

  static inline ::UnityEngine::UIElements::FocusChangeDirection* getStaticF__lastValue_k__BackingField();

  static inline ::UnityEngine::UIElements::FocusChangeDirection* getStaticF__none_k__BackingField();

  static inline ::UnityEngine::UIElements::FocusChangeDirection* getStaticF__unspecified_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_lastValue, addr 0x725d410, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::FocusChangeDirection* get_lastValue();

  /// [CompilerGenerated]
  /// @brief Method get_none, addr 0x725d3b4, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::FocusChangeDirection* get_none();

  /// [CompilerGenerated]
  /// @brief Method get_unspecified, addr 0x725d358, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::FocusChangeDirection* get_unspecified();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Method op_Implicit, addr 0x725d474, size 0xc, virtual false, abstract: false, final false
  static inline int32_t op_Implicit_int32_t(::UnityEngine::UIElements::FocusChangeDirection* fcd);

  static inline void setStaticF__lastValue_k__BackingField(::UnityEngine::UIElements::FocusChangeDirection* value);

  static inline void setStaticF__none_k__BackingField(::UnityEngine::UIElements::FocusChangeDirection* value);

  static inline void setStaticF__unspecified_k__BackingField(::UnityEngine::UIElements::FocusChangeDirection* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FocusChangeDirection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FocusChangeDirection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FocusChangeDirection(FocusChangeDirection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FocusChangeDirection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FocusChangeDirection(FocusChangeDirection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4591 };

  /// @brief Field m_Value, offset: 0x10, size: 0x4, def value: None
  int32_t ___m_Value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::FocusChangeDirection, ___m_Value) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::FocusChangeDirection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
