#pragma once
// IWYU pragma private; include "GlobalNamespace/ExtensionMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(ExtensionMethods)
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename TResult> class Func_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
class Coroutine;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
struct LayerMask;
}
namespace UnityEngine {
class MonoBehaviour;
}
namespace UnityEngine {
class ParticleSystem;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class RenderTexture;
}
namespace UnityEngine {
class Texture2D;
}
namespace UnityEngine {
struct TextureFormat;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class ExtensionMethods;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ExtensionMethods*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ExtensionMethods*, "", "ExtensionMethods");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ExtensionMethods
class CORDL_TYPE ExtensionMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ContainsLayer, addr 0x35be1ac, size 0xc, virtual false, abstract: false, final false
  static inline bool ContainsLayer(::UnityEngine::LayerMask layerMask, int32_t layer);

  /// [Extension]
  /// @brief Method CreateTexture2D, addr 0x35be648, size 0x15c, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Texture2D> CreateTexture2D(::UnityEngine::RenderTexture* renderTexture, ::UnityEngine::TextureFormat textureFormat);

  /// [Extension]
  /// @brief Method GetFixedSeed, addr 0x35be9ec, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t GetFixedSeed(::UnityEngine::Component* component);

  /// [Extension]
  /// @brief Method GetFixedSeed, addr 0x35be9d0, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t GetFixedSeed(::UnityEngine::GameObject* gameObject);

  /// [Extension]
  /// @brief Method GetFixedSeed, addr 0x35be868, size 0x168, virtual false, abstract: false, final false
  static inline int32_t GetFixedSeed(::UnityEngine::Transform* transform);

  /// [Extension]
  /// @brief Method GetPath, addr 0x35be3ac, size 0xfc, virtual false, abstract: false, final false
  static inline ::StringW GetPath(::UnityEngine::Transform* current);

  /// [Extension]
  /// @brief Method GetRange, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Collections::Generic::List_1<T>* GetRange(::System::Collections::Generic::IReadOnlyList_1<T>* list, int32_t index, int32_t count);

  /// [Extension]
  /// @brief Method IsDescendantOf, addr 0x35be288, size 0xcc, virtual false, abstract: false, final false
  static inline bool IsDescendantOf(::UnityEngine::Transform* transform, ::UnityEngine::Transform* parent);

  /// [Extension]
  /// @brief Method LastUnsafe, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline T LastUnsafe(::System::Collections::Generic::IReadOnlyList_1<T>* list);

  /// [Extension]
  /// @brief Method Reflect, addr 0x35be4a8, size 0x1a0, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion Reflect(::UnityEngine::Quaternion source, ::UnityEngine::Vector3 normal);

  /// [Extension]
  /// @brief Method Rotate, addr 0x35be7a4, size 0x48, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2 Rotate(::UnityEngine::Vector2 vector, float_t rads);

  /// [Extension]
  /// @brief Method SetLocalPositionAndRotation, addr 0x35be354, size 0x58, virtual false, abstract: false, final false
  static inline void SetLocalPositionAndRotation(::UnityEngine::Transform* tr, ::UnityEngine::Vector3 pos, ::UnityEngine::Quaternion rot);

  /// [Extension]
  /// @brief Method SetSeed, addr 0x35be7ec, size 0x7c, virtual false, abstract: false, final false
  static inline void SetSeed(::UnityEngine::ParticleSystem* particleSystem, uint32_t seed);

  /// [Extension]
  /// @brief Method StartUniqueCoroutine, addr 0x35be1b8, size 0x84, virtual false, abstract: false, final false
  static inline ::UnityEngine::Coroutine* StartUniqueCoroutine(::UnityEngine::MonoBehaviour* m, ::System::Func_1<::System::Collections::IEnumerator*>* func);

  /// [Extension]
  /// @brief Method StartUniqueCoroutine, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::UnityEngine::Coroutine* StartUniqueCoroutine(::UnityEngine::MonoBehaviour* m, ::System::Func_2<T, ::System::Collections::IEnumerator*>* func, T value);

  /// [Extension]
  /// @brief Method StopUniqueCoroutine, addr 0x35be23c, size 0x4c, virtual false, abstract: false, final false
  static inline void StopUniqueCoroutine(::UnityEngine::MonoBehaviour* m, ::System::Func_1<::System::Collections::IEnumerator*>* func);

  /// [Extension]
  /// @brief Method StopUniqueCoroutine, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void StopUniqueCoroutine(::UnityEngine::MonoBehaviour* m, ::System::Func_2<T, ::System::Collections::IEnumerator*>* func);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExtensionMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExtensionMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExtensionMethods(ExtensionMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExtensionMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExtensionMethods(ExtensionMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21373 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ExtensionMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
