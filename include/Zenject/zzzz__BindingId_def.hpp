#pragma once
// IWYU pragma private; include "Zenject/BindingId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BindingId)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Zenject {
struct BindingId;
}
// Write type traits
MARK_VAL_T(::Zenject::BindingId);
DEFINE_IL2CPP_CLASS(::Zenject::BindingId, "Zenject", "BindingId");
// [DebuggerStepThrough]
// Dependencies
namespace Zenject {
// Is value type: true
// CS Name: Zenject.BindingId
struct CORDL_TYPE BindingId {
public:
  // Declarations
  __declspec(property(get = get_Identifier, put = set_Identifier)) ::System::Object* Identifier;

  __declspec(property(get = get_Type, put = set_Type)) ::System::Type* Type;

  /// @brief Convert operator to "::System::IEquatable_1<::Zenject::BindingId>"
  constexpr operator ::System::IEquatable_1<::Zenject::BindingId>*();

  /// @brief Method Equals, addr 0x7339264, size 0x80, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// @brief Method Equals, addr 0x7339370, size 0x18, virtual true, abstract: false, final true
  inline bool Equals(::Zenject::BindingId that);

  /// @brief Method GetHashCode, addr 0x7339208, size 0x5c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x73390dc, size 0x12c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x73288dc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type, ::System::Object* identifier);

  /// @brief Method get_Identifier, addr 0x73390cc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Object* get_Identifier();

  /// @brief Method get_Type, addr 0x73390bc, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_Type();

  /// @brief Convert to "::System::IEquatable_1<::Zenject::BindingId>"
  constexpr ::System::IEquatable_1<::Zenject::BindingId>* i___System__IEquatable_1___Zenject__BindingId_();

  /// @brief Method op_Equality, addr 0x73392e4, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Equality(::Zenject::BindingId left, ::Zenject::BindingId right);

  /// @brief Method op_Inequality, addr 0x7339388, size 0x18, virtual false, abstract: false, final false
  static inline bool op_Inequality(::Zenject::BindingId left, ::Zenject::BindingId right);

  /// @brief Method set_Identifier, addr 0x73390d4, size 0x8, virtual false, abstract: false, final false
  inline void set_Identifier(::System::Object* value);

  /// @brief Method set_Type, addr 0x73390c4, size 0x8, virtual false, abstract: false, final false
  inline void set_Type(::System::Type* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BindingId();

  // Ctor Parameters [CppParam { name: "_type", ty: "::System::Type*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_identifier", ty: "::System::Object*", modifiers: "",
  // def_value: None, comment: None }]
  constexpr BindingId(::System::Type* _type, ::System::Object* _identifier) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15533 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field _type, offset: 0x0, size: 0x8, def value: None
  ::System::Type* _type;

  /// @brief Field _identifier, offset: 0x8, size: 0x8, def value: None
  ::System::Object* _identifier;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::BindingId, _type) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Zenject::BindingId, _identifier) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Zenject::BindingId) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
