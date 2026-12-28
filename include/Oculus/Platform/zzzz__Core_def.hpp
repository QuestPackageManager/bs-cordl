#pragma once
// IWYU pragma private; include "Oculus/Platform/Core.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Core)
namespace Oculus::Platform::Models {
class PlatformInitialize;
}
namespace Oculus::Platform {
struct InitConfigOptions;
}
namespace Oculus::Platform {
template <typename T> class Request_1;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
// Forward declare root types
namespace Oculus::Platform {
class Core;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::Core*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::Core*, "Oculus.Platform", "Core");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.Core
class CORDL_TYPE Core : public ::System::Object {
public:
  // Declarations
  /// @brief Field IsPlatformInitialized, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_IsPlatformInitialized, put = setStaticF_IsPlatformInitialized)) bool IsPlatformInitialized;

  /// @brief Field LogMessages, offset 0xffffffff, size 0x1
  __declspec(property(get = getStaticF_LogMessages, put = setStaticF_LogMessages)) bool LogMessages;

  /// @brief Field PlatformUninitializedError, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_PlatformUninitializedError, put = setStaticF_PlatformUninitializedError)) ::StringW PlatformUninitializedError;

  /// @brief Method AsyncInitialize, addr 0x621c3e8, size 0x2d4, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::PlatformInitialize*>*
  AsyncInitialize(::StringW accessToken, ::System::Collections::Generic::Dictionary_2<::Oculus::Platform::InitConfigOptions, bool>* initConfigOptions, ::StringW appId);

  /// @brief Method AsyncInitialize, addr 0x621be3c, size 0x32c, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::PlatformInitialize*>* AsyncInitialize(::StringW appId);

  /// @brief Method ForceInitialized, addr 0x621bb74, size 0x60, virtual false, abstract: false, final false
  static inline void ForceInitialized();

  /// @brief Method GetAppIDFromConfig, addr 0x621bd8c, size 0xb0, virtual false, abstract: false, final false
  static inline ::StringW GetAppIDFromConfig();

  /// @brief Method Initialize, addr 0x621c7b4, size 0x348, virtual false, abstract: false, final false
  static inline void Initialize(::StringW appId);

  /// @brief Method IsInitialized, addr 0x621bb18, size 0x5c, virtual false, abstract: false, final false
  static inline bool IsInitialized();

  static inline ::Oculus::Platform::Core* New_ctor();

  /// @brief Method .ctor, addr 0x621cca8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method getAppID, addr 0x621bbd4, size 0x1b8, virtual false, abstract: false, final false
  static inline ::StringW getAppID(::StringW appId);

  static inline bool getStaticF_IsPlatformInitialized();

  static inline bool getStaticF_LogMessages();

  static inline ::StringW getStaticF_PlatformUninitializedError();

  static inline void setStaticF_IsPlatformInitialized(bool value);

  static inline void setStaticF_LogMessages(bool value);

  static inline void setStaticF_PlatformUninitializedError(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Core();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Core", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Core(Core&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Core", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Core(Core const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18517 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::Core) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
