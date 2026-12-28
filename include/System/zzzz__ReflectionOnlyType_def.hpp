#pragma once
// IWYU pragma private; include "System/ReflectionOnlyType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__RuntimeType_def.hpp"
CORDL_MODULE_EXPORT(ReflectionOnlyType)
namespace System {
struct RuntimeTypeHandle;
}
// Forward declare root types
namespace System {
class ReflectionOnlyType;
}
// Write type traits
MARK_REF_T(::System::ReflectionOnlyType*);
DEFINE_IL2CPP_CLASS(::System::ReflectionOnlyType*, "System", "ReflectionOnlyType");
// Dependencies System.RuntimeType
namespace System {
// Is value type: false
// CS Name: System.ReflectionOnlyType
class CORDL_TYPE ReflectionOnlyType : public ::System::RuntimeType {
public:
  // Declarations
  __declspec(property(get = get_TypeHandle)) ::System::RuntimeTypeHandle TypeHandle;

  static inline ::System::ReflectionOnlyType* New_ctor();

  /// @brief Method .ctor, addr 0x60c78ec, size 0x54, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_TypeHandle, addr 0x60c7940, size 0x50, virtual true, abstract: false, final false
  inline ::System::RuntimeTypeHandle get_TypeHandle();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionOnlyType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionOnlyType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionOnlyType(ReflectionOnlyType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionOnlyType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionOnlyType(ReflectionOnlyType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2578 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ReflectionOnlyType) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
