#pragma once
// IWYU pragma private; include "Zenject/SignalCopyBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SignalCopyBinder)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace Zenject {
class BindInfo;
}
namespace Zenject {
struct BindingInheritanceMethods;
}
// Forward declare root types
namespace Zenject {
class SignalCopyBinder;
}
// Write type traits
MARK_REF_T(::Zenject::SignalCopyBinder*);
DEFINE_IL2CPP_CLASS(::Zenject::SignalCopyBinder*, "Zenject", "SignalCopyBinder");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SignalCopyBinder
class CORDL_TYPE SignalCopyBinder : public ::System::Object {
public:
  // Declarations
  /// @brief Field _bindInfos, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__bindInfos, put = __cordl_internal_set__bindInfos)) ::System::Collections::Generic::List_1<::Zenject::BindInfo*>* _bindInfos;

  /// @brief Method AddCopyBindInfo, addr 0x7308494, size 0xb4, virtual false, abstract: false, final false
  inline void AddCopyBindInfo(::Zenject::BindInfo* bindInfo);

  /// @brief Method CopyIntoAllSubContainers, addr 0x7308548, size 0x8, virtual false, abstract: false, final false
  inline void CopyIntoAllSubContainers();

  /// @brief Method CopyIntoDirectSubContainers, addr 0x73085f4, size 0x8, virtual false, abstract: false, final false
  inline void CopyIntoDirectSubContainers();

  /// @brief Method MoveIntoAllSubContainers, addr 0x73085fc, size 0x8, virtual false, abstract: false, final false
  inline void MoveIntoAllSubContainers();

  /// @brief Method MoveIntoDirectSubContainers, addr 0x7308604, size 0x8, virtual false, abstract: false, final false
  inline void MoveIntoDirectSubContainers();

  static inline ::Zenject::SignalCopyBinder* New_ctor();

  static inline ::Zenject::SignalCopyBinder* New_ctor(::Zenject::BindInfo* bindInfo);

  /// @brief Method SetInheritanceMethod, addr 0x7308550, size 0xa4, virtual false, abstract: false, final false
  inline void SetInheritanceMethod(::Zenject::BindingInheritanceMethods method);

  constexpr ::System::Collections::Generic::List_1<::Zenject::BindInfo*>* const& __cordl_internal_get__bindInfos() const;

  constexpr ::System::Collections::Generic::List_1<::Zenject::BindInfo*>*& __cordl_internal_get__bindInfos();

  constexpr void __cordl_internal_set__bindInfos(::System::Collections::Generic::List_1<::Zenject::BindInfo*>* value);

  /// @brief Method .ctor, addr 0x730832c, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x73083a0, size 0xf4, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::BindInfo* bindInfo);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignalCopyBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignalCopyBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignalCopyBinder(SignalCopyBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignalCopyBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignalCopyBinder(SignalCopyBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15029 };

  /// @brief Field _bindInfos, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Zenject::BindInfo*>* ____bindInfos;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::SignalCopyBinder, ____bindInfos) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::SignalCopyBinder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
