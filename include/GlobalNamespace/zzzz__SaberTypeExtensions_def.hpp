#pragma once
// IWYU pragma private; include "GlobalNamespace/SaberTypeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SaberTypeExtensions)
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
struct SaberType;
}
namespace UnityEngine::XR {
struct XRNode;
}
// Forward declare root types
namespace GlobalNamespace {
class SaberTypeExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SaberTypeExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SaberTypeExtensions*, "", "SaberTypeExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SaberTypeExtensions
class CORDL_TYPE SaberTypeExtensions : public ::System::Object {
public:
  // Declarations
  /// @brief Method MainSaber, addr 0x3a24fa4, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SaberType MainSaber(bool leftHanded);

  /// [Extension]
  /// @brief Method MatchesColorType, addr 0x3a22468, size 0x20, virtual false, abstract: false, final false
  static inline bool MatchesColorType(::GlobalNamespace::SaberType saberType, ::GlobalNamespace::ColorType colorType);

  /// [Extension]
  /// @brief Method Node, addr 0x3a24f94, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::XR::XRNode Node(::GlobalNamespace::SaberType saberType);

  /// [Extension]
  /// @brief Method ToColorType, addr 0x3a250a8, size 0x80, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::ColorType ToColorType(::GlobalNamespace::SaberType saberType);

  /// [Extension]
  /// @brief Method ToHandString, addr 0x3a24fb0, size 0x78, virtual false, abstract: false, final false
  static inline ::StringW ToHandString(::GlobalNamespace::SaberType saberType);

  /// [Extension]
  /// @brief Method ToSaberType, addr 0x3a25028, size 0x80, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SaberType ToSaberType(::GlobalNamespace::ColorType colorType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SaberTypeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SaberTypeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SaberTypeExtensions(SaberTypeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SaberTypeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SaberTypeExtensions(SaberTypeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21974 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::SaberTypeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
