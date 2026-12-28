#pragma once
// IWYU pragma private; include "System/TypedReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__RuntimeTypeHandle_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TypedReference)
namespace System::Reflection {
class FieldInfo;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class RuntimeType;
}
// Forward declare root types
namespace System {
struct TypedReference;
}
// Write type traits
MARK_VAL_T(::System::TypedReference);
DEFINE_IL2CPP_CLASS(::System::TypedReference, "System", "TypedReference");
// [CLSCompliant(false)]
// [ComVisible(true)]
// [NonVersionable]
// [IsByRefLike]
// Dependencies System.IntPtr, System.RuntimeTypeHandle
namespace System {
// Is value type: true
// CS Name: System.TypedReference
struct CORDL_TYPE TypedReference {
public:
  // Declarations
  __declspec(property(get = get_IsNull)) bool IsNull;

  /// @brief Method Equals, addr 0x60c8138, size 0x50, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method GetHashCode, addr 0x60c80e0, size 0x58, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method InternalMakeTypedReference, addr 0x60c80dc, size 0x4, virtual false, abstract: false, final false
  static inline void InternalMakeTypedReference(void* result, ::System::Object* target, ::ArrayW<::System::IntPtr> flds, ::System::RuntimeType* lastFieldType);

  /// [CLSCompliant(false)]
  /// @brief Method MakeTypedReference, addr 0x60c7cb8, size 0x418, virtual false, abstract: false, final false
  static inline ::System::TypedReference MakeTypedReference(::System::Object* target, ::ArrayW<::System::Reflection::FieldInfo*> flds);

  /// [CLSCompliant(false)]
  /// @brief Method SetTypedReference, addr 0x60c81a8, size 0x4c, virtual false, abstract: false, final false
  static inline void SetTypedReference(::System::TypedReference target, ::System::Object* value);

  /// @brief Method get_IsNull, addr 0x60c8188, size 0x20, virtual false, abstract: false, final false
  inline bool get_IsNull();

  // Ctor Parameters []
  // @brief default ctor
  constexpr TypedReference();

  // Ctor Parameters [CppParam { name: "type", ty: "::System::RuntimeTypeHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "Value", ty: "::System::IntPtr", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "Type", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr TypedReference(::System::RuntimeTypeHandle type, ::System::IntPtr Value, ::System::IntPtr Type) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2582 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field type, offset: 0x0, size: 0x8, def value: None
  ::System::RuntimeTypeHandle type;

  /// @brief Field Value, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr Value;

  /// @brief Field Type, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr Type;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::TypedReference, type) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::TypedReference, Value) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::TypedReference, Type) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::TypedReference) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
