#pragma once
// IWYU pragma private; include "System/Threading/LazyInitializer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(LazyInitializer)
namespace System {
template <typename TResult> class Func_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Threading {
class LazyInitializer;
}
// Write type traits
MARK_REF_T(::System::Threading::LazyInitializer*);
DEFINE_IL2CPP_CLASS(::System::Threading::LazyInitializer*, "System.Threading", "LazyInitializer");
// Dependencies System.Object
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.LazyInitializer
class CORDL_TYPE LazyInitializer : public ::System::Object {
public:
  // Declarations
  /// @brief Method EnsureInitialized, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitialized(::by_ref<T> target);

  /// @brief Method EnsureInitialized, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline T EnsureInitialized(::by_ref<T> target, ::by_ref<bool> initialized, ::by_ref<::System::Object*> syncLock, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureInitialized, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitialized(::by_ref<T> target, ::by_ref<::System::Object*> syncLock, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureInitialized, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitialized(::by_ref<T> target, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureInitializedCore, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitializedCore(::by_ref<T> target);

  /// @brief Method EnsureInitializedCore, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline T EnsureInitializedCore(::by_ref<T> target, ::by_ref<bool> initialized, ::by_ref<::System::Object*> syncLock, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureInitializedCore, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitializedCore(::by_ref<T> target, ::by_ref<::System::Object*> syncLock, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureInitializedCore, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline T EnsureInitializedCore(::by_ref<T> target, ::System::Func_1<T>* valueFactory);

  /// @brief Method EnsureLockInitialized, addr 0x60e6670, size 0x74, virtual false, abstract: false, final false
  static inline ::System::Object* EnsureLockInitialized(::by_ref<::System::Object*> syncLock);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LazyInitializer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LazyInitializer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LazyInitializer(LazyInitializer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LazyInitializer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LazyInitializer(LazyInitializer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2674 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::LazyInitializer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
