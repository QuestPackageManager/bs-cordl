#pragma once
// IWYU pragma private; include "Zenject/InjectAttributeBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/Internal/zzzz__PreserveAttribute_def.hpp"
#include "Zenject/zzzz__InjectSources_def.hpp"
CORDL_MODULE_EXPORT(InjectAttributeBase)
namespace System {
class Object;
}
namespace Zenject {
struct InjectSources;
}
// Forward declare root types
namespace Zenject {
class InjectAttributeBase;
}
// Write type traits
MARK_REF_T(::Zenject::InjectAttributeBase*);
DEFINE_IL2CPP_CLASS(::Zenject::InjectAttributeBase*, "Zenject", "InjectAttributeBase");
// Dependencies Zenject.InjectSources, Zenject.Internal.PreserveAttribute
namespace Zenject {
// Is value type: false
// CS Name: Zenject.InjectAttributeBase
class CORDL_TYPE InjectAttributeBase : public ::Zenject::Internal::PreserveAttribute {
public:
  // Declarations
  __declspec(property(get = get_Id, put = set_Id)) ::System::Object* Id;

  __declspec(property(get = get_Optional, put = set_Optional)) bool Optional;

  __declspec(property(get = get_Source, put = set_Source)) ::Zenject::InjectSources Source;

  /// @brief Field <Id>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Id_k__BackingField, put = __cordl_internal_set__Id_k__BackingField)) ::System::Object* _Id_k__BackingField;

  /// @brief Field <Optional>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__Optional_k__BackingField, put = __cordl_internal_set__Optional_k__BackingField)) bool _Optional_k__BackingField;

  /// @brief Field <Source>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__Source_k__BackingField, put = __cordl_internal_set__Source_k__BackingField)) ::Zenject::InjectSources _Source_k__BackingField;

  static inline ::Zenject::InjectAttributeBase* New_ctor();

  constexpr ::System::Object* const& __cordl_internal_get__Id_k__BackingField() const;

  constexpr ::System::Object*& __cordl_internal_get__Id_k__BackingField();

  constexpr bool const& __cordl_internal_get__Optional_k__BackingField() const;

  constexpr bool& __cordl_internal_get__Optional_k__BackingField();

  constexpr ::Zenject::InjectSources const& __cordl_internal_get__Source_k__BackingField() const;

  constexpr ::Zenject::InjectSources& __cordl_internal_get__Source_k__BackingField();

  constexpr void __cordl_internal_set__Id_k__BackingField(::System::Object* value);

  constexpr void __cordl_internal_set__Optional_k__BackingField(bool value);

  constexpr void __cordl_internal_set__Source_k__BackingField(::Zenject::InjectSources value);

  /// @brief Method .ctor, addr 0x72ff88c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_Id, addr 0x72ff86c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_Id();

  /// [CompilerGenerated]
  /// @brief Method get_Optional, addr 0x72ff85c, size 0x8, virtual false, abstract: false, final false
  inline bool get_Optional();

  /// [CompilerGenerated]
  /// @brief Method get_Source, addr 0x72ff87c, size 0x8, virtual false, abstract: false, final false
  inline ::Zenject::InjectSources get_Source();

  /// [CompilerGenerated]
  /// @brief Method set_Id, addr 0x72ff874, size 0x8, virtual false, abstract: false, final false
  inline void set_Id(::System::Object* value);

  /// [CompilerGenerated]
  /// @brief Method set_Optional, addr 0x72ff864, size 0x8, virtual false, abstract: false, final false
  inline void set_Optional(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_Source, addr 0x72ff884, size 0x8, virtual false, abstract: false, final false
  inline void set_Source(::Zenject::InjectSources value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InjectAttributeBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InjectAttributeBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InjectAttributeBase(InjectAttributeBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InjectAttributeBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InjectAttributeBase(InjectAttributeBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23372 };

  /// [CompilerGenerated]
  /// @brief Field <Optional>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____Optional_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Id>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ____Id_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Source>k__BackingField, offset: 0x20, size: 0x4, def value: None
  ::Zenject::InjectSources ____Source_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::InjectAttributeBase, ____Optional_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::InjectAttributeBase, ____Id_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Zenject::InjectAttributeBase, ____Source_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Zenject::InjectAttributeBase) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
