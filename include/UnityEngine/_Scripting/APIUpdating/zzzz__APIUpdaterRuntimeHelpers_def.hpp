#pragma once
// IWYU pragma private; include "UnityEngine/_Scripting/APIUpdating/APIUpdaterRuntimeHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(APIUpdaterRuntimeHelpers)
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine::_Scripting::APIUpdating {
class APIUpdaterRuntimeHelpers;
}
// Write type traits
MARK_REF_T(::UnityEngine::_Scripting::APIUpdating::APIUpdaterRuntimeHelpers*);
DEFINE_IL2CPP_CLASS(::UnityEngine::_Scripting::APIUpdating::APIUpdaterRuntimeHelpers*, "UnityEngine._Scripting.APIUpdating", "APIUpdaterRuntimeHelpers");
// Dependencies System.Object
namespace UnityEngine::_Scripting::APIUpdating {
// Is value type: false
// CS Name: UnityEngine._Scripting.APIUpdating.APIUpdaterRuntimeHelpers
class CORDL_TYPE APIUpdaterRuntimeHelpers : public ::System::Object {
public:
  // Declarations
  /// [RequiredByNativeCode]
  /// @brief Method GetMovedFromAttributeDataForType, addr 0x6f7b1f8, size 0x134, virtual false, abstract: false, final false
  static inline bool GetMovedFromAttributeDataForType(::System::Type* sourceType, ::by_ref<::StringW> assembly, ::by_ref<::StringW> nsp, ::by_ref<::StringW> klass);

  /// [RequiredByNativeCode]
  /// @brief Method GetObsoleteTypeRedirection, addr 0x6f7b32c, size 0x2c4, virtual false, abstract: false, final false
  static inline bool GetObsoleteTypeRedirection(::System::Type* sourceType, ::by_ref<::StringW> assemblyName, ::by_ref<::StringW> nsp, ::by_ref<::StringW> className);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr APIUpdaterRuntimeHelpers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "APIUpdaterRuntimeHelpers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  APIUpdaterRuntimeHelpers(APIUpdaterRuntimeHelpers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "APIUpdaterRuntimeHelpers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  APIUpdaterRuntimeHelpers(APIUpdaterRuntimeHelpers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10021 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::_Scripting::APIUpdating::APIUpdaterRuntimeHelpers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::_Scripting::APIUpdating
