#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/SnakeCaseNamingStrategy.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Serialization/zzzz__NamingStrategy_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SnakeCaseNamingStrategy)
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class SnakeCaseNamingStrategy;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy*, "Newtonsoft.Json.Serialization", "SnakeCaseNamingStrategy");
// Dependencies Newtonsoft.Json.Serialization.NamingStrategy
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.SnakeCaseNamingStrategy
class CORDL_TYPE SnakeCaseNamingStrategy : public ::Newtonsoft::Json::Serialization::NamingStrategy {
public:
  // Declarations
  static inline ::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy* New_ctor();

  static inline ::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy* New_ctor(bool processDictionaryKeys, bool overrideSpecifiedNames);

  static inline ::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy* New_ctor(bool processDictionaryKeys, bool overrideSpecifiedNames, bool processExtensionDataNames);

  /// [NullableContext(1)]
  /// @brief Method ResolvePropertyName, addr 0x6198160, size 0xc, virtual true, abstract: false, final false
  inline ::StringW ResolvePropertyName(::StringW name);

  /// @brief Method .ctor, addr 0x619815c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6198140, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(bool processDictionaryKeys, bool overrideSpecifiedNames);

  /// @brief Method .ctor, addr 0x619814c, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(bool processDictionaryKeys, bool overrideSpecifiedNames, bool processExtensionDataNames);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SnakeCaseNamingStrategy();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SnakeCaseNamingStrategy", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SnakeCaseNamingStrategy(SnakeCaseNamingStrategy&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SnakeCaseNamingStrategy", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SnakeCaseNamingStrategy(SnakeCaseNamingStrategy const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13780 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Serialization::SnakeCaseNamingStrategy) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
