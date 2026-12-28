#pragma once
// IWYU pragma private; include "UnityEngine/Playables/PlayableOutput.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Playables/zzzz__IPlayableOutput_def.hpp"
#include "UnityEngine/Playables/zzzz__PlayableOutputHandle_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(PlayableOutput)
namespace System {
template <typename T> class IEquatable_1;
}
namespace UnityEngine::Playables {
class IPlayableOutput;
}
namespace UnityEngine::Playables {
struct PlayableOutputHandle;
}
// Forward declare root types
namespace UnityEngine::Playables {
struct PlayableOutput;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Playables::PlayableOutput);
DEFINE_IL2CPP_CLASS(::UnityEngine::Playables::PlayableOutput, "UnityEngine.Playables", "PlayableOutput");
// [RequiredByNativeCode]
// Dependencies UnityEngine.Playables.IPlayableOutput, UnityEngine.Playables.PlayableOutputHandle
namespace UnityEngine::Playables {
// Is value type: true
// CS Name: UnityEngine.Playables.PlayableOutput
struct CORDL_TYPE PlayableOutput {
public:
  // Declarations
  /// @brief Field m_NullPlayableOutput, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_m_NullPlayableOutput, put = setStaticF_m_NullPlayableOutput)) ::UnityEngine::Playables::PlayableOutput m_NullPlayableOutput;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Playables::PlayableOutput>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Playables::PlayableOutput>*();

  /// @brief Convert operator to "::UnityEngine::Playables::IPlayableOutput"
  constexpr operator ::UnityEngine::Playables::IPlayableOutput*();

  /// @brief Method Equals, addr 0x6f86590, size 0xa0, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Playables::PlayableOutput other);

  /// @brief Method GetHandle, addr 0x6f86584, size 0xc, virtual true, abstract: false, final true
  inline ::UnityEngine::Playables::PlayableOutputHandle GetHandle();

  /// @brief Method IsPlayableOutputOfType, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Playables::IPlayableOutput*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline bool IsPlayableOutputOfType();

  /// [VisibleToOtherModules]
  /// @brief Method .ctor, addr 0x6f8657c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Playables::PlayableOutputHandle handle);

  static inline ::UnityEngine::Playables::PlayableOutput getStaticF_m_NullPlayableOutput();

  /// @brief Method get_Null, addr 0x6f86520, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Playables::PlayableOutput get_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Playables::PlayableOutput>"
  constexpr ::System::IEquatable_1<::UnityEngine::Playables::PlayableOutput>* i___System__IEquatable_1___UnityEngine__Playables__PlayableOutput_();

  /// @brief Convert to "::UnityEngine::Playables::IPlayableOutput"
  constexpr ::UnityEngine::Playables::IPlayableOutput* i___UnityEngine__Playables__IPlayableOutput();

  static inline void setStaticF_m_NullPlayableOutput(::UnityEngine::Playables::PlayableOutput value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayableOutput();

  // Ctor Parameters [CppParam { name: "m_Handle", ty: "::UnityEngine::Playables::PlayableOutputHandle", modifiers: "", def_value: None, comment: None }]
  constexpr PlayableOutput(::UnityEngine::Playables::PlayableOutputHandle m_Handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10284 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_Handle, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Playables::PlayableOutputHandle m_Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Playables::PlayableOutput, m_Handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Playables::PlayableOutput) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Playables
