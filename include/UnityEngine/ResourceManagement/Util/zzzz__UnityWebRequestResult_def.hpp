#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/Util/UnityWebRequestResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Networking/zzzz__UnityWebRequest_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnityWebRequestResult)
namespace UnityEngine::Networking {
struct UnityWebRequest_Result;
}
namespace UnityEngine::Networking {
class UnityWebRequest;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement::Util {
class UnityWebRequestResult;
}
// Write type traits
MARK_REF_T(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult*, "UnityEngine.ResourceManagement.Util", "UnityWebRequestResult");
// Dependencies System.Object, UnityEngine.Networking.UnityWebRequest::Result
namespace UnityEngine::ResourceManagement::Util {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.Util.UnityWebRequestResult
class CORDL_TYPE UnityWebRequestResult : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Error, put = set_Error)) ::StringW Error;

  __declspec(property(get = get_Method)) ::StringW Method;

  __declspec(property(get = get_ResponseCode)) int64_t ResponseCode;

  __declspec(property(get = get_Result)) ::UnityEngine::Networking::UnityWebRequest_Result Result;

  __declspec(property(get = get_Url)) ::StringW Url;

  /// @brief Field <Error>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Error_k__BackingField, put = __cordl_internal_set__Error_k__BackingField)) ::StringW _Error_k__BackingField;

  /// @brief Field <Method>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__Method_k__BackingField, put = __cordl_internal_set__Method_k__BackingField)) ::StringW _Method_k__BackingField;

  /// @brief Field <ResponseCode>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__ResponseCode_k__BackingField, put = __cordl_internal_set__ResponseCode_k__BackingField)) int64_t _ResponseCode_k__BackingField;

  /// @brief Field <Result>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__Result_k__BackingField,
                      put = __cordl_internal_set__Result_k__BackingField)) ::UnityEngine::Networking::UnityWebRequest_Result _Result_k__BackingField;

  /// @brief Field <Url>k__BackingField, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__Url_k__BackingField, put = __cordl_internal_set__Url_k__BackingField)) ::StringW _Url_k__BackingField;

  static inline ::UnityEngine::ResourceManagement::Util::UnityWebRequestResult* New_ctor(::UnityEngine::Networking::UnityWebRequest* request);

  /// @brief Method ShouldRetryDownloadError, addr 0x6d66100, size 0x2f4, virtual false, abstract: false, final false
  inline bool ShouldRetryDownloadError();

  /// @brief Method ToString, addr 0x6d65f18, size 0x1b8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::StringW const& __cordl_internal_get__Error_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Error_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Method_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Method_k__BackingField();

  constexpr int64_t const& __cordl_internal_get__ResponseCode_k__BackingField() const;

  constexpr int64_t& __cordl_internal_get__ResponseCode_k__BackingField();

  constexpr ::UnityEngine::Networking::UnityWebRequest_Result const& __cordl_internal_get__Result_k__BackingField() const;

  constexpr ::UnityEngine::Networking::UnityWebRequest_Result& __cordl_internal_get__Result_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Url_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Url_k__BackingField();

  constexpr void __cordl_internal_set__Error_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Method_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__ResponseCode_k__BackingField(int64_t value);

  constexpr void __cordl_internal_set__Result_k__BackingField(::UnityEngine::Networking::UnityWebRequest_Result value);

  constexpr void __cordl_internal_set__Url_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x6d65ca8, size 0xe0, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Networking::UnityWebRequest* request);

  /// [CompilerGenerated]
  /// @brief Method get_Error, addr 0x6d660d0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Error();

  /// [CompilerGenerated]
  /// @brief Method get_Method, addr 0x6d660f0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Method();

  /// [CompilerGenerated]
  /// @brief Method get_ResponseCode, addr 0x6d660e0, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_ResponseCode();

  /// [CompilerGenerated]
  /// @brief Method get_Result, addr 0x6d660e8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Networking::UnityWebRequest_Result get_Result();

  /// [CompilerGenerated]
  /// @brief Method get_Url, addr 0x6d660f8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Url();

  /// [CompilerGenerated]
  /// @brief Method set_Error, addr 0x6d660d8, size 0x8, virtual false, abstract: false, final false
  inline void set_Error(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityWebRequestResult();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityWebRequestResult", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityWebRequestResult(UnityWebRequestResult&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityWebRequestResult", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityWebRequestResult(UnityWebRequestResult const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19216 };

  /// [CompilerGenerated]
  /// @brief Field <Error>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____Error_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ResponseCode>k__BackingField, offset: 0x18, size: 0x8, def value: None
  int64_t ____ResponseCode_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Result>k__BackingField, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::Networking::UnityWebRequest_Result ____Result_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Method>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____Method_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Url>k__BackingField, offset: 0x30, size: 0x8, def value: None
  ::StringW ____Url_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult, ____Error_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult, ____ResponseCode_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult, ____Result_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult, ____Method_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult, ____Url_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::Util::UnityWebRequestResult) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::Util
