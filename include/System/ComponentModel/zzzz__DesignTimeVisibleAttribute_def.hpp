#pragma once
// IWYU pragma private; include "System/ComponentModel/DesignTimeVisibleAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DesignTimeVisibleAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class DesignTimeVisibleAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::DesignTimeVisibleAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::DesignTimeVisibleAttribute*, "System.ComponentModel", "DesignTimeVisibleAttribute");
// [AttributeUsage((System.AttributeTargets)1028)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.DesignTimeVisibleAttribute
class CORDL_TYPE DesignTimeVisibleAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Default, put = setStaticF_Default)) ::System::ComponentModel::DesignTimeVisibleAttribute* Default;

  /// @brief Field No, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_No, put = setStaticF_No)) ::System::ComponentModel::DesignTimeVisibleAttribute* No;

  __declspec(property(get = get_Visible)) bool Visible;

  /// @brief Field Yes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Yes, put = setStaticF_Yes)) ::System::ComponentModel::DesignTimeVisibleAttribute* Yes;

  /// @brief Field <Visible>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__Visible_k__BackingField, put = __cordl_internal_set__Visible_k__BackingField)) bool _Visible_k__BackingField;

  /// @brief Method Equals, addr 0x680ca20, size 0x98, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x680cab8, size 0x88, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method IsDefaultAttribute, addr 0x680cb40, size 0x84, virtual true, abstract: false, final false
  inline bool IsDefaultAttribute();

  static inline ::System::ComponentModel::DesignTimeVisibleAttribute* New_ctor(bool visible);

  constexpr bool const& __cordl_internal_get__Visible_k__BackingField() const;

  constexpr bool& __cordl_internal_get__Visible_k__BackingField();

  constexpr void __cordl_internal_set__Visible_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x680ca10, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool visible);

  static inline ::System::ComponentModel::DesignTimeVisibleAttribute* getStaticF_Default();

  static inline ::System::ComponentModel::DesignTimeVisibleAttribute* getStaticF_No();

  static inline ::System::ComponentModel::DesignTimeVisibleAttribute* getStaticF_Yes();

  /// [CompilerGenerated]
  /// @brief Method get_Visible, addr 0x680ca18, size 0x8, virtual false, abstract: false, final false
  inline bool get_Visible();

  static inline void setStaticF_Default(::System::ComponentModel::DesignTimeVisibleAttribute* value);

  static inline void setStaticF_No(::System::ComponentModel::DesignTimeVisibleAttribute* value);

  static inline void setStaticF_Yes(::System::ComponentModel::DesignTimeVisibleAttribute* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DesignTimeVisibleAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DesignTimeVisibleAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DesignTimeVisibleAttribute(DesignTimeVisibleAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DesignTimeVisibleAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DesignTimeVisibleAttribute(DesignTimeVisibleAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12198 };

  /// [CompilerGenerated]
  /// @brief Field <Visible>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____Visible_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::DesignTimeVisibleAttribute, ____Visible_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::DesignTimeVisibleAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
