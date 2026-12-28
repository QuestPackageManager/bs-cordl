#pragma once
// IWYU pragma private; include "System/ResolveEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__EventArgs_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ResolveEventArgs)
namespace System::Reflection {
class Assembly;
}
// Forward declare root types
namespace System {
class ResolveEventArgs;
}
// Write type traits
MARK_REF_T(::System::ResolveEventArgs*);
DEFINE_IL2CPP_CLASS(::System::ResolveEventArgs*, "System", "ResolveEventArgs");
// Dependencies System.EventArgs
namespace System {
// Is value type: false
// CS Name: System.ResolveEventArgs
class CORDL_TYPE ResolveEventArgs : public ::System::EventArgs {
public:
  // Declarations
  /// @brief Field <Name>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Name_k__BackingField, put = __cordl_internal_set__Name_k__BackingField)) ::StringW _Name_k__BackingField;

  /// @brief Field <RequestingAssembly>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__RequestingAssembly_k__BackingField,
                      put = __cordl_internal_set__RequestingAssembly_k__BackingField)) ::System::Reflection::Assembly* _RequestingAssembly_k__BackingField;

  static inline ::System::ResolveEventArgs* New_ctor(::StringW name);

  static inline ::System::ResolveEventArgs* New_ctor(::StringW name, ::System::Reflection::Assembly* requestingAssembly);

  constexpr ::StringW const& __cordl_internal_get__Name_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Name_k__BackingField();

  constexpr ::System::Reflection::Assembly* const& __cordl_internal_get__RequestingAssembly_k__BackingField() const;

  constexpr ::System::Reflection::Assembly*& __cordl_internal_get__RequestingAssembly_k__BackingField();

  constexpr void __cordl_internal_set__Name_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__RequestingAssembly_k__BackingField(::System::Reflection::Assembly* value);

  /// @brief Method .ctor, addr 0x6097530, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

  /// @brief Method .ctor, addr 0x6097594, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, ::System::Reflection::Assembly* requestingAssembly);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResolveEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResolveEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResolveEventArgs(ResolveEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResolveEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResolveEventArgs(ResolveEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2470 };

  /// [CompilerGenerated]
  /// @brief Field <Name>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <RequestingAssembly>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Reflection::Assembly* ____RequestingAssembly_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ResolveEventArgs, ____Name_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::ResolveEventArgs, ____RequestingAssembly_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::ResolveEventArgs) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
