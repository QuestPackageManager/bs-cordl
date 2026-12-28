#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/InternalsVisibleToAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InternalsVisibleToAttribute)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class InternalsVisibleToAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::InternalsVisibleToAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::InternalsVisibleToAttribute*, "System.Runtime.CompilerServices", "InternalsVisibleToAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = true, Inherited = false)]
// Dependencies System.Attribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.InternalsVisibleToAttribute
class CORDL_TYPE InternalsVisibleToAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_AllInternalsVisible)) bool AllInternalsVisible;

  /// @brief Field _allInternalsVisible, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__allInternalsVisible, put = __cordl_internal_set__allInternalsVisible)) bool _allInternalsVisible;

  /// @brief Field _assemblyName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__assemblyName, put = __cordl_internal_set__assemblyName)) ::StringW _assemblyName;

  static inline ::System::Runtime::CompilerServices::InternalsVisibleToAttribute* New_ctor(::StringW assemblyName);

  constexpr bool const& __cordl_internal_get__allInternalsVisible() const;

  constexpr bool& __cordl_internal_get__allInternalsVisible();

  constexpr ::StringW const& __cordl_internal_get__assemblyName() const;

  constexpr ::StringW& __cordl_internal_get__assemblyName();

  constexpr void __cordl_internal_set__allInternalsVisible(bool value);

  constexpr void __cordl_internal_set__assemblyName(::StringW value);

  /// @brief Method .ctor, addr 0x5faeb78, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::StringW assemblyName);

  /// @brief Method set_AllInternalsVisible, addr 0x5faeb88, size 0x8, virtual false, abstract: false, final false
  inline void set_AllInternalsVisible(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalsVisibleToAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InternalsVisibleToAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InternalsVisibleToAttribute(InternalsVisibleToAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InternalsVisibleToAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InternalsVisibleToAttribute(InternalsVisibleToAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3431 };

  /// @brief Field _assemblyName, offset: 0x10, size: 0x8, def value: None
  ::StringW ____assemblyName;

  /// @brief Field _allInternalsVisible, offset: 0x18, size: 0x1, def value: None
  bool ____allInternalsVisible;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::InternalsVisibleToAttribute, ____assemblyName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::CompilerServices::InternalsVisibleToAttribute, ____allInternalsVisible) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::InternalsVisibleToAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
