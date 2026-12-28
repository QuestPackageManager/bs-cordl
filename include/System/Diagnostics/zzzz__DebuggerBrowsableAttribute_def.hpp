#pragma once
// IWYU pragma private; include "System/Diagnostics/DebuggerBrowsableAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Diagnostics/zzzz__DebuggerBrowsableState_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DebuggerBrowsableAttribute)
namespace System::Diagnostics {
struct DebuggerBrowsableState;
}
// Forward declare root types
namespace System::Diagnostics {
class DebuggerBrowsableAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::DebuggerBrowsableAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::DebuggerBrowsableAttribute*, "System.Diagnostics", "DebuggerBrowsableAttribute");
// [ComVisible(true)]
// [AttributeUsage((System.AttributeTargets)384, AllowMultiple = false)]
// Dependencies System.Attribute, System.Diagnostics.DebuggerBrowsableState
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.DebuggerBrowsableAttribute
class CORDL_TYPE DebuggerBrowsableAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_state, put = __cordl_internal_set_state)) ::System::Diagnostics::DebuggerBrowsableState state;

  static inline ::System::Diagnostics::DebuggerBrowsableAttribute* New_ctor(::System::Diagnostics::DebuggerBrowsableState state);

  constexpr ::System::Diagnostics::DebuggerBrowsableState const& __cordl_internal_get_state() const;

  constexpr ::System::Diagnostics::DebuggerBrowsableState& __cordl_internal_get_state();

  constexpr void __cordl_internal_set_state(::System::Diagnostics::DebuggerBrowsableState value);

  /// @brief Method .ctor, addr 0x601cb68, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::Diagnostics::DebuggerBrowsableState state);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebuggerBrowsableAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DebuggerBrowsableAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DebuggerBrowsableAttribute(DebuggerBrowsableAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DebuggerBrowsableAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DebuggerBrowsableAttribute(DebuggerBrowsableAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3662 };

  /// @brief Field state, offset: 0x10, size: 0x4, def value: None
  ::System::Diagnostics::DebuggerBrowsableState ___state;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Diagnostics::DebuggerBrowsableAttribute, ___state) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Diagnostics::DebuggerBrowsableAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
