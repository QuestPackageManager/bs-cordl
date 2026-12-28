#pragma once
// IWYU pragma private; include "Unity/Jobs/DOTSCompilerGeneratedAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DOTSCompilerGeneratedAttribute)
// Forward declare root types
namespace Unity::Jobs {
class DOTSCompilerGeneratedAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Jobs::DOTSCompilerGeneratedAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Jobs::DOTSCompilerGeneratedAttribute*, "Unity.Jobs", "DOTSCompilerGeneratedAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace Unity::Jobs {
// Is value type: false
// CS Name: Unity.Jobs.DOTSCompilerGeneratedAttribute
class CORDL_TYPE DOTSCompilerGeneratedAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Jobs::DOTSCompilerGeneratedAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x68f52b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DOTSCompilerGeneratedAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DOTSCompilerGeneratedAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DOTSCompilerGeneratedAttribute(DOTSCompilerGeneratedAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DOTSCompilerGeneratedAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DOTSCompilerGeneratedAttribute(DOTSCompilerGeneratedAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15800 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Jobs::DOTSCompilerGeneratedAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Jobs
