#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/InternalUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IConvertible_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Component_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(InternalUtility)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace UnityEngine::ProBuilder {
class InternalUtility___c__DisplayClass6_0;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class Mesh;
}
namespace UnityEngine {
class Object;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class InternalUtility;
}
namespace UnityEngine::ProBuilder {
class InternalUtility___c__DisplayClass6_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::InternalUtility*);
MARK_REF_T(::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::InternalUtility*, "UnityEngine.ProBuilder", "InternalUtility");
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0*, "UnityEngine.ProBuilder", "InternalUtility/<>c__DisplayClass6_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.InternalUtility/<>c__DisplayClass6_0
class CORDL_TYPE InternalUtility___c__DisplayClass6_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field valid, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_valid, put = __cordl_internal_set_valid)) ::StringW valid;

  static inline ::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0* New_ctor();

  /// @brief Method <TryParseColor>b__0, addr 0x6af2e58, size 0x30, virtual false, abstract: false, final false
  inline bool _TryParseColor_b__0(char16_t c);

  constexpr ::StringW const& __cordl_internal_get_valid() const;

  constexpr ::StringW& __cordl_internal_get_valid();

  constexpr void __cordl_internal_set_valid(::StringW value);

  /// @brief Method .ctor, addr 0x6af2e40, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalUtility___c__DisplayClass6_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InternalUtility___c__DisplayClass6_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InternalUtility___c__DisplayClass6_0(InternalUtility___c__DisplayClass6_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InternalUtility___c__DisplayClass6_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InternalUtility___c__DisplayClass6_0(InternalUtility___c__DisplayClass6_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17303 };

  /// @brief Field valid, offset: 0x10, size: 0x8, def value: None
  ::StringW ___valid;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0, ___valid) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
// [Extension]
// Dependencies System.IConvertible, System.Object, UnityEngine.Component
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.InternalUtility
class CORDL_TYPE InternalUtility : public ::System::Object {
public:
  // Declarations
  using __c__DisplayClass6_0 = ::UnityEngine::ProBuilder::InternalUtility___c__DisplayClass6_0;

  /// @brief Method ControlKeyString, addr 0x6af2a90, size 0x124, virtual false, abstract: false, final false
  static inline ::StringW ControlKeyString(char16_t character);

  /// [Extension]
  /// @brief Method DemandComponent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  static inline T DemandComponent(::UnityEngine::Component* component);

  /// [Extension]
  /// @brief Method DemandComponent, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  static inline T DemandComponent(::UnityEngine::GameObject* gameObject);

  /// @brief Method EmptyGameObjectWithTransform, addr 0x6af2890, size 0xec, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::GameObject> EmptyGameObjectWithTransform(::UnityEngine::Transform* t);

  /// @brief Method GetComponents, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  static inline ::ArrayW<T> GetComponents(::UnityEngine::GameObject* go);

  /// [Extension]
  /// @brief Method GetComponents, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  static inline ::ArrayW<T> GetComponents(::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>* transforms);

  /// [Extension]
  /// @brief Method GetObjectId, addr 0x6af2e44, size 0x14, virtual false, abstract: false, final false
  static inline int32_t GetObjectId(::UnityEngine::Object* o);

  /// @brief Method MeshGameObjectWithTransform, addr 0x6af297c, size 0x114, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::GameObject> MeshGameObjectWithTransform(::StringW name, ::UnityEngine::Transform* t, ::UnityEngine::Mesh* mesh, ::UnityEngine::Material* mat,
                                                                                bool inheritParent);

  /// [Extension]
  /// @brief Method NextEnumValue, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IConvertible*>)
  static inline T NextEnumValue(T current);

  /// @brief Method TryParseColor, addr 0x6af2bb4, size 0x28c, virtual false, abstract: false, final false
  static inline bool TryParseColor(::StringW value, ::by_ref<::UnityEngine::Color> col);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InternalUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InternalUtility(InternalUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InternalUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InternalUtility(InternalUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17304 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::InternalUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
