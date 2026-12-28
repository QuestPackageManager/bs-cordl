#pragma once
// IWYU pragma private; include "System/Threading/LockHolder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(LockHolder)
namespace System::Threading {
class Lock;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace System::Threading {
struct LockHolder;
}
// Write type traits
MARK_VAL_T(::System::Threading::LockHolder);
DEFINE_IL2CPP_CLASS(::System::Threading::LockHolder, "System.Threading", "LockHolder");
// [ReflectionBlocked]
// Dependencies
namespace System::Threading {
// Is value type: true
// CS Name: System.Threading.LockHolder
struct CORDL_TYPE LockHolder {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x60eb3c0, size 0x18, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Hold, addr 0x60eb394, size 0x24, virtual false, abstract: false, final false
  static inline ::System::Threading::LockHolder Hold(::System::Threading::Lock* l);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LockHolder();

  // Ctor Parameters [CppParam { name: "_lock", ty: "::System::Threading::Lock*", modifiers: "", def_value: None, comment: None }]
  constexpr LockHolder(::System::Threading::Lock* _lock) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2707 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field _lock, offset: 0x0, size: 0x8, def value: None
  ::System::Threading::Lock* _lock;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::LockHolder, _lock) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Threading::LockHolder) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
