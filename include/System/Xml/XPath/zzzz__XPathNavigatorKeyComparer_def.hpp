#pragma once
// IWYU pragma private; include "System/Xml/XPath/XPathNavigatorKeyComparer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XPathNavigatorKeyComparer)
namespace System::Collections {
class IEqualityComparer;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::XPath {
class XPathNavigatorKeyComparer;
}
// Write type traits
MARK_REF_T(::System::Xml::XPath::XPathNavigatorKeyComparer*);
DEFINE_IL2CPP_CLASS(::System::Xml::XPath::XPathNavigatorKeyComparer*, "System.Xml.XPath", "XPathNavigatorKeyComparer");
// Dependencies System.Object
namespace System::Xml::XPath {
// Is value type: false
// CS Name: System.Xml.XPath.XPathNavigatorKeyComparer
class CORDL_TYPE XPathNavigatorKeyComparer : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::Collections::IEqualityComparer"
  constexpr operator ::System::Collections::IEqualityComparer*() noexcept;

  static inline ::System::Xml::XPath::XPathNavigatorKeyComparer* New_ctor();

  /// @brief Method System.Collections.IEqualityComparer.Equals, addr 0x6736a7c, size 0xe0, virtual true, abstract: false, final true
  inline bool System_Collections_IEqualityComparer_Equals(::System::Object* obj1, ::System::Object* obj2);

  /// @brief Method System.Collections.IEqualityComparer.GetHashCode, addr 0x6736b5c, size 0x1c8, virtual true, abstract: false, final true
  inline int32_t System_Collections_IEqualityComparer_GetHashCode(::System::Object* obj);

  /// @brief Method .ctor, addr 0x6736a78, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::Collections::IEqualityComparer"
  constexpr ::System::Collections::IEqualityComparer* i___System__Collections__IEqualityComparer() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XPathNavigatorKeyComparer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XPathNavigatorKeyComparer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XPathNavigatorKeyComparer(XPathNavigatorKeyComparer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XPathNavigatorKeyComparer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XPathNavigatorKeyComparer(XPathNavigatorKeyComparer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11443 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::XPath::XPathNavigatorKeyComparer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::XPath
