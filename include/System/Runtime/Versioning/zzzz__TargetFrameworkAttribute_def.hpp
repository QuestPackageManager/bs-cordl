#pragma once
// IWYU pragma private; include "System/Runtime/Versioning/TargetFrameworkAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TargetFrameworkAttribute)
// Forward declare root types
namespace System::Runtime::Versioning {
class TargetFrameworkAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::Versioning::TargetFrameworkAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Versioning::TargetFrameworkAttribute*, "System.Runtime.Versioning", "TargetFrameworkAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = false, Inherited = false)]
// Dependencies System.Attribute
namespace System::Runtime::Versioning {
// Is value type: false
// CS Name: System.Runtime.Versioning.TargetFrameworkAttribute
class CORDL_TYPE TargetFrameworkAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_FrameworkDisplayName)) ::StringW FrameworkDisplayName;

  /// @brief Field _frameworkDisplayName, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__frameworkDisplayName, put = __cordl_internal_set__frameworkDisplayName)) ::StringW _frameworkDisplayName;

  /// @brief Field _frameworkName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__frameworkName, put = __cordl_internal_set__frameworkName)) ::StringW _frameworkName;

  static inline ::System::Runtime::Versioning::TargetFrameworkAttribute* New_ctor(::StringW frameworkName);

  constexpr ::StringW const& __cordl_internal_get__frameworkDisplayName() const;

  constexpr ::StringW& __cordl_internal_get__frameworkDisplayName();

  constexpr ::StringW const& __cordl_internal_get__frameworkName() const;

  constexpr ::StringW& __cordl_internal_get__frameworkName();

  constexpr void __cordl_internal_set__frameworkDisplayName(::StringW value);

  constexpr void __cordl_internal_set__frameworkName(::StringW value);

  /// @brief Method .ctor, addr 0x5f87830, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::StringW frameworkName);

  /// @brief Method set_FrameworkDisplayName, addr 0x5f87888, size 0x8, virtual false, abstract: false, final false
  inline void set_FrameworkDisplayName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TargetFrameworkAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TargetFrameworkAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TargetFrameworkAttribute(TargetFrameworkAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TargetFrameworkAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TargetFrameworkAttribute(TargetFrameworkAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3208 };

  /// @brief Field _frameworkName, offset: 0x10, size: 0x8, def value: None
  ::StringW ____frameworkName;

  /// @brief Field _frameworkDisplayName, offset: 0x18, size: 0x8, def value: None
  ::StringW ____frameworkDisplayName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Versioning::TargetFrameworkAttribute, ____frameworkName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Versioning::TargetFrameworkAttribute, ____frameworkDisplayName) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Versioning::TargetFrameworkAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Versioning
