#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JTokenEqualityComparer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(JTokenEqualityComparer)
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace System::Collections::Generic {
template <typename T> class IEqualityComparer_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Linq {
class JTokenEqualityComparer;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JTokenEqualityComparer*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JTokenEqualityComparer*, "Newtonsoft.Json.Linq", "JTokenEqualityComparer");
// Dependencies System.Object
namespace Newtonsoft::Json::Linq {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JTokenEqualityComparer
class CORDL_TYPE JTokenEqualityComparer : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::Collections::Generic::IEqualityComparer_1<::Newtonsoft::Json::Linq::JToken*>"
  constexpr operator ::System::Collections::Generic::IEqualityComparer_1<::Newtonsoft::Json::Linq::JToken*>*() noexcept;

  /// [NullableContext(2)]
  /// @brief Method Equals, addr 0x61c3958, size 0x9c, virtual true, abstract: false, final true
  inline bool Equals(::Newtonsoft::Json::Linq::JToken* x, ::Newtonsoft::Json::Linq::JToken* y);

  /// [NullableContext(1)]
  /// @brief Method GetHashCode, addr 0x61c39f4, size 0x24, virtual true, abstract: false, final true
  inline int32_t GetHashCode(::Newtonsoft::Json::Linq::JToken* obj);

  static inline ::Newtonsoft::Json::Linq::JTokenEqualityComparer* New_ctor();

  /// @brief Method .ctor, addr 0x61c3a18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::Collections::Generic::IEqualityComparer_1<::Newtonsoft::Json::Linq::JToken*>"
  constexpr ::System::Collections::Generic::IEqualityComparer_1<::Newtonsoft::Json::Linq::JToken*>* i___System__Collections__Generic__IEqualityComparer_1___Newtonsoft__Json__Linq__JToken__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JTokenEqualityComparer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JTokenEqualityComparer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JTokenEqualityComparer(JTokenEqualityComparer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JTokenEqualityComparer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JTokenEqualityComparer(JTokenEqualityComparer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13858 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Linq::JTokenEqualityComparer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq
