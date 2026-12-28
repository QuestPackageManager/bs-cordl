#pragma once
// IWYU pragma private; include "Oculus/Platform/DeviceApplicationIntegrity.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DeviceApplicationIntegrity)
namespace Oculus::Platform {
template <typename T> class Request_1;
}
// Forward declare root types
namespace Oculus::Platform {
class DeviceApplicationIntegrity;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::DeviceApplicationIntegrity*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::DeviceApplicationIntegrity*, "Oculus.Platform", "DeviceApplicationIntegrity");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.DeviceApplicationIntegrity
class CORDL_TYPE DeviceApplicationIntegrity : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetIntegrityToken, addr 0x6225820, size 0x168, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::StringW>* GetIntegrityToken(::StringW challenge_nonce);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DeviceApplicationIntegrity();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DeviceApplicationIntegrity", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DeviceApplicationIntegrity(DeviceApplicationIntegrity&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DeviceApplicationIntegrity", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DeviceApplicationIntegrity(DeviceApplicationIntegrity const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18529 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::DeviceApplicationIntegrity) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
