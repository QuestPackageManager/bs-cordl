#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/TypeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TypeExtensions)
namespace System::Reflection {
class Assembly;
}
namespace System::Reflection {
class MemberInfo;
}
namespace System::Reflection {
struct MemberTypes;
}
namespace System::Reflection {
class MethodInfo;
}
namespace System {
class Delegate;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
class TypeExtensions;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Utilities::TypeExtensions*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::TypeExtensions*, "Newtonsoft.Json.Utilities", "TypeExtensions");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace Newtonsoft::Json::Utilities {
// Is value type: false
// CS Name: Newtonsoft.Json.Utilities.TypeExtensions
class CORDL_TYPE TypeExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Assembly, addr 0x61724c0, size 0x1c, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* Assembly(::System::Type* type);

  /// [Extension]
  /// @brief Method AssignableToTypeName, addr 0x6172710, size 0x18, virtual false, abstract: false, final false
  static inline bool AssignableToTypeName(::System::Type* type, ::StringW fullTypeName, bool searchInterfaces);

  /// [Extension]
  /// @brief Method AssignableToTypeName, addr 0x61725e4, size 0x12c, virtual false, abstract: false, final false
  static inline bool AssignableToTypeName(::System::Type* type, ::StringW fullTypeName, bool searchInterfaces, /* [Nullable(2)] [NotNullWhen(true)] */ ::by_ref<::System::Type*> match);

  /// [Extension]
  /// @brief Method BaseType, addr 0x61724a4, size 0x1c, virtual false, abstract: false, final false
  static inline ::System::Type* BaseType(::System::Type* type);

  /// [Extension]
  /// @brief Method ContainsGenericParameters, addr 0x617243c, size 0x1c, virtual false, abstract: false, final false
  static inline bool ContainsGenericParameters(::System::Type* type);

  /// [Extension]
  /// @brief Method ImplementInterface, addr 0x6172728, size 0x38c, virtual false, abstract: false, final false
  static inline bool ImplementInterface(::System::Type* type, ::System::Type* interfaceType);

  /// [Extension]
  /// @brief Method IsAbstract, addr 0x6172570, size 0x28, virtual false, abstract: false, final false
  static inline bool IsAbstract(::System::Type* type);

  /// [Extension]
  /// @brief Method IsClass, addr 0x61724f8, size 0x50, virtual false, abstract: false, final false
  static inline bool IsClass(::System::Type* type);

  /// [Extension]
  /// @brief Method IsEnum, addr 0x61724dc, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsEnum(::System::Type* type);

  /// [Extension]
  /// @brief Method IsGenericType, addr 0x617246c, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsGenericType(::System::Type* type);

  /// [Extension]
  /// @brief Method IsGenericTypeDefinition, addr 0x6172488, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsGenericTypeDefinition(::System::Type* type);

  /// [Extension]
  /// @brief Method IsInterface, addr 0x6172458, size 0x14, virtual false, abstract: false, final false
  static inline bool IsInterface(::System::Type* type);

  /// [Extension]
  /// @brief Method IsPrimitive, addr 0x61725c8, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsPrimitive(::System::Type* type);

  /// [Extension]
  /// @brief Method IsSealed, addr 0x6172548, size 0x28, virtual false, abstract: false, final false
  static inline bool IsSealed(::System::Type* type);

  /// [Extension]
  /// @brief Method IsValueType, addr 0x61725ac, size 0x1c, virtual false, abstract: false, final false
  static inline bool IsValueType(::System::Type* type);

  /// [Extension]
  /// @brief Method IsVisible, addr 0x6172598, size 0x14, virtual false, abstract: false, final false
  static inline bool IsVisible(::System::Type* type);

  /// [Extension]
  /// @brief Method MemberType, addr 0x6172424, size 0x18, virtual false, abstract: false, final false
  static inline ::System::Reflection::MemberTypes MemberType(::System::Reflection::MemberInfo* memberInfo);

  /// [Extension]
  /// @brief Method Method, addr 0x617240c, size 0x18, virtual false, abstract: false, final false
  static inline ::System::Reflection::MethodInfo* Method(::System::Delegate* d);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TypeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TypeExtensions(TypeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TypeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TypeExtensions(TypeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13711 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Utilities::TypeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
