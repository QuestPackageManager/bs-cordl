#pragma once
// IWYU pragma private; include "Mono/Net/Security/AsyncProtocolResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AsyncProtocolResult)
namespace System::Runtime::ExceptionServices {
class ExceptionDispatchInfo;
}
// Forward declare root types
namespace Mono::Net::Security {
class AsyncProtocolResult;
}
// Write type traits
MARK_REF_T(::Mono::Net::Security::AsyncProtocolResult*);
DEFINE_IL2CPP_CLASS(::Mono::Net::Security::AsyncProtocolResult*, "Mono.Net.Security", "AsyncProtocolResult");
// Dependencies System.Object
namespace Mono::Net::Security {
// Is value type: false
// CS Name: Mono.Net.Security.AsyncProtocolResult
class CORDL_TYPE AsyncProtocolResult : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Error)) ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* Error;

  __declspec(property(get = get_UserResult)) int32_t UserResult;

  /// @brief Field <Error>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Error_k__BackingField,
                      put = __cordl_internal_set__Error_k__BackingField)) ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* _Error_k__BackingField;

  /// @brief Field <UserResult>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__UserResult_k__BackingField, put = __cordl_internal_set__UserResult_k__BackingField)) int32_t _UserResult_k__BackingField;

  static inline ::Mono::Net::Security::AsyncProtocolResult* New_ctor(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* error);

  static inline ::Mono::Net::Security::AsyncProtocolResult* New_ctor(int32_t result);

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* const& __cordl_internal_get__Error_k__BackingField() const;

  constexpr ::System::Runtime::ExceptionServices::ExceptionDispatchInfo*& __cordl_internal_get__Error_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__UserResult_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__UserResult_k__BackingField();

  constexpr void __cordl_internal_set__Error_k__BackingField(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* value);

  constexpr void __cordl_internal_set__UserResult_k__BackingField(int32_t value);

  /// @brief Method .ctor, addr 0x6416db0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::ExceptionServices::ExceptionDispatchInfo* error);

  /// @brief Method .ctor, addr 0x6416da8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t result);

  /// [CompilerGenerated]
  /// @brief Method get_Error, addr 0x6416da0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* get_Error();

  /// [CompilerGenerated]
  /// @brief Method get_UserResult, addr 0x6416d98, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_UserResult();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AsyncProtocolResult();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AsyncProtocolResult", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AsyncProtocolResult(AsyncProtocolResult&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AsyncProtocolResult", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AsyncProtocolResult(AsyncProtocolResult const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11948 };

  /// [CompilerGenerated]
  /// @brief Field <UserResult>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t ____UserResult_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Error>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* ____Error_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Net::Security::AsyncProtocolResult, ____UserResult_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Mono::Net::Security::AsyncProtocolResult, ____Error_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Mono::Net::Security::AsyncProtocolResult) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Net::Security
