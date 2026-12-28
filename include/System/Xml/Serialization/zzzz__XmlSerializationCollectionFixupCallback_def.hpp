#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlSerializationCollectionFixupCallback.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(XmlSerializationCollectionFixupCallback)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Serialization {
class XmlSerializationCollectionFixupCallback;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlSerializationCollectionFixupCallback*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlSerializationCollectionFixupCallback*, "System.Xml.Serialization", "XmlSerializationCollectionFixupCallback");
// Dependencies System.MulticastDelegate
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlSerializationCollectionFixupCallback
class CORDL_TYPE XmlSerializationCollectionFixupCallback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x674959c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* collection, ::System::Object* collectionItems);

  static inline ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6749454, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSerializationCollectionFixupCallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSerializationCollectionFixupCallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSerializationCollectionFixupCallback(XmlSerializationCollectionFixupCallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSerializationCollectionFixupCallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSerializationCollectionFixupCallback(XmlSerializationCollectionFixupCallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11493 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Serialization::XmlSerializationCollectionFixupCallback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
