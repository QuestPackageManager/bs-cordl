#pragma once
// IWYU pragma private; include "UnityEngine/Animations/AnimationHumanStream.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(AnimationHumanStream)
// Forward declare root types
namespace UnityEngine::Animations {
struct AnimationHumanStream;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Animations::AnimationHumanStream);
DEFINE_IL2CPP_CLASS(::UnityEngine::Animations::AnimationHumanStream, "UnityEngine.Animations", "AnimationHumanStream");
// [RequiredByNativeCode]
// [NativeHeader("Modules/Animation/ScriptBindings/AnimationHumanStream.bindings.h")]
// [NativeHeader("Modules/Animation/Director/AnimationHumanStream.h")]
// [MovedFrom("UnityEngine.Experimental.Animations")]
// Dependencies System.IntPtr
namespace UnityEngine::Animations {
// Is value type: true
// CS Name: UnityEngine.Animations.AnimationHumanStream
struct CORDL_TYPE AnimationHumanStream {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr AnimationHumanStream();

  // Ctor Parameters [CppParam { name: "stream", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr AnimationHumanStream(::System::IntPtr stream) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20961 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field stream, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr stream;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Animations::AnimationHumanStream, stream) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Animations::AnimationHumanStream) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Animations
