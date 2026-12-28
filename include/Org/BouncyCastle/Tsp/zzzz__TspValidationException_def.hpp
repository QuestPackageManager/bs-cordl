#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Tsp/TspValidationException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Tsp/zzzz__TspException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TspValidationException)
// Forward declare root types
namespace Org::BouncyCastle::Tsp {
class TspValidationException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Tsp::TspValidationException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Tsp::TspValidationException*, "Org.BouncyCastle.Tsp", "TspValidationException");
// Dependencies Org.BouncyCastle.Tsp.TspException
namespace Org::BouncyCastle::Tsp {
// Is value type: false
// CS Name: Org.BouncyCastle.Tsp.TspValidationException
class CORDL_TYPE TspValidationException : public ::Org::BouncyCastle::Tsp::TspException {
public:
  // Declarations
  __declspec(property(get = get_FailureCode)) int32_t FailureCode;

  /// @brief Field failureCode, offset 0x8c, size 0x4
  __declspec(property(get = __cordl_internal_get_failureCode, put = __cordl_internal_set_failureCode)) int32_t failureCode;

  static inline ::Org::BouncyCastle::Tsp::TspValidationException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::Tsp::TspValidationException* New_ctor(::StringW message, int32_t failureCode);

  constexpr int32_t const& __cordl_internal_get_failureCode() const;

  constexpr int32_t& __cordl_internal_get_failureCode();

  constexpr void __cordl_internal_set_failureCode(int32_t value);

  /// @brief Method .ctor, addr 0x38bbb04, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x38ba6b8, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, int32_t failureCode);

  /// @brief Method get_FailureCode, addr 0x38c169c, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_FailureCode();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TspValidationException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TspValidationException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TspValidationException(TspValidationException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TspValidationException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TspValidationException(TspValidationException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1776 };

  /// @brief Field failureCode, offset: 0x8c, size: 0x4, def value: None
  int32_t ___failureCode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Tsp::TspValidationException, ___failureCode) == 0x8c, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Tsp::TspValidationException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Tsp
