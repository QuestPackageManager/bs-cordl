#pragma once
// IWYU pragma private; include "Oculus/Platform/Media.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Media)
namespace Oculus::Platform::Models {
class ShareMediaResult;
}
namespace Oculus::Platform {
struct MediaContentType;
}
namespace Oculus::Platform {
template <typename T> class Request_1;
}
// Forward declare root types
namespace Oculus::Platform {
class Media;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::Media*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::Media*, "Oculus.Platform", "Media");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.Media
class CORDL_TYPE Media : public ::System::Object {
public:
  // Declarations
  /// @brief Method ShareToFacebook, addr 0x6227f98, size 0x180, virtual false, abstract: false, final false
  static inline ::Oculus::Platform::Request_1<::Oculus::Platform::Models::ShareMediaResult*>* ShareToFacebook(::StringW postTextSuggestion, ::StringW filePath,
                                                                                                              ::Oculus::Platform::MediaContentType contentType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Media();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Media", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Media(Media&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Media", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Media(Media const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18535 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::Media) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
