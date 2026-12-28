#pragma once
// IWYU pragma private; include "System/ObjectDisposedException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__InvalidOperationException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ObjectDisposedException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class ObjectDisposedException;
}
// Write type traits
MARK_REF_T(::System::ObjectDisposedException*);
DEFINE_IL2CPP_CLASS(::System::ObjectDisposedException*, "System", "ObjectDisposedException");
// Dependencies System.InvalidOperationException
namespace System {
// Is value type: false
// CS Name: System.ObjectDisposedException
class CORDL_TYPE ObjectDisposedException : public ::System::InvalidOperationException {
public:
  // Declarations
  __declspec(property(get = get_Message)) ::StringW Message;

  __declspec(property(get = get_ObjectName)) ::StringW ObjectName;

  /// @brief Field _objectName, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__objectName, put = __cordl_internal_set__objectName)) ::StringW _objectName;

  /// @brief Method GetObjectData, addr 0x6094ba8, size 0xc8, virtual true, abstract: false, final false
  inline void GetObjectData(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::ObjectDisposedException* New_ctor();

  static inline ::System::ObjectDisposedException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::ObjectDisposedException* New_ctor(::StringW objectName);

  static inline ::System::ObjectDisposedException* New_ctor(::StringW objectName, ::StringW message);

  constexpr ::StringW const& __cordl_internal_get__objectName() const;

  constexpr ::StringW& __cordl_internal_get__objectName();

  constexpr void __cordl_internal_set__objectName(::StringW value);

  /// @brief Method .ctor, addr 0x6094a18, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6094b18, size 0x90, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x6094aac, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW objectName);

  /// @brief Method .ctor, addr 0x6094a78, size 0x34, virtual false, abstract: false, final false
  inline void _ctor(::StringW objectName, ::StringW message);

  /// @brief Method get_Message, addr 0x6094ccc, size 0xb4, virtual true, abstract: false, final false
  inline ::StringW get_Message();

  /// @brief Method get_ObjectName, addr 0x6094c70, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_ObjectName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ObjectDisposedException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ObjectDisposedException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ObjectDisposedException(ObjectDisposedException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ObjectDisposedException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ObjectDisposedException(ObjectDisposedException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2457 };

  /// @brief Field _objectName, offset: 0x90, size: 0x8, def value: None
  ::StringW ____objectName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ObjectDisposedException, ____objectName) == 0x90, "Offset mismatch!");

static_assert(sizeof(::System::ObjectDisposedException) == 0x98, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
