#pragma once
// IWYU pragma private; include "System/ComponentModel/DesignOnlyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DesignOnlyAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class DesignOnlyAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::DesignOnlyAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::DesignOnlyAttribute*, "System.ComponentModel", "DesignOnlyAttribute");
// [AttributeUsage((System.AttributeTargets)32767)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.DesignOnlyAttribute
class CORDL_TYPE DesignOnlyAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Default, put = setStaticF_Default)) ::System::ComponentModel::DesignOnlyAttribute* Default;

  __declspec(property(get = get_IsDesignOnly)) bool IsDesignOnly;

  /// @brief Field No, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_No, put = setStaticF_No)) ::System::ComponentModel::DesignOnlyAttribute* No;

  /// @brief Field Yes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Yes, put = setStaticF_Yes)) ::System::ComponentModel::DesignOnlyAttribute* Yes;

  /// @brief Field <IsDesignOnly>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__IsDesignOnly_k__BackingField, put = __cordl_internal_set__IsDesignOnly_k__BackingField)) bool _IsDesignOnly_k__BackingField;

  /// @brief Method Equals, addr 0x6800ad0, size 0xe0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x6800bb0, size 0x2c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method IsDefaultAttribute, addr 0x6800bdc, size 0x84, virtual true, abstract: false, final false
  inline bool IsDefaultAttribute();

  static inline ::System::ComponentModel::DesignOnlyAttribute* New_ctor(bool isDesignOnly);

  constexpr bool const& __cordl_internal_get__IsDesignOnly_k__BackingField() const;

  constexpr bool& __cordl_internal_get__IsDesignOnly_k__BackingField();

  constexpr void __cordl_internal_set__IsDesignOnly_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x6800ac0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool isDesignOnly);

  static inline ::System::ComponentModel::DesignOnlyAttribute* getStaticF_Default();

  static inline ::System::ComponentModel::DesignOnlyAttribute* getStaticF_No();

  static inline ::System::ComponentModel::DesignOnlyAttribute* getStaticF_Yes();

  /// [CompilerGenerated]
  /// @brief Method get_IsDesignOnly, addr 0x6800ac8, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsDesignOnly();

  static inline void setStaticF_Default(::System::ComponentModel::DesignOnlyAttribute* value);

  static inline void setStaticF_No(::System::ComponentModel::DesignOnlyAttribute* value);

  static inline void setStaticF_Yes(::System::ComponentModel::DesignOnlyAttribute* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DesignOnlyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DesignOnlyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DesignOnlyAttribute(DesignOnlyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DesignOnlyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DesignOnlyAttribute(DesignOnlyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12161 };

  /// [CompilerGenerated]
  /// @brief Field <IsDesignOnly>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____IsDesignOnly_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::DesignOnlyAttribute, ____IsDesignOnly_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::DesignOnlyAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
