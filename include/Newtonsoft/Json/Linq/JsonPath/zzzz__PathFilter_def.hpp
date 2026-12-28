#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JsonPath/PathFilter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PathFilter)
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace Newtonsoft::Json::Linq {
class JsonSelectSettings;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Linq::JsonPath {
class PathFilter;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JsonPath::PathFilter*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JsonPath::PathFilter*, "Newtonsoft.Json.Linq.JsonPath", "PathFilter");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Linq::JsonPath {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JsonPath.PathFilter
class CORDL_TYPE PathFilter : public ::System::Object {
public:
  // Declarations
  /// [NullableContext(1)]
  /// @brief Method ExecuteFilter, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* ExecuteFilter(::Newtonsoft::Json::Linq::JToken* root,
                                                                                                         ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* current,
                                                                                                         /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  /// @brief Method GetNextScanValue, addr 0x61d084c, size 0x98, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::Linq::JToken* GetNextScanValue(/* [Nullable(1)] */ ::Newtonsoft::Json::Linq::JToken* originalParent, ::Newtonsoft::Json::Linq::JToken* container,
                                                                   ::Newtonsoft::Json::Linq::JToken* value);

  /// @brief Method GetTokenIndex, addr 0x61cad08, size 0x2d0, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::Linq::JToken* GetTokenIndex(/* [Nullable(1)] */ ::Newtonsoft::Json::Linq::JToken* t, ::Newtonsoft::Json::Linq::JsonSelectSettings* settings, int32_t index);

  static inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* New_ctor();

  /// @brief Method .ctor, addr 0x61ca658, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PathFilter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PathFilter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PathFilter(PathFilter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PathFilter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PathFilter(PathFilter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13879 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Linq::JsonPath::PathFilter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq::JsonPath
