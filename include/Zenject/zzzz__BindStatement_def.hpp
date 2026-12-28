#pragma once
// IWYU pragma private; include "Zenject/BindStatement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BindStatement)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class IDisposable;
}
namespace Zenject {
class BindInfo;
}
namespace Zenject {
struct BindingInheritanceMethods;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class IBindingFinalizer;
}
// Forward declare root types
namespace Zenject {
class BindStatement;
}
// Write type traits
MARK_REF_T(::Zenject::BindStatement*);
DEFINE_IL2CPP_CLASS(::Zenject::BindStatement*, "Zenject", "BindStatement");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.BindStatement
class CORDL_TYPE BindStatement : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_BindingInheritanceMethod)) ::Zenject::BindingInheritanceMethods BindingInheritanceMethod;

  __declspec(property(get = get_HasFinalizer)) bool HasFinalizer;

  /// @brief Field _bindingFinalizer, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__bindingFinalizer, put = __cordl_internal_set__bindingFinalizer)) ::Zenject::IBindingFinalizer* _bindingFinalizer;

  /// @brief Field _disposables, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__disposables, put = __cordl_internal_set__disposables)) ::System::Collections::Generic::List_1<::System::IDisposable*>* _disposables;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method AddDisposable, addr 0x730c9b4, size 0xb4, virtual false, abstract: false, final false
  inline void AddDisposable(::System::IDisposable* disposable);

  /// @brief Method AssertHasFinalizer, addr 0x730c960, size 0x3c, virtual false, abstract: false, final false
  inline void AssertHasFinalizer();

  /// @brief Method Dispose, addr 0x730cb98, size 0x5c, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method FinalizeBinding, addr 0x730cad8, size 0xc0, virtual false, abstract: false, final false
  inline void FinalizeBinding(::Zenject::DiContainer* container);

  static inline ::Zenject::BindStatement* New_ctor();

  /// @brief Method Reset, addr 0x730c760, size 0x154, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method SetFinalizer, addr 0x730c9ac, size 0x8, virtual false, abstract: false, final false
  inline void SetFinalizer(::Zenject::IBindingFinalizer* bindingFinalizer);

  /// @brief Method SpawnBindInfo, addr 0x730ca68, size 0x70, virtual false, abstract: false, final false
  inline ::Zenject::BindInfo* SpawnBindInfo();

  constexpr ::Zenject::IBindingFinalizer* const& __cordl_internal_get__bindingFinalizer() const;

  constexpr ::Zenject::IBindingFinalizer*& __cordl_internal_get__bindingFinalizer();

  constexpr ::System::Collections::Generic::List_1<::System::IDisposable*>* const& __cordl_internal_get__disposables() const;

  constexpr ::System::Collections::Generic::List_1<::System::IDisposable*>*& __cordl_internal_get__disposables();

  constexpr void __cordl_internal_set__bindingFinalizer(::Zenject::IBindingFinalizer* value);

  constexpr void __cordl_internal_set__disposables(::System::Collections::Generic::List_1<::System::IDisposable*>* value);

  /// @brief Method .ctor, addr 0x730c6e8, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_BindingInheritanceMethod, addr 0x730c8b4, size 0xac, virtual false, abstract: false, final false
  inline ::Zenject::BindingInheritanceMethods get_BindingInheritanceMethod();

  /// @brief Method get_HasFinalizer, addr 0x730c99c, size 0x10, virtual false, abstract: false, final false
  inline bool get_HasFinalizer();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BindStatement();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BindStatement", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BindStatement(BindStatement&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BindStatement", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BindStatement(BindStatement const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15048 };

  /// @brief Field _disposables, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::System::IDisposable*>* ____disposables;

  /// @brief Field _bindingFinalizer, offset: 0x18, size: 0x8, def value: None
  ::Zenject::IBindingFinalizer* ____bindingFinalizer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::BindStatement, ____disposables) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::BindStatement, ____bindingFinalizer) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::BindStatement) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
