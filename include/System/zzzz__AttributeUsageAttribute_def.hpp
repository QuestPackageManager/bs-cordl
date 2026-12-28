#pragma once
// IWYU pragma private; include "System/AttributeUsageAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__AttributeTargets_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AttributeUsageAttribute)
namespace System {
struct AttributeTargets;
}
// Forward declare root types
namespace System {
class AttributeUsageAttribute;
}
// Write type traits
MARK_REF_T(::System::AttributeUsageAttribute*);
DEFINE_IL2CPP_CLASS(::System::AttributeUsageAttribute*, "System", "AttributeUsageAttribute");
// [AttributeUsage((System.AttributeTargets)4, Inherited = true)]
// Dependencies System.Attribute, System.AttributeTargets
namespace System {
// Is value type: false
// CS Name: System.AttributeUsageAttribute
class CORDL_TYPE AttributeUsageAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_AllowMultiple, put = set_AllowMultiple)) bool AllowMultiple;

  /// @brief Field Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Default, put = setStaticF_Default)) ::System::AttributeUsageAttribute* Default;

  __declspec(property(get = get_Inherited, put = set_Inherited)) bool Inherited;

  /// @brief Field _allowMultiple, offset 0x14, size 0x1
  __declspec(property(get = __cordl_internal_get__allowMultiple, put = __cordl_internal_set__allowMultiple)) bool _allowMultiple;

  /// @brief Field _attributeTarget, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__attributeTarget, put = __cordl_internal_set__attributeTarget)) ::System::AttributeTargets _attributeTarget;

  /// @brief Field _inherited, offset 0x15, size 0x1
  __declspec(property(get = __cordl_internal_get__inherited, put = __cordl_internal_set__inherited)) bool _inherited;

  static inline ::System::AttributeUsageAttribute* New_ctor(::System::AttributeTargets validOn);

  constexpr bool const& __cordl_internal_get__allowMultiple() const;

  constexpr bool& __cordl_internal_get__allowMultiple();

  constexpr ::System::AttributeTargets const& __cordl_internal_get__attributeTarget() const;

  constexpr ::System::AttributeTargets& __cordl_internal_get__attributeTarget();

  constexpr bool const& __cordl_internal_get__inherited() const;

  constexpr bool& __cordl_internal_get__inherited();

  constexpr void __cordl_internal_set__allowMultiple(bool value);

  constexpr void __cordl_internal_set__attributeTarget(::System::AttributeTargets value);

  constexpr void __cordl_internal_set__inherited(bool value);

  /// @brief Method .ctor, addr 0x5feb270, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::AttributeTargets validOn);

  static inline ::System::AttributeUsageAttribute* getStaticF_Default();

  /// @brief Method get_AllowMultiple, addr 0x5feb280, size 0x8, virtual false, abstract: false, final false
  inline bool get_AllowMultiple();

  /// @brief Method get_Inherited, addr 0x5feb290, size 0x8, virtual false, abstract: false, final false
  inline bool get_Inherited();

  static inline void setStaticF_Default(::System::AttributeUsageAttribute* value);

  /// @brief Method set_AllowMultiple, addr 0x5feb288, size 0x8, virtual false, abstract: false, final false
  inline void set_AllowMultiple(bool value);

  /// @brief Method set_Inherited, addr 0x5feb298, size 0x8, virtual false, abstract: false, final false
  inline void set_Inherited(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AttributeUsageAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AttributeUsageAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AttributeUsageAttribute(AttributeUsageAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AttributeUsageAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AttributeUsageAttribute(AttributeUsageAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2357 };

  /// @brief Field _attributeTarget, offset: 0x10, size: 0x4, def value: None
  ::System::AttributeTargets ____attributeTarget;

  /// @brief Field _allowMultiple, offset: 0x14, size: 0x1, def value: None
  bool ____allowMultiple;

  /// @brief Field _inherited, offset: 0x15, size: 0x1, def value: None
  bool ____inherited;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::AttributeUsageAttribute, ____attributeTarget) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::AttributeUsageAttribute, ____allowMultiple) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::AttributeUsageAttribute, ____inherited) == 0x15, "Offset mismatch!");

static_assert(sizeof(::System::AttributeUsageAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
