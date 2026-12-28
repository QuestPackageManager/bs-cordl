#pragma once
// IWYU pragma private; include "BGLib/DotnetExtension/CommandLine/ArgumentOption.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/DotnetExtension/CommandLine/zzzz__ArgumentType_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ArgumentOption)
namespace BGLib::DotnetExtension::CommandLine {
struct ArgumentType;
}
namespace BGLib::DotnetExtension::CommandLine {
struct CommandLineParserResult;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace BGLib::DotnetExtension::CommandLine {
struct ArgumentOption;
}
// Write type traits
MARK_VAL_T(::BGLib::DotnetExtension::CommandLine::ArgumentOption);
DEFINE_IL2CPP_CLASS(::BGLib::DotnetExtension::CommandLine::ArgumentOption, "BGLib.DotnetExtension.CommandLine", "ArgumentOption");
// [NullableContext(1)]
// [Nullable(0)]
// [IsReadOnly]
// Dependencies BGLib.DotnetExtension.CommandLine.ArgumentType
namespace BGLib::DotnetExtension::CommandLine {
// Is value type: true
// CS Name: BGLib.DotnetExtension.CommandLine.ArgumentOption
struct CORDL_TYPE ArgumentOption {
public:
  // Declarations
  __declspec(property(get = get_expectsValue)) bool expectsValue;

  __declspec(property(get = get_required)) bool required;

  /// @brief Convert operator to "::System::IEquatable_1<::BGLib::DotnetExtension::CommandLine::ArgumentOption>"
  constexpr operator ::System::IEquatable_1<::BGLib::DotnetExtension::CommandLine::ArgumentOption>*();

  /// [NullableContext(2)]
  /// @brief Method Equals, addr 0x35aa80c, size 0x8c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x35aa698, size 0x174, virtual true, abstract: false, final true
  inline bool Equals(::BGLib::DotnetExtension::CommandLine::ArgumentOption other);

  /// @brief Method GetHashCode, addr 0x35aa898, size 0x154, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToDestinationArguments, addr 0x35aa58c, size 0x9c, virtual false, abstract: false, final false
  inline ::ArrayW<::StringW> ToDestinationArguments(::BGLib::DotnetExtension::CommandLine::CommandLineParserResult commandLineArguments);

  /// @brief Method ValidateArgumentValue, addr 0x35aa378, size 0x214, virtual false, abstract: false, final false
  inline void ValidateArgumentValue(::StringW value);

  /// @brief Method .ctor, addr 0x35aa340, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, ::StringW hint, ::BGLib::DotnetExtension::CommandLine::ArgumentType type, /* [ParamArray] */ ::ArrayW<::StringW> identifiers);

  /// @brief Method get_expectsValue, addr 0x35aa364, size 0x14, virtual false, abstract: false, final false
  inline bool get_expectsValue();

  /// @brief Method get_required, addr 0x35aa350, size 0x14, virtual false, abstract: false, final false
  inline bool get_required();

  /// @brief Convert to "::System::IEquatable_1<::BGLib::DotnetExtension::CommandLine::ArgumentOption>"
  constexpr ::System::IEquatable_1<::BGLib::DotnetExtension::CommandLine::ArgumentOption>* i___System__IEquatable_1___BGLib__DotnetExtension__CommandLine__ArgumentOption_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ArgumentOption();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "identifiers", ty: "::ArrayW<::StringW>", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "hint", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "type", ty:
  // "::BGLib::DotnetExtension::CommandLine::ArgumentType", modifiers: "", def_value: None, comment: None }]
  constexpr ArgumentOption(::StringW name, ::ArrayW<::StringW> identifiers, ::StringW hint, ::BGLib::DotnetExtension::CommandLine::ArgumentType type) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21333 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field identifiers, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<::StringW> identifiers;

  /// @brief Field hint, offset: 0x10, size: 0x8, def value: None
  ::StringW hint;

  /// @brief Field type, offset: 0x18, size: 0x4, def value: None
  ::BGLib::DotnetExtension::CommandLine::ArgumentType type;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::DotnetExtension::CommandLine::ArgumentOption, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BGLib::DotnetExtension::CommandLine::ArgumentOption, identifiers) == 0x8, "Offset mismatch!");

static_assert(offsetof(::BGLib::DotnetExtension::CommandLine::ArgumentOption, hint) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BGLib::DotnetExtension::CommandLine::ArgumentOption, type) == 0x18, "Offset mismatch!");

static_assert(sizeof(::BGLib::DotnetExtension::CommandLine::ArgumentOption) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::DotnetExtension::CommandLine
