#pragma once
// IWYU pragma private; include "System/ComponentModel/CollectionChangeEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/ComponentModel/zzzz__CollectionChangeAction_def.hpp"
#include "System/zzzz__EventArgs_def.hpp"
CORDL_MODULE_EXPORT(CollectionChangeEventArgs)
namespace System::ComponentModel {
struct CollectionChangeAction;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class CollectionChangeEventArgs;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::CollectionChangeEventArgs*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::CollectionChangeEventArgs*, "System.ComponentModel", "CollectionChangeEventArgs");
// Dependencies System.ComponentModel.CollectionChangeAction, System.EventArgs
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.CollectionChangeEventArgs
class CORDL_TYPE CollectionChangeEventArgs : public ::System::EventArgs {
public:
  // Declarations
  __declspec(property(get = get_Action)) ::System::ComponentModel::CollectionChangeAction Action;

  __declspec(property(get = get_Element)) ::System::Object* Element;

  /// @brief Field <Action>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__Action_k__BackingField, put = __cordl_internal_set__Action_k__BackingField)) ::System::ComponentModel::CollectionChangeAction _Action_k__BackingField;

  /// @brief Field <Element>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Element_k__BackingField, put = __cordl_internal_set__Element_k__BackingField)) ::System::Object* _Element_k__BackingField;

  static inline ::System::ComponentModel::CollectionChangeEventArgs* New_ctor(::System::ComponentModel::CollectionChangeAction action, ::System::Object* element);

  constexpr ::System::ComponentModel::CollectionChangeAction const& __cordl_internal_get__Action_k__BackingField() const;

  constexpr ::System::ComponentModel::CollectionChangeAction& __cordl_internal_get__Action_k__BackingField();

  constexpr ::System::Object* const& __cordl_internal_get__Element_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__Element_k__BackingField();

  constexpr void __cordl_internal_set__Action_k__BackingField(::System::ComponentModel::CollectionChangeAction value);

  constexpr void __cordl_internal_set__Element_k__BackingField(::System::Object* value);

  /// @brief Method .ctor, addr 0x6803b60, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::ComponentModel::CollectionChangeAction action, ::System::Object* element);

  /// [CompilerGenerated]
  /// @brief Method get_Action, addr 0x6803bcc, size 0x8, virtual true, abstract: false, final false
  inline ::System::ComponentModel::CollectionChangeAction get_Action();

  /// [CompilerGenerated]
  /// @brief Method get_Element, addr 0x6803bd4, size 0x8, virtual true, abstract: false, final false
  inline ::System::Object* get_Element();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CollectionChangeEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CollectionChangeEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CollectionChangeEventArgs(CollectionChangeEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CollectionChangeEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CollectionChangeEventArgs(CollectionChangeEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12186 };

  /// [CompilerGenerated]
  /// @brief Field <Action>k__BackingField, offset: 0x10, size: 0x4, def value: None
  ::System::ComponentModel::CollectionChangeAction ____Action_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Element>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ____Element_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::CollectionChangeEventArgs, ____Action_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::CollectionChangeEventArgs, ____Element_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::CollectionChangeEventArgs) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
