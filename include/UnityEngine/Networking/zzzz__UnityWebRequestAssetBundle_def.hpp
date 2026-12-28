#pragma once
// IWYU pragma private; include "UnityEngine/Networking/UnityWebRequestAssetBundle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnityWebRequestAssetBundle)
namespace System {
class Uri;
}
namespace UnityEngine::Networking {
class UnityWebRequest;
}
namespace UnityEngine {
struct CachedAssetBundle;
}
// Forward declare root types
namespace UnityEngine::Networking {
class UnityWebRequestAssetBundle;
}
// Write type traits
MARK_REF_T(::UnityEngine::Networking::UnityWebRequestAssetBundle*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Networking::UnityWebRequestAssetBundle*, "UnityEngine.Networking", "UnityWebRequestAssetBundle");
// Dependencies System.Object
namespace UnityEngine::Networking {
// Is value type: false
// CS Name: UnityEngine.Networking.UnityWebRequestAssetBundle
class CORDL_TYPE UnityWebRequestAssetBundle : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetAssetBundle, addr 0x72e657c, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Networking::UnityWebRequest* GetAssetBundle(::StringW uri);

  /// @brief Method GetAssetBundle, addr 0x72e6584, size 0xc8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Networking::UnityWebRequest* GetAssetBundle(::StringW uri, uint32_t crc);

  /// @brief Method GetAssetBundle, addr 0x72e664c, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Networking::UnityWebRequest* GetAssetBundle(::System::Uri* uri);

  /// @brief Method GetAssetBundle, addr 0x72e6750, size 0x104, virtual false, abstract: false, final false
  static inline ::UnityEngine::Networking::UnityWebRequest* GetAssetBundle(::System::Uri* uri, ::UnityEngine::CachedAssetBundle cachedAssetBundle, uint32_t crc);

  /// @brief Method GetAssetBundle, addr 0x72e6654, size 0xe4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Networking::UnityWebRequest* GetAssetBundle(::System::Uri* uri, uint32_t crc);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityWebRequestAssetBundle();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityWebRequestAssetBundle", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityWebRequestAssetBundle(UnityWebRequestAssetBundle&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityWebRequestAssetBundle", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityWebRequestAssetBundle(UnityWebRequestAssetBundle const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23857 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Networking::UnityWebRequestAssetBundle) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Networking
