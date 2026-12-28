#pragma once
// IWYU pragma private; include "System/ComponentModel/PropertyChangingEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__EventArgs_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PropertyChangingEventArgs)
// Forward declare root types
namespace System::ComponentModel {
class PropertyChangingEventArgs;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::PropertyChangingEventArgs*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::PropertyChangingEventArgs*, "System.ComponentModel", "PropertyChangingEventArgs");
// Dependencies System.EventArgs
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.PropertyChangingEventArgs
class CORDL_TYPE PropertyChangingEventArgs : public ::System::EventArgs {
public:
  // Declarations
  /// @brief Field _propertyName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__propertyName, put = __cordl_internal_set__propertyName)) ::StringW _propertyName;

  static inline ::System::ComponentModel::PropertyChangingEventArgs* New_ctor(::StringW propertyName);

  constexpr ::StringW const& __cordl_internal_get__propertyName() const;

  constexpr ::StringW& __cordl_internal_get__propertyName();

  constexpr void __cordl_internal_set__propertyName(::StringW value);

  /// @brief Method .ctor, addr 0x6816ae4, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::StringW propertyName);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PropertyChangingEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PropertyChangingEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PropertyChangingEventArgs(PropertyChangingEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PropertyChangingEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PropertyChangingEventArgs(PropertyChangingEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12253 };

  /// @brief Field _propertyName, offset: 0x10, size: 0x8, def value: None
  ::StringW ____propertyName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::PropertyChangingEventArgs, ____propertyName) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::PropertyChangingEventArgs) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
