#pragma once
// IWYU pragma private; include "System/Net/NetEventSource.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Diagnostics/Tracing/zzzz__EventKeywords_def.hpp"
#include "System/Diagnostics/Tracing/zzzz__EventSource_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NetEventSource)
namespace System::Net {
class NetEventSource_Keywords;
}
namespace System {
class FormattableString;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net {
class NetEventSource;
}
namespace System::Net {
class NetEventSource_Keywords;
}
// Write type traits
MARK_REF_T(::System::Net::NetEventSource*);
MARK_REF_T(::System::Net::NetEventSource_Keywords*);
DEFINE_IL2CPP_CLASS(::System::Net::NetEventSource*, "System.Net", "NetEventSource");
DEFINE_IL2CPP_CLASS(::System::Net::NetEventSource_Keywords*, "System.Net", "NetEventSource/Keywords");
// Dependencies System.Diagnostics.Tracing.EventKeywords, System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.NetEventSource/Keywords
class CORDL_TYPE NetEventSource_Keywords : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetEventSource_Keywords();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetEventSource_Keywords", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetEventSource_Keywords(NetEventSource_Keywords&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetEventSource_Keywords", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetEventSource_Keywords(NetEventSource_Keywords const&) = delete;

  /// @brief Field Debug value: I64(2)
  static ::System::Diagnostics::Tracing::EventKeywords const Debug;

  /// @brief Field Default value: I64(1)
  static ::System::Diagnostics::Tracing::EventKeywords const Default;

  /// @brief Field EnterExit value: I64(4)
  static ::System::Diagnostics::Tracing::EventKeywords const EnterExit;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12386 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetEventSource_Keywords) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
// Dependencies System.Diagnostics.Tracing.EventSource
namespace System::Net {
// Is value type: false
// CS Name: System.Net.NetEventSource
class CORDL_TYPE NetEventSource : public ::System::Diagnostics::Tracing::EventSource {
public:
  // Declarations
  using Keywords = ::System::Net::NetEventSource_Keywords;

  /// @brief Field Log, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Log, put = setStaticF_Log)) ::System::Net::NetEventSource* Log;

  /// [NonEvent]
  /// @brief Method Associate, addr 0x6845e4c, size 0xb8, virtual false, abstract: false, final false
  static inline void Associate(::System::Object* first, ::System::Object* second, /* [CallerMemberName] */ ::StringW memberName);

  /// [Event(3, Level = (System.Diagnostics.Tracing.EventLevel)4, Keywords = (System.Diagnostics.Tracing.EventKeywords)1, Message = "[{2}]<-->[{3}]")]
  /// @brief Method Associate, addr 0x6845f04, size 0x84, virtual false, abstract: false, final false
  inline void Associate(::StringW thisOrContextObject, ::StringW memberName, ::StringW first, ::StringW second);

  /// [Event(6, Level = (System.Diagnostics.Tracing.EventLevel)1, Keywords = (System.Diagnostics.Tracing.EventKeywords)2)]
  /// @brief Method CriticalFailure, addr 0x6845dc4, size 0x88, virtual false, abstract: false, final false
  inline void CriticalFailure(::StringW thisOrContextObject, ::StringW memberName, ::StringW message);

  /// [Event(1, Level = (System.Diagnostics.Tracing.EventLevel)4, Keywords = (System.Diagnostics.Tracing.EventKeywords)4)]
  /// @brief Method Enter, addr 0x6845278, size 0x88, virtual false, abstract: false, final false
  inline void Enter(::StringW thisOrContextObject, ::StringW memberName, ::StringW parameters);

