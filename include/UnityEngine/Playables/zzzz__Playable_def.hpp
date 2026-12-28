#pragma once
// IWYU pragma private; include "UnityEngine/Playables/Playable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Playables/zzzz__IPlayable_def.hpp"
#include "UnityEngine/Playables/zzzz__PlayableHandle_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Playable)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Type;
}
namespace UnityEngine::Playables {
class IPlayable;
}
namespace UnityEngine::Playables {
struct PlayableGraph;
}
namespace UnityEngine::Playables {
struct PlayableHandle;
}
// Forward declare root types
namespace UnityEngine::Playables {
struct Playable;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Playables::Playable);
DEFINE_IL2CPP_CLASS(::UnityEngine::Playables::Playable, "UnityEngine.Playables", "Playable");
// [RequiredByNativeCode]
// Dependencies UnityEngine.Playables.IPlayable, UnityEngine.Playables.PlayableHandle
namespace UnityEngine::Playables {
// Is value type: true
// CS Name: UnityEngine.Playables.Playable
struct CORDL_TYPE Playable {
public:
  // Declarations
  /// @brief Field m_NullPlayable, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_m_NullPlayable, put = setStaticF_m_NullPlayable)) ::UnityEngine::Playables::Playable m_NullPlayable;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Playables::Playable>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Playables::Playable>*();

  /// @brief Convert operator to "::UnityEngine::Playables::IPlayable"
  constexpr operator ::UnityEngine::Playables::IPlayable*();

  /// @brief Method Create, addr 0x6f8476c, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Playables::Playable Create(::UnityEngine::Playables::PlayableGraph graph, int32_t inputCount);

  /// @brief Method Equals, addr 0x6f8492c, size 0xa4, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Playables::Playable other);

  /// @brief Method GetHandle, addr 0x6f8486c, size 0xc, virtual true, abstract: false, final true
  inline ::UnityEngine::Playables::PlayableHandle GetHandle();

  /// @brief Method GetPlayableType, addr 0x6f84878, size 0xb4, virtual false, abstract: false, final false
  inline ::System::Type* GetPlayableType();

  /// @brief Method IsPlayableOfType, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Playables::IPlayable*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline bool IsPlayableOfType();

  /// [VisibleToOtherModules]
  /// @brief Method .ctor, addr 0x6f84864, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Playables::PlayableHandle handle);

  static inline ::UnityEngine::Playables::Playable getStaticF_m_NullPlayable();

  /// @brief Method get_Null, addr 0x6f84710, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Playables::Playable get_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Playables::Playable>"
  constexpr ::System::IEquatable_1<::UnityEngine::Playables::Playable>* i___System__IEquatable_1___UnityEngine__Playables__Playable_();

  /// @brief Convert to "::UnityEngine::Playables::IPlayable"
  constexpr ::UnityEngine::Playables::IPlayable* i___UnityEngine__Playables__IPlayable();

  static inline void setStaticF_m_NullPlayable(::UnityEngine::Playables::Playable value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Playable();

  // Ctor Parameters [CppParam { name: "m_Handle", ty: "::UnityEngine::Playables::PlayableHandle", modifiers: "", def_value: None, comment: None }]
  constexpr Playable(::UnityEngine::Playables::PlayableHandle m_Handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10272 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_Handle, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Playables::PlayableHandle m_Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Playables::Playable, m_Handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Playables::Playable) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Playables
