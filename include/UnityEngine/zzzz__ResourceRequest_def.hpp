#pragma once
// IWYU pragma private; include "UnityEngine/ResourceRequest.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__AsyncOperation_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ResourceRequest)
namespace System {
struct IntPtr;
}
namespace System {
class Type;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine {
class ResourceRequest;
}
// Write type traits
MARK_REF_T(::UnityEngine::ResourceRequest*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceRequest*, "UnityEngine", "ResourceRequest");
// [RequiredByNativeCode]
// Dependencies UnityEngine.AsyncOperation
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ResourceRequest
class CORDL_TYPE ResourceRequest : public ::UnityEngine::AsyncOperation {
public:
  // Declarations
  __declspec(property(get = get_asset)) ::UnityW<::UnityEngine::Object> asset;

  /// @brief Field m_Path, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Path, put = __cordl_internal_set_m_Path)) ::StringW m_Path;

  /// @brief Field m_Type, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Type, put = __cordl_internal_set_m_Type)) ::System::Type* m_Type;

  /// @brief Method GetResult, addr 0x6f57d08, size 0xc, virtual true, abstract: false, final false
  inline ::UnityW<::UnityEngine::Object> GetResult();

  static inline ::UnityEngine::ResourceRequest* New_ctor(::System::IntPtr ptr);

  constexpr ::StringW const& __cordl_internal_get_m_Path() const;

  constexpr ::StringW& __cordl_internal_get_m_Path();

  constexpr ::System::Type* const& __cordl_internal_get_m_Type() const;

  constexpr ::System::Type*& __cordl_internal_get_m_Type();

  constexpr void __cordl_internal_set_m_Path(::StringW value);

  constexpr void __cordl_internal_set_m_Type(::System::Type* value);

  /// @brief Method .ctor, addr 0x6f57d9c, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr ptr);

  /// @brief Method get_asset, addr 0x6f57d90, size 0xc, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Object> get_asset();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceRequest();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceRequest", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceRequest(ResourceRequest&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceRequest", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceRequest(ResourceRequest const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9883 };

  /// @brief Field m_Path, offset: 0x20, size: 0x8, def value: None
  ::StringW ___m_Path;

  /// @brief Field m_Type, offset: 0x28, size: 0x8, def value: None
  ::System::Type* ___m_Type;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceRequest, ___m_Path) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceRequest, ___m_Type) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceRequest) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
