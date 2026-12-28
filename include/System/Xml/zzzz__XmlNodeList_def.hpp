#pragma once
// IWYU pragma private; include "System/Xml/XmlNodeList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlNodeList)
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::Xml {
class XmlNode;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace System::Xml {
class XmlNodeList;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlNodeList*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlNodeList*, "System.Xml", "XmlNodeList");
// [DefaultMember("ItemOf")]
// Dependencies System.Object
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlNodeList
class CORDL_TYPE XmlNodeList : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Count)) int32_t Count;

  __declspec(property(get = get_ItemOf)) ::System::Xml::XmlNode* ItemOf[];

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method GetEnumerator, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Collections::IEnumerator* GetEnumerator();

  /// @brief Method Item, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Xml::XmlNode* Item(int32_t index);

  static inline ::System::Xml::XmlNodeList* New_ctor();

  /// @brief Method PrivateDisposeNodeList, addr 0x6714c8c, size 0x4, virtual true, abstract: false, final false
  inline void PrivateDisposeNodeList();

  /// @brief Method System.IDisposable.Dispose, addr 0x6714c80, size 0xc, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  /// @brief Method .ctor, addr 0x6706eb4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Count, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t get_Count();

  /// @brief Method get_ItemOf, addr 0x6714c74, size 0xc, virtual true, abstract: false, final false
  inline ::System::Xml::XmlNode* get_ItemOf(int32_t i);

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlNodeList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlNodeList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlNodeList(XmlNodeList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlNodeList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlNodeList(XmlNodeList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11373 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::XmlNodeList) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
