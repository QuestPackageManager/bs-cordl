#pragma once
// IWYU pragma private; include "System/Threading/Lock.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Lock)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Threading {
class Lock;
}
// Write type traits
MARK_REF_T(::System::Threading::Lock*);
DEFINE_IL2CPP_CLASS(::System::Threading::Lock*, "System.Threading", "Lock");
// Dependencies System.Object
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.Lock
class CORDL_TYPE Lock : public ::System::Object {
public:
  // Declarations
  /// @brief Field _lock, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__lock, put = __cordl_internal_set__lock)) ::System::Object* _lock;

  /// @brief Method Acquire, addr 0x60eb3b8, size 0x8, virtual false, abstract: false, final false
  inline void Acquire();

  static inline ::System::Threading::Lock* New_ctor();

  /// @brief Method Release, addr 0x60eb3d8, size 0x8, virtual false, abstract: false, final false
  inline void Release();

  constexpr ::System::Object* const& __cordl_internal_get__lock() const;

  constexpr ::System::Object*& __cordl_internal_get__lock();

  constexpr void __cordl_internal_set__lock(::System::Object* value);

  /// @brief Method .ctor, addr 0x60eb3e8, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Lock();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Lock", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Lock(Lock&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Lock", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Lock(Lock const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2708 };

  /// @brief Field _lock, offset: 0x10, size: 0x8, def value: None
  ::System::Object* ____lock;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::Lock, ____lock) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Threading::Lock) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
