#pragma once
// IWYU pragma private; include "UnityEngine/Timeline/TrackBindingTypeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "UnityEngine/Timeline/zzzz__TrackBindingFlags_def.hpp"
CORDL_MODULE_EXPORT(TrackBindingTypeAttribute)
namespace System {
class Type;
}
namespace UnityEngine::Timeline {
struct TrackBindingFlags;
}
// Forward declare root types
namespace UnityEngine::Timeline {
class TrackBindingTypeAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Timeline::TrackBindingTypeAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Timeline::TrackBindingTypeAttribute*, "UnityEngine.Timeline", "TrackBindingTypeAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute, UnityEngine.Timeline.TrackBindingFlags
namespace UnityEngine::Timeline {
// Is value type: false
// CS Name: UnityEngine.Timeline.TrackBindingTypeAttribute
class CORDL_TYPE TrackBindingTypeAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field flags, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_flags, put = __cordl_internal_set_flags)) ::UnityEngine::Timeline::TrackBindingFlags flags;

  /// @brief Field type, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_type, put = __cordl_internal_set_type)) ::System::Type* type;

  static inline ::UnityEngine::Timeline::TrackBindingTypeAttribute* New_ctor(::System::Type* type);

  static inline ::UnityEngine::Timeline::TrackBindingTypeAttribute* New_ctor(::System::Type* type, ::UnityEngine::Timeline::TrackBindingFlags flags);

  constexpr ::UnityEngine::Timeline::TrackBindingFlags const& __cordl_internal_get_flags() const;

  constexpr ::UnityEngine::Timeline::TrackBindingFlags& __cordl_internal_get_flags();

  constexpr ::System::Type* const& __cordl_internal_get_type() const;

  constexpr ::System::Type*& __cordl_internal_get_type();

  constexpr void __cordl_internal_set_flags(::UnityEngine::Timeline::TrackBindingFlags value);

  constexpr void __cordl_internal_set_type(::System::Type* value);

  /// @brief Method .ctor, addr 0x6e1846c, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type);

  /// @brief Method .ctor, addr 0x6e1847c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type, ::UnityEngine::Timeline::TrackBindingFlags flags);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TrackBindingTypeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TrackBindingTypeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TrackBindingTypeAttribute(TrackBindingTypeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TrackBindingTypeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TrackBindingTypeAttribute(TrackBindingTypeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19392 };

  /// @brief Field type, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ___type;

  /// @brief Field flags, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::Timeline::TrackBindingFlags ___flags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Timeline::TrackBindingTypeAttribute, ___type) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Timeline::TrackBindingTypeAttribute, ___flags) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Timeline::TrackBindingTypeAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Timeline
