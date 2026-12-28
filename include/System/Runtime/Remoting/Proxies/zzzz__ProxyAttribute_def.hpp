#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Proxies/ProxyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ProxyAttribute)
namespace System::Runtime::Remoting::Activation {
class IConstructionCallMessage;
}
namespace System::Runtime::Remoting::Contexts {
class Context;
}
namespace System::Runtime::Remoting::Contexts {
class IContextAttribute;
}
namespace System::Runtime::Remoting::Proxies {
class RealProxy;
}
namespace System::Runtime::Remoting {
class ObjRef;
}
namespace System {
class MarshalByRefObject;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Runtime::Remoting::Proxies {
class ProxyAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Proxies::ProxyAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Proxies::ProxyAttribute*, "System.Runtime.Remoting.Proxies", "ProxyAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// [ComVisible(true)]
// Dependencies System.Attribute
namespace System::Runtime::Remoting::Proxies {
// Is value type: false
// CS Name: System.Runtime.Remoting.Proxies.ProxyAttribute
class CORDL_TYPE ProxyAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::Remoting::Contexts::IContextAttribute"
  constexpr operator ::System::Runtime::Remoting::Contexts::IContextAttribute*() noexcept;

  /// @brief Method CreateInstance, addr 0x5f6cee8, size 0x104, virtual true, abstract: false, final false
  inline ::System::MarshalByRefObject* CreateInstance(::System::Type* serverType);

  /// @brief Method CreateProxy, addr 0x5f6cfec, size 0x60, virtual true, abstract: false, final false
  inline ::System::Runtime::Remoting::Proxies::RealProxy* CreateProxy(::System::Runtime::Remoting::ObjRef* objRef, ::System::Type* serverType, ::System::Object* serverObject,
                                                                      ::System::Runtime::Remoting::Contexts::Context* serverContext);

  /// [ComVisible(true)]
  /// @brief Method GetPropertiesForNewContext, addr 0x5f6d04c, size 0x4, virtual true, abstract: false, final true
  inline void GetPropertiesForNewContext(::System::Runtime::Remoting::Activation::IConstructionCallMessage* msg);

  /// [ComVisible(true)]
  /// @brief Method IsContextOK, addr 0x5f6d050, size 0x8, virtual true, abstract: false, final true
  inline bool IsContextOK(::System::Runtime::Remoting::Contexts::Context* ctx, ::System::Runtime::Remoting::Activation::IConstructionCallMessage* msg);

  /// @brief Convert to "::System::Runtime::Remoting::Contexts::IContextAttribute"
  constexpr ::System::Runtime::Remoting::Contexts::IContextAttribute* i___System__Runtime__Remoting__Contexts__IContextAttribute() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProxyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProxyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProxyAttribute(ProxyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProxyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProxyAttribute(ProxyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3102 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Remoting::Proxies::ProxyAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Proxies
