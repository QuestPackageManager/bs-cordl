#pragma once
// IWYU pragma private; include "Unity/Properties/Internal/Vector4PropertyBag.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Properties/zzzz__ContainerPropertyBag_1_def.hpp"
#include "Unity/Properties/zzzz__Property_2_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Vector4PropertyBag)
namespace Unity::Properties::Internal {
class Vector4PropertyBag_WProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_XProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_YProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_ZProperty;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace Unity::Properties::Internal {
class Vector4PropertyBag;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_WProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_XProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_YProperty;
}
namespace Unity::Properties::Internal {
class Vector4PropertyBag_ZProperty;
}
// Write type traits
MARK_REF_T(::Unity::Properties::Internal::Vector4PropertyBag*);
MARK_REF_T(::Unity::Properties::Internal::Vector4PropertyBag_WProperty*);
MARK_REF_T(::Unity::Properties::Internal::Vector4PropertyBag_XProperty*);
MARK_REF_T(::Unity::Properties::Internal::Vector4PropertyBag_YProperty*);
MARK_REF_T(::Unity::Properties::Internal::Vector4PropertyBag_ZProperty*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::Vector4PropertyBag*, "Unity.Properties.Internal", "Vector4PropertyBag");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::Vector4PropertyBag_WProperty*, "Unity.Properties.Internal", "Vector4PropertyBag/WProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::Vector4PropertyBag_XProperty*, "Unity.Properties.Internal", "Vector4PropertyBag/XProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::Vector4PropertyBag_YProperty*, "Unity.Properties.Internal", "Vector4PropertyBag/YProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::Vector4PropertyBag_ZProperty*, "Unity.Properties.Internal", "Vector4PropertyBag/ZProperty");
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Vector4
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.Vector4PropertyBag/XProperty
class CORDL_TYPE Vector4PropertyBag_XProperty : public ::Unity::Properties::Property_2<::UnityEngine::Vector4, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037008, size 0x8, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Vector4> container);

  static inline ::Unity::Properties::Internal::Vector4PropertyBag_XProperty* New_ctor();

  /// @brief Method SetValue, addr 0x7037010, size 0x8, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Vector4> container, float_t value);

  /// @brief Method .ctor, addr 0x7036ecc, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037000, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x7036fbc, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4PropertyBag_XProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_XProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4PropertyBag_XProperty(Vector4PropertyBag_XProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_XProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4PropertyBag_XProperty(Vector4PropertyBag_XProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20869 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::Vector4PropertyBag_XProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Vector4
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.Vector4PropertyBag/YProperty
class CORDL_TYPE Vector4PropertyBag_YProperty : public ::Unity::Properties::Property_2<::UnityEngine::Vector4, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037064, size 0x8, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Vector4> container);

  static inline ::Unity::Properties::Internal::Vector4PropertyBag_YProperty* New_ctor();

  /// @brief Method SetValue, addr 0x703706c, size 0x8, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Vector4> container, float_t value);

  /// @brief Method .ctor, addr 0x7036f08, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x703705c, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x7037018, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4PropertyBag_YProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_YProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4PropertyBag_YProperty(Vector4PropertyBag_YProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_YProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4PropertyBag_YProperty(Vector4PropertyBag_YProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20870 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::Vector4PropertyBag_YProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Vector4
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.Vector4PropertyBag/ZProperty
class CORDL_TYPE Vector4PropertyBag_ZProperty : public ::Unity::Properties::Property_2<::UnityEngine::Vector4, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x70370c0, size 0x8, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Vector4> container);

  static inline ::Unity::Properties::Internal::Vector4PropertyBag_ZProperty* New_ctor();

  /// @brief Method SetValue, addr 0x70370c8, size 0x8, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Vector4> container, float_t value);

  /// @brief Method .ctor, addr 0x7036f44, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x70370b8, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x7037074, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4PropertyBag_ZProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_ZProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4PropertyBag_ZProperty(Vector4PropertyBag_ZProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_ZProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4PropertyBag_ZProperty(Vector4PropertyBag_ZProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20871 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::Vector4PropertyBag_ZProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Vector4
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.Vector4PropertyBag/WProperty
class CORDL_TYPE Vector4PropertyBag_WProperty : public ::Unity::Properties::Property_2<::UnityEngine::Vector4, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x703711c, size 0x8, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Vector4> container);

  static inline ::Unity::Properties::Internal::Vector4PropertyBag_WProperty* New_ctor();

  /// @brief Method SetValue, addr 0x7037124, size 0x8, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Vector4> container, float_t value);

  /// @brief Method .ctor, addr 0x7036f80, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037114, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x70370d0, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4PropertyBag_WProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_WProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4PropertyBag_WProperty(Vector4PropertyBag_WProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag_WProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4PropertyBag_WProperty(Vector4PropertyBag_WProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20872 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::Vector4PropertyBag_WProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.ContainerPropertyBag`1<TContainer>, UnityEngine.Vector4
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.Vector4PropertyBag
class CORDL_TYPE Vector4PropertyBag : public ::Unity::Properties::ContainerPropertyBag_1<::UnityEngine::Vector4> {
public:
  // Declarations
  using WProperty = ::Unity::Properties::Internal::Vector4PropertyBag_WProperty;

  using XProperty = ::Unity::Properties::Internal::Vector4PropertyBag_XProperty;

  using YProperty = ::Unity::Properties::Internal::Vector4PropertyBag_YProperty;

  using ZProperty = ::Unity::Properties::Internal::Vector4PropertyBag_ZProperty;

  static inline ::Unity::Properties::Internal::Vector4PropertyBag* New_ctor();

  /// @brief Method .ctor, addr 0x7035c50, size 0x208, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector4PropertyBag();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector4PropertyBag(Vector4PropertyBag&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector4PropertyBag", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector4PropertyBag(Vector4PropertyBag const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20873 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::Vector4PropertyBag) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
