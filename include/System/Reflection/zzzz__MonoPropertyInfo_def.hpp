#pragma once
// IWYU pragma private; include "System/Reflection/MonoPropertyInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Reflection/zzzz__PropertyAttributes_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(MonoPropertyInfo)
namespace System::Reflection {
class MethodInfo;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Reflection {
struct MonoPropertyInfo;
}
// Write type traits
MARK_VAL_T(::System::Reflection::MonoPropertyInfo);
DEFINE_IL2CPP_CLASS(::System::Reflection::MonoPropertyInfo, "System.Reflection", "MonoPropertyInfo");
// Dependencies System.Reflection.PropertyAttributes
namespace System::Reflection {
// Is value type: true
// CS Name: System.Reflection.MonoPropertyInfo
struct CORDL_TYPE MonoPropertyInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MonoPropertyInfo();

  // Ctor Parameters [CppParam { name: "parent", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "declaring_type", ty: "::System::Type*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "get_method", ty:
  // "::System::Reflection::MethodInfo*", modifiers: "", def_value: None, comment: None }, CppParam { name: "set_method", ty: "::System::Reflection::MethodInfo*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "attrs", ty: "::System::Reflection::PropertyAttributes", modifiers: "", def_value: None, comment: None }]
  constexpr MonoPropertyInfo(::System::Type* parent, ::System::Type* declaring_type, ::StringW name, ::System::Reflection::MethodInfo* get_method, ::System::Reflection::MethodInfo* set_method,
                             ::System::Reflection::PropertyAttributes attrs) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3554 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field parent, offset: 0x0, size: 0x8, def value: None
  ::System::Type* parent;

  /// @brief Field declaring_type, offset: 0x8, size: 0x8, def value: None
  ::System::Type* declaring_type;

  /// @brief Field name, offset: 0x10, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field get_method, offset: 0x18, size: 0x8, def value: None
  ::System::Reflection::MethodInfo* get_method;

  /// @brief Field set_method, offset: 0x20, size: 0x8, def value: None
  ::System::Reflection::MethodInfo* set_method;

  /// @brief Field attrs, offset: 0x28, size: 0x4, def value: None
  ::System::Reflection::PropertyAttributes attrs;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::MonoPropertyInfo, parent) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::MonoPropertyInfo, declaring_type) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::MonoPropertyInfo, name) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::MonoPropertyInfo, get_method) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::MonoPropertyInfo, set_method) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::MonoPropertyInfo, attrs) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::MonoPropertyInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
