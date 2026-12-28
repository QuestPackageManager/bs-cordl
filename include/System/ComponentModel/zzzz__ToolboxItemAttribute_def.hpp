#pragma once
// IWYU pragma private; include "System/ComponentModel/ToolboxItemAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ToolboxItemAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class ToolboxItemAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::ToolboxItemAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::ToolboxItemAttribute*, "System.ComponentModel", "ToolboxItemAttribute");
// [AttributeUsage((System.AttributeTargets)32767)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.ToolboxItemAttribute
class CORDL_TYPE ToolboxItemAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Default, put = setStaticF_Default)) ::System::ComponentModel::ToolboxItemAttribute* Default;

  /// @brief Field None, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_None, put = setStaticF_None)) ::System::ComponentModel::ToolboxItemAttribute* None;

  __declspec(property(get = get_ToolboxItemTypeName)) ::StringW ToolboxItemTypeName;

  /// @brief Field _toolboxItemTypeName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__toolboxItemTypeName, put = __cordl_internal_set__toolboxItemTypeName)) ::StringW _toolboxItemTypeName;

  /// @brief Method Equals, addr 0x680c858, size 0xd4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x680c92c, size 0x24, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method IsDefaultAttribute, addr 0x680c6ec, size 0x6c, virtual true, abstract: false, final false
  inline bool IsDefaultAttribute();

  static inline ::System::ComponentModel::ToolboxItemAttribute* New_ctor(bool defaultType);

  static inline ::System::ComponentModel::ToolboxItemAttribute* New_ctor(::StringW toolboxItemTypeName);

  constexpr ::StringW const& __cordl_internal_get__toolboxItemTypeName() const;

  constexpr ::StringW& __cordl_internal_get__toolboxItemTypeName();

  constexpr void __cordl_internal_set__toolboxItemTypeName(::StringW value);

  /// @brief Method .ctor, addr 0x680c758, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(bool defaultType);

  /// @brief Method .ctor, addr 0x680c7b4, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::StringW toolboxItemTypeName);

  static inline ::System::ComponentModel::ToolboxItemAttribute* getStaticF_Default();

  static inline ::System::ComponentModel::ToolboxItemAttribute* getStaticF_None();

  /// @brief Method get_ToolboxItemTypeName, addr 0x680c838, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_ToolboxItemTypeName();

  static inline void setStaticF_Default(::System::ComponentModel::ToolboxItemAttribute* value);

  static inline void setStaticF_None(::System::ComponentModel::ToolboxItemAttribute* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ToolboxItemAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ToolboxItemAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ToolboxItemAttribute(ToolboxItemAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ToolboxItemAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ToolboxItemAttribute(ToolboxItemAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12197 };

  /// @brief Field _toolboxItemTypeName, offset: 0x10, size: 0x8, def value: None
  ::StringW ____toolboxItemTypeName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::ToolboxItemAttribute, ____toolboxItemTypeName) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::ToolboxItemAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
