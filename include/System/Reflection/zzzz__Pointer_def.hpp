#pragma once
// IWYU pragma private; include "System/Reflection/Pointer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Pointer)
namespace System::Runtime::Serialization {
class ISerializable;
}
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Reflection {
class Pointer;
}
// Write type traits
MARK_REF_T(::System::Reflection::Pointer*);
DEFINE_IL2CPP_CLASS(::System::Reflection::Pointer*, "System.Reflection", "Pointer");
// [CLSCompliant(false)]
// Dependencies System.Object
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.Pointer
class CORDL_TYPE Pointer : public ::System::Object {
public:
  // Declarations
  /// @brief Field _ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__ptr, put = __cordl_internal_set__ptr)) void* _ptr;

  /// @brief Field _ptrType, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__ptrType, put = __cordl_internal_set__ptrType)) ::System::Type* _ptrType;

  /// @brief Convert operator to "::System::Runtime::Serialization::ISerializable"
  constexpr operator ::System::Runtime::Serialization::ISerializable*() noexcept;

  /// @brief Method Box, addr 0x5fbcb04, size 0x14c, virtual false, abstract: false, final false
  static inline ::System::Object* Box(void* ptr, ::System::Type* type);

  static inline ::System::Reflection::Pointer* New_ctor(void* ptr, ::System::Type* ptrType);

  /// @brief Method System.Runtime.Serialization.ISerializable.GetObjectData, addr 0x5fbcd08, size 0x38, virtual true, abstract: false, final true
  inline void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method Unbox, addr 0x5fbcc50, size 0xb8, virtual false, abstract: false, final false
  static inline void* Unbox(::System::Object* ptr);

  constexpr void* const& __cordl_internal_get__ptr() const;

  constexpr void*& __cordl_internal_get__ptr();

  constexpr ::System::Type* const& __cordl_internal_get__ptrType() const;

  constexpr ::System::Type*& __cordl_internal_get__ptrType();

  constexpr void __cordl_internal_set__ptr(void* value);

  constexpr void __cordl_internal_set__ptrType(::System::Type* value);

  /// @brief Method .ctor, addr 0x5fbcafc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(void* ptr, ::System::Type* ptrType);

  /// @brief Convert to "::System::Runtime::Serialization::ISerializable"
  constexpr ::System::Runtime::Serialization::ISerializable* i___System__Runtime__Serialization__ISerializable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Pointer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Pointer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Pointer(Pointer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Pointer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Pointer(Pointer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3509 };

  /// @brief Field _ptr, offset: 0x10, size: 0x8, def value: None
  void* ____ptr;

  /// @brief Field _ptrType, offset: 0x18, size: 0x8, def value: None
  ::System::Type* ____ptrType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Reflection::Pointer, ____ptr) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Reflection::Pointer, ____ptrType) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Reflection::Pointer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
