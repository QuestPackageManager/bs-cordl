#pragma once
// IWYU pragma private; include "Unity/Properties/Internal/RectPropertyBag.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Properties/zzzz__ContainerPropertyBag_1_def.hpp"
#include "Unity/Properties/zzzz__Property_2_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(RectPropertyBag)
namespace Unity::Properties::Internal {
class RectPropertyBag_HeightProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_WidthProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_XProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_YProperty;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace Unity::Properties::Internal {
class RectPropertyBag;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_HeightProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_WidthProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_XProperty;
}
namespace Unity::Properties::Internal {
class RectPropertyBag_YProperty;
}
// Write type traits
MARK_REF_T(::Unity::Properties::Internal::RectPropertyBag*);
MARK_REF_T(::Unity::Properties::Internal::RectPropertyBag_HeightProperty*);
MARK_REF_T(::Unity::Properties::Internal::RectPropertyBag_WidthProperty*);
MARK_REF_T(::Unity::Properties::Internal::RectPropertyBag_XProperty*);
MARK_REF_T(::Unity::Properties::Internal::RectPropertyBag_YProperty*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::RectPropertyBag*, "Unity.Properties.Internal", "RectPropertyBag");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::RectPropertyBag_HeightProperty*, "Unity.Properties.Internal", "RectPropertyBag/HeightProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::RectPropertyBag_WidthProperty*, "Unity.Properties.Internal", "RectPropertyBag/WidthProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::RectPropertyBag_XProperty*, "Unity.Properties.Internal", "RectPropertyBag/XProperty");
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::RectPropertyBag_YProperty*, "Unity.Properties.Internal", "RectPropertyBag/YProperty");
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Rect
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.RectPropertyBag/XProperty
class CORDL_TYPE RectPropertyBag_XProperty : public ::Unity::Properties::Property_2<::UnityEngine::Rect, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037560, size 0x58, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Rect> container);

  static inline ::Unity::Properties::Internal::RectPropertyBag_XProperty* New_ctor();

  /// @brief Method SetValue, addr 0x70375b8, size 0x64, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Rect> container, float_t value);

  /// @brief Method .ctor, addr 0x7037424, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037558, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x7037514, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectPropertyBag_XProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_XProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectPropertyBag_XProperty(RectPropertyBag_XProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_XProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectPropertyBag_XProperty(RectPropertyBag_XProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20881 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::RectPropertyBag_XProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Rect
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.RectPropertyBag/YProperty
class CORDL_TYPE RectPropertyBag_YProperty : public ::Unity::Properties::Property_2<::UnityEngine::Rect, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037668, size 0x58, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Rect> container);

  static inline ::Unity::Properties::Internal::RectPropertyBag_YProperty* New_ctor();

  /// @brief Method SetValue, addr 0x70376c0, size 0x64, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Rect> container, float_t value);

  /// @brief Method .ctor, addr 0x7037460, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037660, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x703761c, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectPropertyBag_YProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_YProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectPropertyBag_YProperty(RectPropertyBag_YProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_YProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectPropertyBag_YProperty(RectPropertyBag_YProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20882 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::RectPropertyBag_YProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Rect
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.RectPropertyBag/WidthProperty
class CORDL_TYPE RectPropertyBag_WidthProperty : public ::Unity::Properties::Property_2<::UnityEngine::Rect, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037770, size 0x58, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Rect> container);

  static inline ::Unity::Properties::Internal::RectPropertyBag_WidthProperty* New_ctor();

  /// @brief Method SetValue, addr 0x70377c8, size 0x64, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Rect> container, float_t value);

  /// @brief Method .ctor, addr 0x703749c, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037768, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x7037724, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectPropertyBag_WidthProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_WidthProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectPropertyBag_WidthProperty(RectPropertyBag_WidthProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_WidthProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectPropertyBag_WidthProperty(RectPropertyBag_WidthProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20883 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::RectPropertyBag_WidthProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.Property`2<TContainer, TValue>, UnityEngine.Rect
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.RectPropertyBag/HeightProperty
class CORDL_TYPE RectPropertyBag_HeightProperty : public ::Unity::Properties::Property_2<::UnityEngine::Rect, float_t> {
public:
  // Declarations
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Name)) ::StringW Name;

  /// @brief Method GetValue, addr 0x7037878, size 0x58, virtual true, abstract: false, final false
  inline float_t GetValue(::by_ref<::UnityEngine::Rect> container);

  static inline ::Unity::Properties::Internal::RectPropertyBag_HeightProperty* New_ctor();

  /// @brief Method SetValue, addr 0x70378d0, size 0x64, virtual true, abstract: false, final false
  inline void SetValue(::by_ref<::UnityEngine::Rect> container, float_t value);

  /// @brief Method .ctor, addr 0x70374d8, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsReadOnly, addr 0x7037870, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_Name, addr 0x703782c, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_Name();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectPropertyBag_HeightProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_HeightProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectPropertyBag_HeightProperty(RectPropertyBag_HeightProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag_HeightProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectPropertyBag_HeightProperty(RectPropertyBag_HeightProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20884 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::RectPropertyBag_HeightProperty) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
// Dependencies Unity.Properties.ContainerPropertyBag`1<TContainer>, UnityEngine.Rect
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.RectPropertyBag
class CORDL_TYPE RectPropertyBag : public ::Unity::Properties::ContainerPropertyBag_1<::UnityEngine::Rect> {
public:
  // Declarations
  using HeightProperty = ::Unity::Properties::Internal::RectPropertyBag_HeightProperty;

  using WidthProperty = ::Unity::Properties::Internal::RectPropertyBag_WidthProperty;

  using XProperty = ::Unity::Properties::Internal::RectPropertyBag_XProperty;

  using YProperty = ::Unity::Properties::Internal::RectPropertyBag_YProperty;

  static inline ::Unity::Properties::Internal::RectPropertyBag* New_ctor();

  /// @brief Method .ctor, addr 0x7036154, size 0x208, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectPropertyBag();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectPropertyBag(RectPropertyBag&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectPropertyBag", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectPropertyBag(RectPropertyBag const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20885 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::RectPropertyBag) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
