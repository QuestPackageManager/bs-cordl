#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/ThrowHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ThrowHelper)
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Bindings {
class ThrowHelper;
}
// Write type traits
MARK_REF_T(::UnityEngine::Bindings::ThrowHelper*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::ThrowHelper*, "UnityEngine.Bindings", "ThrowHelper");
// [VisibleToOtherModules]
// Dependencies System.Object
namespace UnityEngine::Bindings {
// Is value type: false
// CS Name: UnityEngine.Bindings.ThrowHelper
class CORDL_TYPE ThrowHelper : public ::System::Object {
public:
  // Declarations
  /// [DoesNotReturn]
  /// @brief Method ThrowArgumentNullException, addr 0x6f69a1c, size 0x50, virtual false, abstract: false, final false
  static inline void ThrowArgumentNullException(::System::Object* obj, ::StringW parameterName);

  /// [DoesNotReturn]
  /// @brief Method ThrowNullReferenceException, addr 0x6f69b48, size 0x44, virtual false, abstract: false, final false
  static inline void ThrowNullReferenceException(::System::Object* obj);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ThrowHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ThrowHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ThrowHelper(ThrowHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ThrowHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ThrowHelper(ThrowHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10063 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Bindings::ThrowHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
