#pragma once
// IWYU pragma private; include "Zenject/IdBinder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(IdBinder)
namespace System {
class Object;
}
namespace Zenject {
class BindInfo;
}
// Forward declare root types
namespace Zenject {
class IdBinder;
}
// Write type traits
MARK_REF_T(::Zenject::IdBinder*);
DEFINE_IL2CPP_CLASS(::Zenject::IdBinder*, "Zenject", "IdBinder");
// [NoReflectionBaking]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.IdBinder
class CORDL_TYPE IdBinder : public ::System::Object {
public:
  // Declarations
  /// @brief Field _bindInfo, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__bindInfo, put = __cordl_internal_set__bindInfo)) ::Zenject::BindInfo* _bindInfo;

  static inline ::Zenject::IdBinder* New_ctor(::Zenject::BindInfo* bindInfo);

  /// @brief Method WithId, addr 0x731fb74, size 0x18, virtual false, abstract: false, final false
  inline void WithId(::System::Object* identifier);

  constexpr ::Zenject::BindInfo* const& __cordl_internal_get__bindInfo() const;

  constexpr ::Zenject::BindInfo*& __cordl_internal_get__bindInfo();

  constexpr void __cordl_internal_set__bindInfo(::Zenject::BindInfo* value);

  /// @brief Method .ctor, addr 0x731fb6c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::BindInfo* bindInfo);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IdBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IdBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IdBinder(IdBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IdBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IdBinder(IdBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15305 };

  /// @brief Field _bindInfo, offset: 0x10, size: 0x8, def value: None
  ::Zenject::BindInfo* ____bindInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::IdBinder, ____bindInfo) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::IdBinder) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
