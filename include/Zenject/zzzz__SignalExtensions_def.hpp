#pragma once
// IWYU pragma private; include "Zenject/SignalExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SignalExtensions)
namespace System {
class Type;
}
namespace Zenject {
template <typename TSignal> class BindSignalIdToBinder_1;
}
namespace Zenject {
class DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class SignalDeclarationBindInfo;
}
// Forward declare root types
namespace Zenject {
class SignalExtensions;
}
// Write type traits
MARK_REF_T(::Zenject::SignalExtensions*);
DEFINE_IL2CPP_CLASS(::Zenject::SignalExtensions*, "Zenject", "SignalExtensions");
// [Extension]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SignalExtensions
class CORDL_TYPE SignalExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method BindSignal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TSignal> static inline ::Zenject::BindSignalIdToBinder_1<TSignal>* BindSignal(::Zenject::DiContainer* container);

  /// @brief Method CreateDefaultSignalDeclarationBindInfo, addr 0x730860c, size 0x8c, virtual false, abstract: false, final false
  static inline ::Zenject::SignalDeclarationBindInfo* CreateDefaultSignalDeclarationBindInfo(::Zenject::DiContainer* container, ::System::Type* signalType);

  /// [Extension]
  /// @brief Method DeclareSignal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TSignal> static inline ::Zenject::DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder* DeclareSignal(::Zenject::DiContainer* container);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalExtensions(SignalExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalExtensions(SignalExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15030 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::SignalExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
