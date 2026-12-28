#pragma once
// IWYU pragma private; include "LiteNetLib/Utils/ParseException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ParseException)
// Forward declare root types
namespace LiteNetLib::Utils {
class ParseException;
}
// Write type traits
MARK_REF_T(::LiteNetLib::Utils::ParseException*);
DEFINE_IL2CPP_CLASS(::LiteNetLib::Utils::ParseException*, "LiteNetLib.Utils", "ParseException");
// Dependencies System.Exception
namespace LiteNetLib::Utils {
// Is value type: false
// CS Name: LiteNetLib.Utils.ParseException
class CORDL_TYPE ParseException : public ::System::Exception {
public:
  // Declarations
  static inline ::LiteNetLib::Utils::ParseException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x5ce3498, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ParseException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ParseException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ParseException(ParseException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ParseException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ParseException(ParseException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20655 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::LiteNetLib::Utils::ParseException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace LiteNetLib::Utils
