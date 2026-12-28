#pragma once
// IWYU pragma private; include "UnityEngine/Android/AndroidAssetPackUseMobileDataRequestResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(AndroidAssetPackUseMobileDataRequestResult)
// Forward declare root types
namespace UnityEngine::Android {
class AndroidAssetPackUseMobileDataRequestResult;
}
// Write type traits
MARK_REF_T(::UnityEngine::Android::AndroidAssetPackUseMobileDataRequestResult*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Android::AndroidAssetPackUseMobileDataRequestResult*, "UnityEngine.Android", "AndroidAssetPackUseMobileDataRequestResult");
// Dependencies System.Object
namespace UnityEngine::Android {
// Is value type: false
// CS Name: UnityEngine.Android.AndroidAssetPackUseMobileDataRequestResult
class CORDL_TYPE AndroidAssetPackUseMobileDataRequestResult : public ::System::Object {
public:
  // Declarations
  /// @brief Field <allowed>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__allowed_k__BackingField, put = __cordl_internal_set__allowed_k__BackingField)) bool _allowed_k__BackingField;

  static inline ::UnityEngine::Android::AndroidAssetPackUseMobileDataRequestResult* New_ctor(bool allowed);

  constexpr bool const& __cordl_internal_get__allowed_k__BackingField() const;

  constexpr bool& __cordl_internal_get__allowed_k__BackingField();

  constexpr void __cordl_internal_set__allowed_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x6ea6b30, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool allowed);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AndroidAssetPackUseMobileDataRequestResult();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AndroidAssetPackUseMobileDataRequestResult", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AndroidAssetPackUseMobileDataRequestResult(AndroidAssetPackUseMobileDataRequestResult&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AndroidAssetPackUseMobileDataRequestResult", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AndroidAssetPackUseMobileDataRequestResult(AndroidAssetPackUseMobileDataRequestResult const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20717 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <allowed>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____allowed_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Android::AndroidAssetPackUseMobileDataRequestResult, ____allowed_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Android::AndroidAssetPackUseMobileDataRequestResult) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Android
