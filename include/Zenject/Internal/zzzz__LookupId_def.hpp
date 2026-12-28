#pragma once
// IWYU pragma private; include "Zenject/Internal/LookupId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__BindingId_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LookupId)
namespace Zenject {
struct BindingId;
}
namespace Zenject {
class IProvider;
}
// Forward declare root types
namespace Zenject::Internal {
class LookupId;
}
// Write type traits
MARK_REF_T(::Zenject::Internal::LookupId*);
DEFINE_IL2CPP_CLASS(::Zenject::Internal::LookupId*, "Zenject.Internal", "LookupId");
// [NoReflectionBaking]
// Dependencies System.Object, Zenject.BindingId
namespace Zenject::Internal {
// Is value type: false
// CS Name: Zenject.Internal.LookupId
class CORDL_TYPE LookupId : public ::System::Object {
public:
  // Declarations
  /// @brief Field BindingId, offset 0x18, size 0x10
  __declspec(property(get = __cordl_internal_get_BindingId, put = __cordl_internal_set_BindingId)) ::Zenject::BindingId BindingId;

  /// @brief Field Provider, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Provider, put = __cordl_internal_set_Provider)) ::Zenject::IProvider* Provider;

  /// @brief Method GetHashCode, addr 0x7361f8c, size 0x50, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::Zenject::Internal::LookupId* New_ctor();

  static inline ::Zenject::Internal::LookupId* New_ctor(::Zenject::IProvider* provider, ::Zenject::BindingId bindingId);

  constexpr ::Zenject::BindingId const& __cordl_internal_get_BindingId() const;

  constexpr ::Zenject::BindingId& __cordl_internal_get_BindingId();

  constexpr ::Zenject::IProvider* const& __cordl_internal_get_Provider() const;

  constexpr ::Zenject::IProvider*& __cordl_internal_get_Provider();

  constexpr void __cordl_internal_set_BindingId(::Zenject::BindingId value);

  constexpr void __cordl_internal_set_Provider(::Zenject::IProvider* value);

  /// @brief Method .ctor, addr 0x7361ef4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x7361ef8, size 0x94, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::IProvider* provider, ::Zenject::BindingId bindingId);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LookupId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LookupId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LookupId(LookupId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LookupId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LookupId(LookupId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15742 };

  /// @brief Field Provider, offset: 0x10, size: 0x8, def value: None
  ::Zenject::IProvider* ___Provider;

  /// @brief Field BindingId, offset: 0x18, size: 0x10, def value: None
  ::Zenject::BindingId ___BindingId;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::Internal::LookupId, ___Provider) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::Internal::LookupId, ___BindingId) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::Internal::LookupId) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject::Internal
