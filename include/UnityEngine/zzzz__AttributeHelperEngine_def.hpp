#pragma once
// IWYU pragma private; include "UnityEngine/AttributeHelperEngine.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__DisallowMultipleComponent_def.hpp"
#include "UnityEngine/zzzz__ExecuteInEditMode_def.hpp"
#include "UnityEngine/zzzz__RequireComponent_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AttributeHelperEngine)
namespace System {
class Type;
}
// Forward declare root types
namespace UnityEngine {
class AttributeHelperEngine;
}
// Write type traits
MARK_REF_T(::UnityEngine::AttributeHelperEngine*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AttributeHelperEngine*, "UnityEngine", "AttributeHelperEngine");
// Dependencies System.Attribute, System.Object, UnityEngine.DisallowMultipleComponent, UnityEngine.ExecuteInEditMode, UnityEngine.RequireComponent
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AttributeHelperEngine
class CORDL_TYPE AttributeHelperEngine : public ::System::Object {
public:
  // Declarations
  /// @brief Field _disallowMultipleComponentArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__disallowMultipleComponentArray, put = setStaticF__disallowMultipleComponentArray)) ::ArrayW<::UnityEngine::DisallowMultipleComponent*>
      _disallowMultipleComponentArray;

  /// @brief Field _executeInEditModeArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__executeInEditModeArray, put = setStaticF__executeInEditModeArray)) ::ArrayW<::UnityEngine::ExecuteInEditMode*> _executeInEditModeArray;

  /// @brief Field _requireComponentArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__requireComponentArray, put = setStaticF__requireComponentArray)) ::ArrayW<::UnityEngine::RequireComponent*> _requireComponentArray;

  /// [RequiredByNativeCode]
  /// @brief Method CheckIsEditorScript, addr 0x6f59ec0, size 0xd8, virtual false, abstract: false, final false
  static inline int32_t CheckIsEditorScript(::System::Type* klass);

  /// @brief Method GetCustomAttributeOfType, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::Attribute*>)
  static inline T GetCustomAttributeOfType(::System::Type* klass);

  /// [RequiredByNativeCode]
  /// @brief Method GetDefaultExecutionOrderFor, addr 0x6f59f98, size 0x80, virtual false, abstract: false, final false
  static inline int32_t GetDefaultExecutionOrderFor(::System::Type* klass);

  /// @brief Method GetExecuteMode, addr 0x6f59dbc, size 0x104, virtual false, abstract: false, final false
  static inline int32_t GetExecuteMode(::System::Type* klass);

  /// [RequiredByNativeCode]
  /// @brief Method GetParentTypeDisallowingMultipleInclusion, addr 0x6f5980c, size 0x108, virtual false, abstract: false, final false
  static inline ::System::Type* GetParentTypeDisallowingMultipleInclusion(::System::Type* type);

  /// [RequiredByNativeCode]
  /// @brief Method GetRequiredComponents, addr 0x6f59914, size 0x4a8, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Type*> GetRequiredComponents(::System::Type* klass);

  static inline ::ArrayW<::UnityEngine::DisallowMultipleComponent*> getStaticF__disallowMultipleComponentArray();

  static inline ::ArrayW<::UnityEngine::ExecuteInEditMode*> getStaticF__executeInEditModeArray();

  static inline ::ArrayW<::UnityEngine::RequireComponent*> getStaticF__requireComponentArray();

  static inline void setStaticF__disallowMultipleComponentArray(::ArrayW<::UnityEngine::DisallowMultipleComponent*> value);

  static inline void setStaticF__executeInEditModeArray(::ArrayW<::UnityEngine::ExecuteInEditMode*> value);

  static inline void setStaticF__requireComponentArray(::ArrayW<::UnityEngine::RequireComponent*> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AttributeHelperEngine();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AttributeHelperEngine", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AttributeHelperEngine(AttributeHelperEngine&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AttributeHelperEngine", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AttributeHelperEngine(AttributeHelperEngine const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9892 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AttributeHelperEngine) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
