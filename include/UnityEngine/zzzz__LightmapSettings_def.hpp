#pragma once
// IWYU pragma private; include "UnityEngine/LightmapSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(LightmapSettings)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
struct ColorSpace;
}
namespace UnityEngine {
class LightProbes;
}
namespace UnityEngine {
class LightmapData;
}
namespace UnityEngine {
struct LightmapsModeLegacy;
}
namespace UnityEngine {
struct LightmapsMode;
}
// Forward declare root types
namespace UnityEngine {
class LightmapSettings;
}
// Write type traits
MARK_REF_T(::UnityEngine::LightmapSettings*);
DEFINE_IL2CPP_CLASS(::UnityEngine::LightmapSettings*, "UnityEngine", "LightmapSettings");
// [NativeHeader("Runtime/Graphics/LightmapSettings.h")]
// [StaticAccessor("GetLightmapSettings()")]
// Dependencies UnityEngine.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.LightmapSettings
class CORDL_TYPE LightmapSettings : public ::UnityEngine::Object {
public:
  // Declarations
  static inline ::UnityEngine::LightmapSettings* New_ctor();

  /// [NativeName("ResetAndAwakeFromLoad")]
  /// @brief Method Reset, addr 0x6f01bec, size 0x28, virtual false, abstract: false, final false
  static inline void Reset();

  /// @brief Method .ctor, addr 0x6f018d4, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bakedColorSpace, addr 0x6f01c20, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::ColorSpace get_bakedColorSpace();

  /// @brief Method get_lightProbes, addr 0x6f019f4, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::LightProbes> get_lightProbes();

  /// @brief Method get_lightProbes_Injected, addr 0x6f01b08, size 0x28, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_lightProbes_Injected();

  /// [FreeFunction]
  /// @brief Method get_lightmaps, addr 0x6f0192c, size 0x28, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::LightmapData*> get_lightmaps();

  /// @brief Method get_lightmapsMode, addr 0x6f01990, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::LightmapsMode get_lightmapsMode();

  /// @brief Method get_lightmapsModeLegacy, addr 0x6f01c14, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::LightmapsModeLegacy get_lightmapsModeLegacy();

  /// @brief Method set_bakedColorSpace, addr 0x6f01c70, size 0x4, virtual false, abstract: false, final false
  static inline void set_bakedColorSpace(::UnityEngine::ColorSpace value);

  /// [FreeFunction]
  /// [NativeName("SetLightProbes")]
  /// @brief Method set_lightProbes, addr 0x6f01b30, size 0x80, virtual false, abstract: false, final false
  static inline void set_lightProbes(::UnityEngine::LightProbes* value);

  /// @brief Method set_lightProbes_Injected, addr 0x6f01bb0, size 0x3c, virtual false, abstract: false, final false
  static inline void set_lightProbes_Injected(::System::IntPtr value);

  /// [FreeFunction(ThrowsException = true)]
  /// @brief Method set_lightmaps, addr 0x6f01954, size 0x3c, virtual false, abstract: false, final false
  static inline void set_lightmaps(/* [UnityMarshalAs((UnityEngine.Bindings.NativeType)0)] */ ::ArrayW<::UnityEngine::LightmapData*> value);

  /// [FreeFunction(ThrowsException = true)]
  /// @brief Method set_lightmapsMode, addr 0x6f019b8, size 0x3c, virtual false, abstract: false, final false
  static inline void set_lightmapsMode(::UnityEngine::LightmapsMode value);

  /// @brief Method set_lightmapsModeLegacy, addr 0x6f01c1c, size 0x4, virtual false, abstract: false, final false
  static inline void set_lightmapsModeLegacy(::UnityEngine::LightmapsModeLegacy value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightmapSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightmapSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightmapSettings(LightmapSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightmapSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightmapSettings(LightmapSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9721 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::LightmapSettings) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
