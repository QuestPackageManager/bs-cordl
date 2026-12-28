#pragma once
// IWYU pragma private; include "Mono/Security/Protocol/Ntlm/NtlmAuthLevel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NtlmAuthLevel)
// Forward declare root types
namespace Mono::Security::Protocol::Ntlm {
struct NtlmAuthLevel;
}
// Write type traits
MARK_VAL_T(::Mono::Security::Protocol::Ntlm::NtlmAuthLevel);
DEFINE_IL2CPP_CLASS(::Mono::Security::Protocol::Ntlm::NtlmAuthLevel, "Mono.Security.Protocol.Ntlm", "NtlmAuthLevel");
// Dependencies
namespace Mono::Security::Protocol::Ntlm {
// Is value type: true
// CS Name: Mono.Security.Protocol.Ntlm.NtlmAuthLevel
struct CORDL_TYPE NtlmAuthLevel {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __NtlmAuthLevel_Unwrapped
  enum struct __NtlmAuthLevel_Unwrapped : int32_t {
    __E_LM_and_NTLM = static_cast<int32_t>(0x0),
    __E_LM_and_NTLM_and_try_NTLMv2_Session = static_cast<int32_t>(0x1),
    __E_NTLM_only = static_cast<int32_t>(0x2),
    __E_NTLMv2_only = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __NtlmAuthLevel_Unwrapped() const noexcept {
    return static_cast<__NtlmAuthLevel_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr NtlmAuthLevel();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr NtlmAuthLevel(int32_t value__) noexcept;

  /// @brief Field LM_and_NTLM value: I32(0)
  static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel const LM_and_NTLM;

  /// @brief Field LM_and_NTLM_and_try_NTLMv2_Session value: I32(1)
  static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel const LM_and_NTLM_and_try_NTLMv2_Session;

  /// @brief Field NTLM_only value: I32(2)
  static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel const NTLM_only;

  /// @brief Field NTLMv2_only value: I32(3)
  static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel const NTLMv2_only;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20031 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Security::Protocol::Ntlm::NtlmAuthLevel, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Security::Protocol::Ntlm::NtlmAuthLevel) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Security::Protocol::Ntlm
