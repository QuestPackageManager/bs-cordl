#pragma once
// IWYU pragma private; include "System/ComponentModel/ComponentConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/ComponentModel/zzzz__ReferenceConverter_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ComponentConverter)
namespace System::ComponentModel {
class ITypeDescriptorContext;
}
namespace System::ComponentModel {
class PropertyDescriptorCollection;
}
namespace System {
class Attribute;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::ComponentModel {
class ComponentConverter;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::ComponentConverter*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::ComponentConverter*, "System.ComponentModel", "ComponentConverter");
// Dependencies System.ComponentModel.ReferenceConverter
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.ComponentConverter
class CORDL_TYPE ComponentConverter : public ::System::ComponentModel::ReferenceConverter {
public:
  // Declarations
  /// @brief Method GetProperties, addr 0x6817f00, size 0x68, virtual true, abstract: false, final false
  inline ::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::System::ComponentModel::ITypeDescriptorContext* context, ::System::Object* value,
                                                                               ::ArrayW<::System::Attribute*> attributes);

  /// @brief Method GetPropertiesSupported, addr 0x6817fd4, size 0x8, virtual true, abstract: false, final false
  inline bool GetPropertiesSupported(::System::ComponentModel::ITypeDescriptorContext* context);

  static inline ::System::ComponentModel::ComponentConverter* New_ctor(::System::Type* type);

  /// @brief Method .ctor, addr 0x6817e9c, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComponentConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComponentConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComponentConverter(ComponentConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComponentConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComponentConverter(ComponentConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12258 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ComponentModel::ComponentConverter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
