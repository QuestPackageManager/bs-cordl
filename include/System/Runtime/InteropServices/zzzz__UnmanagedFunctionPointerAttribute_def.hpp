#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/UnmanagedFunctionPointerAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/InteropServices/zzzz__CallingConvention_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(UnmanagedFunctionPointerAttribute)
namespace System::Runtime::InteropServices {
struct CallingConvention;
}
// Forward declare root types
namespace System::Runtime::InteropServices {
class UnmanagedFunctionPointerAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::UnmanagedFunctionPointerAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::UnmanagedFunctionPointerAttribute*, "System.Runtime.InteropServices", "UnmanagedFunctionPointerAttribute");
// [AttributeUsage((System.AttributeTargets)4096, AllowMultiple = false, Inherited = false)]
// [ComVisible(true)]
// Dependencies System.Attribute, System.Runtime.InteropServices.CallingConvention
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.UnmanagedFunctionPointerAttribute
class CORDL_TYPE UnmanagedFunctionPointerAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_CallingConvention)) ::System::Runtime::InteropServices::CallingConvention CallingConvention;

  /// @brief Field m_callingConvention, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_callingConvention, put = __cordl_internal_set_m_callingConvention)) ::System::Runtime::InteropServices::CallingConvention m_callingConvention;

  static inline ::System::Runtime::InteropServices::UnmanagedFunctionPointerAttribute* New_ctor(::System::Runtime::InteropServices::CallingConvention callingConvention);

  constexpr ::System::Runtime::InteropServices::CallingConvention const& __cordl_internal_get_m_callingConvention() const;

  constexpr ::System::Runtime::InteropServices::CallingConvention& __cordl_internal_get_m_callingConvention();

  constexpr void __cordl_internal_set_m_callingConvention(::System::Runtime::InteropServices::CallingConvention value);

  /// @brief Method .ctor, addr 0x5fa812c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::InteropServices::CallingConvention callingConvention);

  /// @brief Method get_CallingConvention, addr 0x5fa8134, size 0x8, virtual false, abstract: false, final false
  inline ::System::Runtime::InteropServices::CallingConvention get_CallingConvention();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnmanagedFunctionPointerAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnmanagedFunctionPointerAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnmanagedFunctionPointerAttribute(UnmanagedFunctionPointerAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnmanagedFunctionPointerAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnmanagedFunctionPointerAttribute(UnmanagedFunctionPointerAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3326 };

  /// @brief Field m_callingConvention, offset: 0x10, size: 0x4, def value: None
  ::System::Runtime::InteropServices::CallingConvention ___m_callingConvention;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::InteropServices::UnmanagedFunctionPointerAttribute, ___m_callingConvention) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::InteropServices::UnmanagedFunctionPointerAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
