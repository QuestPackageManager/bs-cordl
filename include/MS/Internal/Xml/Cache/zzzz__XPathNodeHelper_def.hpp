#pragma once
// IWYU pragma private; include "MS/Internal/Xml/Cache/XPathNodeHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XPathNodeHelper)
namespace MS::Internal::Xml::Cache {
struct XPathNode;
}
// Forward declare root types
namespace MS::Internal::Xml::Cache {
class XPathNodeHelper;
}
// Write type traits
MARK_REF_T(::MS::Internal::Xml::Cache::XPathNodeHelper*);
DEFINE_IL2CPP_CLASS(::MS::Internal::Xml::Cache::XPathNodeHelper*, "MS.Internal.Xml.Cache", "XPathNodeHelper");
// Dependencies System.Object
namespace MS::Internal::Xml::Cache {
// Is value type: false
// CS Name: MS.Internal.Xml.Cache.XPathNodeHelper
class CORDL_TYPE XPathNodeHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetInScopeNamespaces, addr 0x66c6ff8, size 0xcc, virtual false, abstract: false, final false
  static inline int32_t GetInScopeNamespaces(::ArrayW<::MS::Internal::Xml::Cache::XPathNode> pageElem, int32_t idxElem, ::by_ref<::ArrayW<::MS::Internal::Xml::Cache::XPathNode>> pageNmsp);

  /// @brief Method GetLocalNamespaces, addr 0x66c6f88, size 0x70, virtual false, abstract: false, final false
  static inline int32_t GetLocalNamespaces(::ArrayW<::MS::Internal::Xml::Cache::XPathNode> pageElem, int32_t idxElem, ::by_ref<::ArrayW<::MS::Internal::Xml::Cache::XPathNode>> pageNmsp);

  /// @brief Method GetLocation, addr 0x66c76c4, size 0x38, virtual false, abstract: false, final false
  static inline int32_t GetLocation(::ArrayW<::MS::Internal::Xml::Cache::XPathNode> pageNode, int32_t idxNode);

  /// @brief Method GetNonDescendant, addr 0x66c6aa8, size 0x7c, virtual false, abstract: false, final false
  static inline bool GetNonDescendant(::by_ref<::ArrayW<::MS::Internal::Xml::Cache::XPathNode>> pageNode, ::by_ref<int32_t> idxNode);

  /// @brief Method GetParent, addr 0x66c72d4, size 0x5c, virtual false, abstract: false, final false
  static inline bool GetParent(::by_ref<::ArrayW<::MS::Internal::Xml::Cache::XPathNode>> pageNode, ::by_ref<int32_t> idxNode);

  /// @brief Method GetTextFollowing, addr 0x66c6b24, size 0x168, virtual false, abstract: false, final false
  static inline bool GetTextFollowing(::by_ref<::ArrayW<::MS::Internal::Xml::Cache::XPathNode>> pageCurrent, ::by_ref<int32_t> idxCurrent, ::ArrayW<::MS::Internal::Xml::Cache::XPathNode> pageEnd,
                                      int32_t idxEnd);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XPathNodeHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XPathNodeHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XPathNodeHelper(XPathNodeHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XPathNodeHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XPathNodeHelper(XPathNodeHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11852 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::MS::Internal::Xml::Cache::XPathNodeHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace MS::Internal::Xml::Cache
