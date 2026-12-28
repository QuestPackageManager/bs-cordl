#pragma once
// IWYU pragma private; include "UnityEngine/SerializeField.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SerializeField)
// Forward declare root types
namespace UnityEngine {
class SerializeField;
}
// Write type traits
MARK_REF_T(::UnityEngine::SerializeField*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SerializeField*, "UnityEngine", "SerializeField");
// [RequiredByNativeCode]
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.SerializeField
class CORDL_TYPE SerializeField : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::SerializeField* New_ctor();

  /// @brief Method .ctor, addr 0x6f6c2a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializeField();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializeField", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializeField(SerializeField&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializeField", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializeField(SerializeField const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9984 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SerializeField) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
