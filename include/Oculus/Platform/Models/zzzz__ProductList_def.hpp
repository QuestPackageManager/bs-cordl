#pragma once
// IWYU pragma private; include "Oculus/Platform/Models/ProductList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/Models/zzzz__DeserializableList_1_def.hpp"
CORDL_MODULE_EXPORT(ProductList)
namespace Oculus::Platform::Models {
class Product;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform::Models {
class ProductList;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::Models::ProductList*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::Models::ProductList*, "Oculus.Platform.Models", "ProductList");
// Dependencies Oculus.Platform.Models.DeserializableList`1<T>
namespace Oculus::Platform::Models {
// Is value type: false
// CS Name: Oculus.Platform.Models.ProductList
class CORDL_TYPE ProductList : public ::Oculus::Platform::Models::DeserializableList_1<::Oculus::Platform::Models::Product*> {
public:
  // Declarations
  static inline ::Oculus::Platform::Models::ProductList* New_ctor(::System::IntPtr a);

  /// @brief Method .ctor, addr 0x622f988, size 0x1fc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr a);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProductList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProductList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProductList(ProductList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProductList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProductList(ProductList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18659 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::Models::ProductList) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform::Models
