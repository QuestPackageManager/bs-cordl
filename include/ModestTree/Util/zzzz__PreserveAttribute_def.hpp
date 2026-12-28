#pragma once
// IWYU pragma private; include "ModestTree/Util/PreserveAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(PreserveAttribute)
// Forward declare root types
namespace ModestTree::Util {
class PreserveAttribute;
}
// Write type traits
MARK_REF_T(::ModestTree::Util::PreserveAttribute*);
DEFINE_IL2CPP_CLASS(::ModestTree::Util::PreserveAttribute*, "ModestTree.Util", "PreserveAttribute");
// [AttributeUsage((System.AttributeTargets)32767, AllowMultiple = false)]
// Dependencies System.Attribute
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.PreserveAttribute
class CORDL_TYPE PreserveAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::ModestTree::Util::PreserveAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7304c4c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PreserveAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PreserveAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PreserveAttribute(PreserveAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PreserveAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PreserveAttribute(PreserveAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14999 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ModestTree::Util::PreserveAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
