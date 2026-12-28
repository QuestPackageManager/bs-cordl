#pragma once
// IWYU pragma private; include "System/Resources/SatelliteContractVersionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SatelliteContractVersionAttribute)
// Forward declare root types
namespace System::Resources {
class SatelliteContractVersionAttribute;
}
// Write type traits
MARK_REF_T(::System::Resources::SatelliteContractVersionAttribute*);
DEFINE_IL2CPP_CLASS(::System::Resources::SatelliteContractVersionAttribute*, "System.Resources", "SatelliteContractVersionAttribute");
// [AttributeUsage((System.AttributeTargets)1, AllowMultiple = false)]
// Dependencies System.Attribute
namespace System::Resources {
// Is value type: false
// CS Name: System.Resources.SatelliteContractVersionAttribute
class CORDL_TYPE SatelliteContractVersionAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_Version)) ::StringW Version;

  /// @brief Field <Version>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Version_k__BackingField, put = __cordl_internal_set__Version_k__BackingField)) ::StringW _Version_k__BackingField;

  static inline ::System::Resources::SatelliteContractVersionAttribute* New_ctor(::StringW version);

  constexpr ::StringW const& __cordl_internal_get__Version_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Version_k__BackingField();

  constexpr void __cordl_internal_set__Version_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5fb0b00, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::StringW version);

  /// [CompilerGenerated]
  /// @brief Method get_Version, addr 0x5fb0b58, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Version();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SatelliteContractVersionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SatelliteContractVersionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SatelliteContractVersionAttribute(SatelliteContractVersionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SatelliteContractVersionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SatelliteContractVersionAttribute(SatelliteContractVersionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3449 };

  /// [CompilerGenerated]
  /// @brief Field <Version>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Version_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Resources::SatelliteContractVersionAttribute, ____Version_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Resources::SatelliteContractVersionAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Resources
