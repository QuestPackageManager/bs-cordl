#pragma once
// IWYU pragma private; include "System/ComponentModel/Component.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MarshalByRefObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Component)
namespace System::ComponentModel {
class EventHandlerList;
}
namespace System::ComponentModel {
class IComponent;
}
namespace System::ComponentModel {
class ISite;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::ComponentModel {
class Component;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::Component*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::Component*, "System.ComponentModel", "Component");
// [ComVisible(true)]
// [DesignerCategory("Component")]
// [ClassInterface((System.Runtime.InteropServices.ClassInterfaceType)1)]
// Dependencies System.MarshalByRefObject
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.Component
class CORDL_TYPE Component : public ::System::MarshalByRefObject {
public:
  // Declarations
  __declspec(property(get = get_CanRaiseEvents)) bool CanRaiseEvents;

  __declspec(property(get = get_CanRaiseEventsInternal)) bool CanRaiseEventsInternal;

  /// [DesignerSerializationVisibility((System.ComponentModel.DesignerSerializationVisibility)0)]
  /// @brief [Browsable(false)]
  __declspec(property(get = get_DesignMode)) bool DesignMode;

  /// @brief Field EventDisposed, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_EventDisposed, put = setStaticF_EventDisposed)) ::System::Object* EventDisposed;

  /// [Browsable(false)]
  /// @brief [DesignerSerializationVisibility((System.ComponentModel.DesignerSerializationVisibility)0)]
  __declspec(property(get = get_Site)) ::System::ComponentModel::ISite* Site;

  /// @brief Field events, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_events, put = __cordl_internal_set_events)) ::System::ComponentModel::EventHandlerList* events;

  /// @brief Field site, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_site, put = __cordl_internal_set_site)) ::System::ComponentModel::ISite* site;

  /// @brief Convert operator to "::System::ComponentModel::IComponent"
  constexpr operator ::System::ComponentModel::IComponent*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x68177ec, size 0x70, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x681785c, size 0x31c, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// @brief Method Finalize, addr 0x6817780, size 0x50, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method GetService, addr 0x6817b78, size 0xc4, virtual true, abstract: false, final false
  inline ::System::Object* GetService(::System::Type* service);

  static inline ::System::ComponentModel::Component* New_ctor();

  /// @brief Method ToString, addr 0x6817cf0, size 0x13c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::System::ComponentModel::EventHandlerList* const& __cordl_internal_get_events() const;

  constexpr ::System::ComponentModel::EventHandlerList*& __cordl_internal_get_events();

  constexpr ::System::ComponentModel::ISite* const& __cordl_internal_get_site() const;

  constexpr ::System::ComponentModel::ISite*& __cordl_internal_get_site();

  constexpr void __cordl_internal_set_events(::System::ComponentModel::EventHandlerList* value);

  constexpr void __cordl_internal_set_site(::System::ComponentModel::ISite* value);

  /// @brief Method .ctor, addr 0x6817e2c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Object* getStaticF_EventDisposed();

  /// @brief Method get_CanRaiseEvents, addr 0x68177d0, size 0x8, virtual true, abstract: false, final false
  inline bool get_CanRaiseEvents();

  /// @brief Method get_CanRaiseEventsInternal, addr 0x68177d8, size 0xc, virtual false, abstract: false, final false
  inline bool get_CanRaiseEventsInternal();

  /// @brief Method get_DesignMode, addr 0x6817c3c, size 0xb4, virtual false, abstract: false, final false
  inline bool get_DesignMode();

  /// @brief Method get_Site, addr 0x68177e4, size 0x8, virtual true, abstract: false, final false
  inline ::System::ComponentModel::ISite* get_Site();

  /// @brief Convert to "::System::ComponentModel::IComponent"
  constexpr ::System::ComponentModel::IComponent* i___System__ComponentModel__IComponent() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_EventDisposed(::System::Object* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Component();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Component", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Component(Component&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Component", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Component(Component const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12257 };

  /// @brief Field site, offset: 0x18, size: 0x8, def value: None
  ::System::ComponentModel::ISite* ___site;

  /// @brief Field events, offset: 0x20, size: 0x8, def value: None
  ::System::ComponentModel::EventHandlerList* ___events;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::Component, ___site) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::Component, ___events) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::Component) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
