#pragma once
// IWYU pragma private; include "UnityEngine/SerializeReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SerializeReference)
// Forward declare root types
namespace UnityEngine {
class SerializeReference;
}
// Write type traits
MARK_REF_T(::UnityEngine::SerializeReference*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SerializeReference*, "UnityEngine", "SerializeReference");
// [RequiredByNativeCode]
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.SerializeReference
class CORDL_TYPE SerializeReference : public ::System::Attribute {
public:
  // Declarations
  /// @brief [ExcludeFromDocs]
  static inline ::UnityEngine::SerializeReference* New_ctor();

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f6c2ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializeReference();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializeReference", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializeReference(SerializeReference&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializeReference", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializeReference(SerializeReference const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9985 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SerializeReference) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
