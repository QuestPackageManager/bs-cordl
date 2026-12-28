#pragma once
// IWYU pragma private; include "System/ComponentModel/AddingNewEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__EventArgs_def.hpp"
CORDL_MODULE_EXPORT(AddingNewEventArgs)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class AddingNewEventArgs;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::AddingNewEventArgs*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::AddingNewEventArgs*, "System.ComponentModel", "AddingNewEventArgs");
// Dependencies System.EventArgs
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.AddingNewEventArgs
class CORDL_TYPE AddingNewEventArgs : public ::System::EventArgs {
public:
  // Declarations
  __declspec(property(get = get_NewObject)) ::System::Object* NewObject;

  /// @brief Field <NewObject>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__NewObject_k__BackingField, put = __cordl_internal_set__NewObject_k__BackingField)) ::System::Object* _NewObject_k__BackingField;

  static inline ::System::ComponentModel::AddingNewEventArgs* New_ctor();

  constexpr ::System::Object* const& __cordl_internal_get__NewObject_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__NewObject_k__BackingField();

  constexpr void __cordl_internal_set__NewObject_k__BackingField(::System::Object* value);

  /// @brief Method .ctor, addr 0x6801710, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_NewObject, addr 0x6801768, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_NewObject();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AddingNewEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AddingNewEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AddingNewEventArgs(AddingNewEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AddingNewEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AddingNewEventArgs(AddingNewEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12173 };

  /// [CompilerGenerated]
  /// @brief Field <NewObject>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Object* ____NewObject_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::AddingNewEventArgs, ____NewObject_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::AddingNewEventArgs) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
