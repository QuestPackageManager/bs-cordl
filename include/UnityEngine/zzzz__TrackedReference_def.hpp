#pragma once
// IWYU pragma private; include "UnityEngine/TrackedReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TrackedReference)
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine {
class TrackedReference;
}
// Write type traits
MARK_REF_T(::UnityEngine::TrackedReference*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TrackedReference*, "UnityEngine", "TrackedReference");
// [UsedByNativeCode]
// Dependencies System.IntPtr, System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.TrackedReference
class CORDL_TYPE TrackedReference : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  /// @brief Method Equals, addr 0x6f678b4, size 0xcc, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method GetHashCode, addr 0x6f67980, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::TrackedReference* New_ctor();

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x6f67818, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method op_Equality, addr 0x6f6781c, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::TrackedReference* x, ::UnityEngine::TrackedReference* y);

  /// @brief Method op_Implicit, addr 0x6f67988, size 0x14, virtual false, abstract: false, final false
  static inline bool op_Implicit_bool(::UnityEngine::TrackedReference* exists);

  /// @brief Method op_Inequality, addr 0x6f67868, size 0x4c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::TrackedReference* x, ::UnityEngine::TrackedReference* y);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TrackedReference();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TrackedReference", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TrackedReference(TrackedReference&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TrackedReference", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TrackedReference(TrackedReference const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9963 };

  /// [VisibleToOtherModules(new[] { "UnityEngine.AnimationModule" })]
  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TrackedReference, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TrackedReference) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
