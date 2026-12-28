#pragma once
// IWYU pragma private; include "Mono/Net/Security/AsyncReadOrWriteRequest.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Mono/Net/Security/zzzz__AsyncProtocolRequest_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AsyncReadOrWriteRequest)
namespace Mono::Net::Security {
class BufferOffsetSize;
}
namespace Mono::Net::Security {
class MobileAuthenticatedStream;
}
// Forward declare root types
namespace Mono::Net::Security {
class AsyncReadOrWriteRequest;
}
// Write type traits
MARK_REF_T(::Mono::Net::Security::AsyncReadOrWriteRequest*);
DEFINE_IL2CPP_CLASS(::Mono::Net::Security::AsyncReadOrWriteRequest*, "Mono.Net.Security", "AsyncReadOrWriteRequest");
// Dependencies Mono.Net.Security.AsyncProtocolRequest
namespace Mono::Net::Security {
// Is value type: false
// CS Name: Mono.Net.Security.AsyncReadOrWriteRequest
class CORDL_TYPE AsyncReadOrWriteRequest : public ::Mono::Net::Security::AsyncProtocolRequest {
public:
  // Declarations
  __declspec(property(get = get_CurrentSize, put = set_CurrentSize)) int32_t CurrentSize;

  __declspec(property(get = get_UserBuffer)) ::Mono::Net::Security::BufferOffsetSize* UserBuffer;

  /// @brief Field <CurrentSize>k__BackingField, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__CurrentSize_k__BackingField, put = __cordl_internal_set__CurrentSize_k__BackingField)) int32_t _CurrentSize_k__BackingField;

  /// @brief Field <UserBuffer>k__BackingField, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__UserBuffer_k__BackingField,
                      put = __cordl_internal_set__UserBuffer_k__BackingField)) ::Mono::Net::Security::BufferOffsetSize* _UserBuffer_k__BackingField;

  static inline ::Mono::Net::Security::AsyncReadOrWriteRequest* New_ctor(::Mono::Net::Security::MobileAuthenticatedStream* parent, bool sync, ::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  /// @brief Method ToString, addr 0x6418978, size 0x8c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr int32_t const& __cordl_internal_get__CurrentSize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__CurrentSize_k__BackingField();

  constexpr ::Mono::Net::Security::BufferOffsetSize* const& __cordl_internal_get__UserBuffer_k__BackingField() const;

  constexpr ::Mono::Net::Security::BufferOffsetSize*& __cordl_internal_get__UserBuffer_k__BackingField();

  constexpr void __cordl_internal_set__CurrentSize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__UserBuffer_k__BackingField(::Mono::Net::Security::BufferOffsetSize* value);

  /// @brief Method .ctor, addr 0x64188d8, size 0xa0, virtual false, abstract: false, final false
  inline void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* parent, bool sync, ::ArrayW<uint8_t> buffer, int32_t offset, int32_t size);

  /// [CompilerGenerated]
  /// @brief Method get_CurrentSize, addr 0x64188c8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_CurrentSize();

  /// [CompilerGenerated]
  /// @brief Method get_UserBuffer, addr 0x64188c0, size 0x8, virtual false, abstract: false, final false
  inline ::Mono::Net::Security::BufferOffsetSize* get_UserBuffer();

  /// [CompilerGenerated]
  /// @brief Method set_CurrentSize, addr 0x64188d0, size 0x8, virtual false, abstract: false, final false
  inline void set_CurrentSize(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AsyncReadOrWriteRequest();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AsyncReadOrWriteRequest", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AsyncReadOrWriteRequest(AsyncReadOrWriteRequest&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AsyncReadOrWriteRequest", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AsyncReadOrWriteRequest(AsyncReadOrWriteRequest const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11954 };

  /// [CompilerGenerated]
  /// @brief Field <UserBuffer>k__BackingField, offset: 0x38, size: 0x8, def value: None
  ::Mono::Net::Security::BufferOffsetSize* ____UserBuffer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <CurrentSize>k__BackingField, offset: 0x40, size: 0x4, def value: None
  int32_t ____CurrentSize_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Net::Security::AsyncReadOrWriteRequest, ____UserBuffer_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(offsetof(::Mono::Net::Security::AsyncReadOrWriteRequest, ____CurrentSize_k__BackingField) == 0x40, "Offset mismatch!");

static_assert(sizeof(::Mono::Net::Security::AsyncReadOrWriteRequest) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Net::Security
