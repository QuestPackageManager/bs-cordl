#pragma once
// IWYU pragma private; include "System/ComponentModel/ComponentCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__ReadOnlyCollectionBase_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ComponentCollection)
namespace System::ComponentModel {
class IComponent;
}
// Forward declare root types
namespace System::ComponentModel {
class ComponentCollection;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::ComponentCollection*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::ComponentCollection*, "System.ComponentModel", "ComponentCollection");
// [DefaultMember("Item")]
// Dependencies System.Collections.ReadOnlyCollectionBase
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.ComponentCollection
class CORDL_TYPE ComponentCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::System::ComponentModel::IComponent* Item[];

  /// @brief Method get_Item, addr 0x6800368, size 0x558, virtual true, abstract: false, final false
  inline ::System::ComponentModel::IComponent* get_Item(::StringW name);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComponentCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComponentCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComponentCollection(ComponentCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComponentCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComponentCollection(ComponentCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12159 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ComponentModel::ComponentCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
