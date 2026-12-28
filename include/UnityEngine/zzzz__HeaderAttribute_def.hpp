#pragma once
// IWYU pragma private; include "UnityEngine/HeaderAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(HeaderAttribute)
// Forward declare root types
namespace UnityEngine {
class HeaderAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::HeaderAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::HeaderAttribute*, "UnityEngine", "HeaderAttribute");
// [AttributeUsage((System.AttributeTargets)384, Inherited = true, AllowMultiple = true)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.HeaderAttribute
class CORDL_TYPE HeaderAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field header, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_header, put = __cordl_internal_set_header)) ::StringW header;

  static inline ::UnityEngine::HeaderAttribute* New_ctor(::StringW header);

  constexpr ::StringW const& __cordl_internal_get_header() const;

  constexpr ::StringW& __cordl_internal_get_header();

  constexpr void __cordl_internal_set_header(::StringW value);

  /// @brief Method .ctor, addr 0x6f57218, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::StringW header);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HeaderAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HeaderAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HeaderAttribute(HeaderAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HeaderAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HeaderAttribute(HeaderAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9871 };

  /// @brief Field header, offset: 0x18, size: 0x8, def value: None
  ::StringW ___header;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::HeaderAttribute, ___header) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::HeaderAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
