#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Activation/AppDomainLevelActivator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AppDomainLevelActivator)
namespace System::Runtime::Remoting::Activation {
class IActivator;
}
namespace System::Runtime::Remoting::Activation {
class IConstructionCallMessage;
}
namespace System::Runtime::Remoting::Activation {
class IConstructionReturnMessage;
}
// Forward declare root types
namespace System::Runtime::Remoting::Activation {
class AppDomainLevelActivator;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Activation::AppDomainLevelActivator*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Activation::AppDomainLevelActivator*, "System.Runtime.Remoting.Activation", "AppDomainLevelActivator");
// Dependencies System.Object
namespace System::Runtime::Remoting::Activation {
// Is value type: false
// CS Name: System.Runtime.Remoting.Activation.AppDomainLevelActivator
class CORDL_TYPE AppDomainLevelActivator : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_NextActivator)) ::System::Runtime::Remoting::Activation::IActivator* NextActivator;

  /// @brief Field _activationUrl, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__activationUrl, put = __cordl_internal_set__activationUrl)) ::StringW _activationUrl;

  /// @brief Field _next, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__next, put = __cordl_internal_set__next)) ::System::Runtime::Remoting::Activation::IActivator* _next;

  /// @brief Convert operator to "::System::Runtime::Remoting::Activation::IActivator"
  constexpr operator ::System::Runtime::Remoting::Activation::IActivator*() noexcept;

  /// @brief Method Activate, addr 0x5f78ef4, size 0x4c8, virtual true, abstract: false, final true
  inline ::System::Runtime::Remoting::Activation::IConstructionReturnMessage* Activate(::System::Runtime::Remoting::Activation::IConstructionCallMessage* ctorCall);

  static inline ::System::Runtime::Remoting::Activation::AppDomainLevelActivator* New_ctor(::StringW activationUrl, ::System::Runtime::Remoting::Activation::IActivator* next);

  constexpr ::StringW const& __cordl_internal_get__activationUrl() const;

  constexpr ::StringW& __cordl_internal_get__activationUrl();

  constexpr ::System::Runtime::Remoting::Activation::IActivator* const& __cordl_internal_get__next() const;

  constexpr ::System::Runtime::Remoting::Activation::IActivator*& __cordl_internal_get__next();

  constexpr void __cordl_internal_set__activationUrl(::StringW value);

  constexpr void __cordl_internal_set__next(::System::Runtime::Remoting::Activation::IActivator* value);

  /// @brief Method .ctor, addr 0x5f78bb8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW activationUrl, ::System::Runtime::Remoting::Activation::IActivator* next);

  /// @brief Method get_NextActivator, addr 0x5f78eec, size 0x8, virtual true, abstract: false, final true
  inline ::System::Runtime::Remoting::Activation::IActivator* get_NextActivator();

  /// @brief Convert to "::System::Runtime::Remoting::Activation::IActivator"
  constexpr ::System::Runtime::Remoting::Activation::IActivator* i___System__Runtime__Remoting__Activation__IActivator() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AppDomainLevelActivator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AppDomainLevelActivator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AppDomainLevelActivator(AppDomainLevelActivator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AppDomainLevelActivator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AppDomainLevelActivator(AppDomainLevelActivator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3146 };

  /// @brief Field _activationUrl, offset: 0x10, size: 0x8, def value: None
  ::StringW ____activationUrl;

  /// @brief Field _next, offset: 0x18, size: 0x8, def value: None
  ::System::Runtime::Remoting::Activation::IActivator* ____next;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Remoting::Activation::AppDomainLevelActivator, ____activationUrl) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Activation::AppDomainLevelActivator, ____next) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Remoting::Activation::AppDomainLevelActivator) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Activation
