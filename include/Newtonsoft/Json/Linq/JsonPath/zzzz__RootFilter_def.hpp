#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JsonPath/RootFilter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Linq/JsonPath/zzzz__PathFilter_def.hpp"
CORDL_MODULE_EXPORT(RootFilter)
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
class RootFilter;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JsonPath::RootFilter*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JsonPath::RootFilter*, "Newtonsoft.Json.Linq.JsonPath", "RootFilter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Linq.JsonPath.PathFilter
namespace Newtonsoft::Json::Linq::JsonPath {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JsonPath.RootFilter
class CORDL_TYPE RootFilter : public ::Newtonsoft::Json::Linq::JsonPath::PathFilter {
public:
  // Declarations
  /// @brief Field Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Instance, put = setStaticF_Instance)) ::Newtonsoft::Json::Linq::JsonPath::RootFilter* Instance;

  /// @brief Method ExecuteFilter, addr 0x61d2edc, size 0x94, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* ExecuteFilter(::Newtonsoft::Json::Linq::JToken* root,
                                                                                                         ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* current,
                                                                                                         /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  static inline ::Newtonsoft::Json::Linq::JsonPath::RootFilter* New_ctor();

  /// @brief Method .ctor, addr 0x61d2ed8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Newtonsoft::Json::Linq::JsonPath::RootFilter* getStaticF_Instance();

  static inline void setStaticF_Instance(::Newtonsoft::Json::Linq::JsonPath::RootFilter* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RootFilter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RootFilter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RootFilter(RootFilter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RootFilter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RootFilter(RootFilter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13888 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Linq::JsonPath::RootFilter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq::JsonPath
