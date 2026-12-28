#pragma once
// IWYU pragma private; include "System/Reflection/CustomAttributeTypedArgument.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CustomAttributeTypedArgument)
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Reflection {
struct CustomAttributeTypedArgument;
}
// Write type traits
MARK_VAL_T(::System::Reflection::CustomAttributeTypedArgument);
DEFINE_IL2CPP_CLASS(::System::Reflection::CustomAttributeTypedArgument, "System.Reflection", "CustomAttributeTypedArgument");
// Dependencies
namespace System::Reflection {
// Is value type: true
// CS Name: System.Reflection.CustomAttributeTypedArgument
struct CORDL_TYPE CustomAttributeTypedArgument {
public:
  // Declarations
  __declspec(property(get = get_ArgumentType)) ::System::Type* ArgumentType;

  __declspec(property(get = get_Value)) ::System::Object* Value;

  /// @brief Method CanonicalizeValue, addr 0x5fc1624, size 0x84, virtual false, abstract: false, final false
  static inline ::System::Object* CanonicalizeValue(::System::Object* value);

  /// @brief Method Equals, addr 0x5fc16b8, size 0x74, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x5fc172c, size 0x64, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x5fc188c, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method ToString, addr 0x5fc0c58, size 0x948, virtual false, abstract: false, final false
  inline ::StringW ToString(bool typed);

  /// @brief Method .ctor, addr 0x5fba6d4, size 0x24c, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* argumentType, ::System::Object* value);

  /// @brief Method .ctor, addr 0x5fc15a0, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* value);

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_ArgumentType, addr 0x5fc16a8, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_ArgumentType();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_Value, addr 0x5fc16b0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_Value();

  /// @brief Method op_Equality, addr 0x5fc1790, size 0x7c, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Reflection::CustomAttributeTypedArgument left, ::System::Reflection::CustomAttributeTypedArgument right);

  /// @brief Method op_Inequality, addr 0x5fc180c, size 0x80, virtual false, abstract: false, final false
  static inline bool op_Inequality(::System::Reflection::CustomAttributeTypedArgument left, ::System::Reflection::CustomAttributeTypedArgument right);

  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomAttributeTypedArgument();

  // Ctor Parameters [CppParam { name: "_ArgumentType_k__BackingField", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_Value_k__BackingField", ty:
  // "::System::Object*", modifiers: "", def_value: None, comment: None }]
  constexpr CustomAttributeTypedArgument(::System::Type* _ArgumentType_k__BackingField, ::System::Object* _Value_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3530 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [CompilerGenerated]
  /// @brief Field <ArgumentType>k__BackingField, offset: 0x0, size: 0x8, def value: None
  ::System::Type* _ArgumentType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Value>k__BackingField, offset: 0x8, size: 0x8, def value: None
  ::System::Object* _Value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::CustomAttributeTypedArgument, _ArgumentType_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::CustomAttributeTypedArgument, _Value_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::CustomAttributeTypedArgument) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
