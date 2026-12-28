#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/DefaultDllImportSearchPathsAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/InteropServices/zzzz__DllImportSearchPath_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DefaultDllImportSearchPathsAttribute)
namespace System::Runtime::InteropServices {
struct DllImportSearchPath;
}
// Forward declare root types
namespace System::Runtime::InteropServices {
class DefaultDllImportSearchPathsAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::InteropServices::DefaultDllImportSearchPathsAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::DefaultDllImportSearchPathsAttribute*, "System.Runtime.InteropServices", "DefaultDllImportSearchPathsAttribute");
// [AttributeUsage((System.AttributeTargets)65, AllowMultiple = false)]
// [ComVisible(false)]
// Dependencies System.Attribute, System.Runtime.InteropServices.DllImportSearchPath
namespace System::Runtime::InteropServices {
// Is value type: false
// CS Name: System.Runtime.InteropServices.DefaultDllImportSearchPathsAttribute
class CORDL_TYPE DefaultDllImportSearchPathsAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field _paths, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__paths, put = __cordl_internal_set__paths)) ::System::Runtime::InteropServices::DllImportSearchPath _paths;

  static inline ::System::Runtime::InteropServices::DefaultDllImportSearchPathsAttribute* New_ctor(::System::Runtime::InteropServices::DllImportSearchPath paths);

  constexpr ::System::Runtime::InteropServices::DllImportSearchPath const& __cordl_internal_get__paths() const;

  constexpr ::System::Runtime::InteropServices::DllImportSearchPath& __cordl_internal_get__paths();

  constexpr void __cordl_internal_set__paths(::System::Runtime::InteropServices::DllImportSearchPath value);

  /// @brief Method .ctor, addr 0x5fa8178, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::InteropServices::DllImportSearchPath paths);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultDllImportSearchPathsAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultDllImportSearchPathsAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultDllImportSearchPathsAttribute(DefaultDllImportSearchPathsAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultDllImportSearchPathsAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultDllImportSearchPathsAttribute(DefaultDllImportSearchPathsAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3342 };

  /// @brief Field _paths, offset: 0x10, size: 0x4, def value: None
  ::System::Runtime::InteropServices::DllImportSearchPath ____paths;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::InteropServices::DefaultDllImportSearchPathsAttribute, ____paths) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::InteropServices::DefaultDllImportSearchPathsAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
