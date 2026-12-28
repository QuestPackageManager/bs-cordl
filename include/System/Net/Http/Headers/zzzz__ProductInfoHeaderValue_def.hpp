#pragma once
// IWYU pragma private; include "System/Net/Http/Headers/ProductInfoHeaderValue.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ProductInfoHeaderValue)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Net::Http::Headers {
class Lexer;
}
namespace System::Net::Http::Headers {
class ProductHeaderValue;
}
namespace System {
class ICloneable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net::Http::Headers {
class ProductInfoHeaderValue;
}
// Write type traits
MARK_REF_T(::System::Net::Http::Headers::ProductInfoHeaderValue*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::Headers::ProductInfoHeaderValue*, "System.Net.Http.Headers", "ProductInfoHeaderValue");
// Dependencies System.Object
namespace System::Net::Http::Headers {
// Is value type: false
// CS Name: System.Net.Http.Headers.ProductInfoHeaderValue
class CORDL_TYPE ProductInfoHeaderValue : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Comment, put = set_Comment)) ::StringW Comment;

  __declspec(property(get = get_Product, put = set_Product)) ::System::Net::Http::Headers::ProductHeaderValue* Product;

  /// @brief Field <Comment>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Comment_k__BackingField, put = __cordl_internal_set__Comment_k__BackingField)) ::StringW _Comment_k__BackingField;

  /// @brief Field <Product>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Product_k__BackingField,
                      put = __cordl_internal_set__Product_k__BackingField)) ::System::Net::Http::Headers::ProductHeaderValue* _Product_k__BackingField;

  /// @brief Convert operator to "::System::ICloneable"
  constexpr operator ::System::ICloneable*() noexcept;

  /// @brief Method Equals, addr 0x652e2d0, size 0xc0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x652e390, size 0x28, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::System::Net::Http::Headers::ProductInfoHeaderValue* New_ctor();

  static inline ::System::Net::Http::Headers::ProductInfoHeaderValue* New_ctor(::System::Net::Http::Headers::ProductHeaderValue* product);

  /// @brief Method System.ICloneable.Clone, addr 0x652e2cc, size 0x4, virtual true, abstract: false, final true
  inline ::System::Object* System_ICloneable_Clone();

  /// @brief Method ToString, addr 0x652e748, size 0x20, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method TryParse, addr 0x652e3b8, size 0x1b4, virtual false, abstract: false, final false
  static inline bool TryParse(::StringW input, int32_t minimalCount, ::by_ref<::System::Collections::Generic::List_1<::System::Net::Http::Headers::ProductInfoHeaderValue*>*> result);

  /// @brief Method TryParseElement, addr 0x652e56c, size 0x1dc, virtual false, abstract: false, final false
  static inline bool TryParseElement(::System::Net::Http::Headers::Lexer* lexer, ::by_ref<::System::Net::Http::Headers::ProductInfoHeaderValue*> parsedValue);

  constexpr ::StringW const& __cordl_internal_get__Comment_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Comment_k__BackingField();

  constexpr ::System::Net::Http::Headers::ProductHeaderValue* const& __cordl_internal_get__Product_k__BackingField() const;

  constexpr ::System::Net::Http::Headers::ProductHeaderValue*& __cordl_internal_get__Product_k__BackingField();

  constexpr void __cordl_internal_set__Comment_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Product_k__BackingField(::System::Net::Http::Headers::ProductHeaderValue* value);

  /// @brief Method .ctor, addr 0x652e2a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x652e264, size 0x44, virtual false, abstract: false, final false
  inline void _ctor(::System::Net::Http::Headers::ProductHeaderValue* product);

  /// [CompilerGenerated]
  /// @brief Method get_Comment, addr 0x652e2ac, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Comment();

  /// [CompilerGenerated]
  /// @brief Method get_Product, addr 0x652e2bc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::Http::Headers::ProductHeaderValue* get_Product();

  /// @brief Convert to "::System::ICloneable"
  constexpr ::System::ICloneable* i___System__ICloneable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_Comment, addr 0x652e2b4, size 0x8, virtual false, abstract: false, final false
  inline void set_Comment(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_Product, addr 0x652e2c4, size 0x8, virtual false, abstract: false, final false
  inline void set_Product(::System::Net::Http::Headers::ProductHeaderValue* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProductInfoHeaderValue();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProductInfoHeaderValue", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProductInfoHeaderValue(ProductInfoHeaderValue&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProductInfoHeaderValue", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProductInfoHeaderValue(ProductInfoHeaderValue const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21052 };

  /// [CompilerGenerated]
  /// @brief Field <Comment>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Comment_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Product>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Net::Http::Headers::ProductHeaderValue* ____Product_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::Http::Headers::ProductInfoHeaderValue, ____Comment_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Net::Http::Headers::ProductInfoHeaderValue, ____Product_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Net::Http::Headers::ProductInfoHeaderValue) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http::Headers