  /// [NonEvent]
  /// @brief Method Enter, addr 0x684583c, size 0x150, virtual false, abstract: false, final false
  static inline void Enter(::System::Object* thisOrContextObject, ::System::Object* arg0, ::System::Object* arg1, ::System::Object* arg2, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Enter, addr 0x6845300, size 0x11c, virtual false, abstract: false, final false
  static inline void Enter(::System::Object* thisOrContextObject, ::System::Object* arg0, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Enter, addr 0x6844d2c, size 0xf8, virtual false, abstract: false, final false
  static inline void Enter(::System::Object* thisOrContextObject, ::System::FormattableString* formattableString, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Error, addr 0x6845c68, size 0xd4, virtual false, abstract: false, final false
  static inline void Error(::System::Object* thisOrContextObject, ::System::Object* message, /* [CallerMemberName] */ ::StringW memberName);

  /// [Event(5, Level = (System.Diagnostics.Tracing.EventLevel)3, Keywords = (System.Diagnostics.Tracing.EventKeywords)1)]
  /// @brief Method ErrorMessage, addr 0x6845d3c, size 0x88, virtual false, abstract: false, final false
  inline void ErrorMessage(::StringW thisOrContextObject, ::StringW memberName, ::StringW message);

  /// [Event(2, Level = (System.Diagnostics.Tracing.EventLevel)4, Keywords = (System.Diagnostics.Tracing.EventKeywords)4)]
  /// @brief Method Exit, addr 0x6845a84, size 0x88, virtual false, abstract: false, final false
  inline void Exit(::StringW thisOrContextObject, ::StringW memberName, ::StringW result);

  /// [NonEvent]
  /// @brief Method Exit, addr 0x6845b0c, size 0xd4, virtual false, abstract: false, final false
  static inline void Exit(::System::Object* thisOrContextObject, ::System::Object* arg0, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Exit, addr 0x684598c, size 0xf8, virtual false, abstract: false, final false
  static inline void Exit(::System::Object* thisOrContextObject, ::System::FormattableString* formattableString, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Fail, addr 0x6843608, size 0xd4, virtual false, abstract: false, final false
  static inline void Fail(::System::Object* thisOrContextObject, ::System::Object* message, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Format, addr 0x6844f20, size 0x358, virtual false, abstract: false, final false
  static inline ::StringW Format(::System::FormattableString* s);

  /// [NonEvent]
  /// @brief Method Format, addr 0x684541c, size 0x420, virtual false, abstract: false, final false
  static inline ::System::Object* Format(::System::Object* value);

  /// [NonEvent]
  /// @brief Method GetHashCode, addr 0x6845fd8, size 0x14, virtual false, abstract: false, final false
  static inline int32_t GetHashCode(::System::Object* value);

  /// [NonEvent]
  /// @brief Method IdOf, addr 0x6844e24, size 0xfc, virtual false, abstract: false, final false
  static inline ::StringW IdOf(::System::Object* value);

  /// [Event(4, Level = (System.Diagnostics.Tracing.EventLevel)4, Keywords = (System.Diagnostics.Tracing.EventKeywords)1)]
  /// @brief Method Info, addr 0x6845be0, size 0x88, virtual false, abstract: false, final false
  inline void Info(::StringW thisOrContextObject, ::StringW memberName, ::StringW message);

  /// [NonEvent]
  /// @brief Method Info, addr 0x6843c24, size 0xf8, virtual false, abstract: false, final false
  static inline void Info(::System::Object* thisOrContextObject, ::System::FormattableString* formattableString, /* [CallerMemberName] */ ::StringW memberName);

  /// [NonEvent]
  /// @brief Method Info, addr 0x6843d1c, size 0xd4, virtual false, abstract: false, final false
  static inline void Info(::System::Object* thisOrContextObject, ::System::Object* message, /* [CallerMemberName] */ ::StringW memberName);

  static inline ::System::Net::NetEventSource* New_ctor();

  /// [NonEvent]
  /// @brief Method WriteEvent, addr 0x6845f88, size 0x50, virtual false, abstract: false, final false
  inline void WriteEvent(int32_t eventId, ::StringW arg1, ::StringW arg2, ::StringW arg3, ::StringW arg4);

  /// @brief Method .ctor, addr 0x6845fec, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Net::NetEventSource* getStaticF_Log();

  /// @brief Method get_IsEnabled, addr 0x6843bbc, size 0x68, virtual false, abstract: false, final false
  static inline bool get_IsEnabled();

  static inline void setStaticF_Log(::System::Net::NetEventSource* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetEventSource();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetEventSource", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetEventSource(NetEventSource&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetEventSource", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetEventSource(NetEventSource const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12387 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::NetEventSource) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
