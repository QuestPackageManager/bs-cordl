#pragma once
// IWYU pragma private; include "Unity/Properties/Internal/PropertiesInitialization.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PropertiesInitialization)
// Forward declare root types
namespace Unity::Properties::Internal {
class PropertiesInitialization;
}
// Write type traits
MARK_REF_T(::Unity::Properties::Internal::PropertiesInitialization*);
DEFINE_IL2CPP_CLASS(::Unity::Properties::Internal::PropertiesInitialization*, "Unity.Properties.Internal", "PropertiesInitialization");
// [VisibleToOtherModules(new[] { "UnityEditor.PropertiesModule" })]
// Dependencies System.Object
namespace Unity::Properties::Internal {
// Is value type: false
// CS Name: Unity.Properties.Internal.PropertiesInitialization
class CORDL_TYPE PropertiesInitialization : public ::System::Object {
public:
  // Declarations
  /// [RequiredByNativeCode(false)]
  /// @brief Method InitializeProperties, addr 0x7035334, size 0x394, virtual false, abstract: false, final false
  static inline void InitializeProperties();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PropertiesInitialization();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PropertiesInitialization", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PropertiesInitialization(PropertiesInitialization&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PropertiesInitialization", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PropertiesInitialization(PropertiesInitialization const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20856 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Properties::Internal::PropertiesInitialization) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Properties::Internal
