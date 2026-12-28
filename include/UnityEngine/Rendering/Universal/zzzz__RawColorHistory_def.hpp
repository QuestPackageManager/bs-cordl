#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/RawColorHistory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__CameraHistoryItem_def.hpp"
#include "UnityEngine/zzzz__Hash128_def.hpp"
#include "UnityEngine/zzzz__RenderTextureDescriptor_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RawColorHistory)
namespace UnityEngine::Rendering {
class BufferedRTHandleSystem;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine {
struct RenderTextureDescriptor;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class RawColorHistory;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::RawColorHistory*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::RawColorHistory*, "UnityEngine.Rendering.Universal", "RawColorHistory");
// Dependencies UnityEngine.Hash128, UnityEngine.RenderTextureDescriptor, UnityEngine.Rendering.CameraHistoryItem
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.RawColorHistory
class CORDL_TYPE RawColorHistory : public ::UnityEngine::Rendering::CameraHistoryItem {
public:
  // Declarations
  /// @brief Field m_DescKey, offset 0x60, size 0x10
  __declspec(property(get = __cordl_internal_get_m_DescKey, put = __cordl_internal_set_m_DescKey)) ::UnityEngine::Hash128 m_DescKey;

  /// @brief Field m_Descriptor, offset 0x28, size 0x34
  __declspec(property(get = __cordl_internal_get_m_Descriptor, put = __cordl_internal_set_m_Descriptor)) ::UnityEngine::RenderTextureDescriptor m_Descriptor;

  /// @brief Field m_Ids, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ids, put = __cordl_internal_set_m_Ids)) ::ArrayW<int32_t> m_Ids;

  /// @brief Field m_Names, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_Names, put = setStaticF_m_Names)) ::ArrayW<::StringW> m_Names;

  /// @brief Method Alloc, addr 0x6cdc27c, size 0x15c, virtual false, abstract: false, final false
  inline void Alloc(::by_ref<::UnityEngine::RenderTextureDescriptor> desc, bool xrMultipassEnabled);

  /// @brief Method GetCurrentTexture, addr 0x6cdc15c, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RTHandle* GetCurrentTexture(int32_t eyeIndex);

  /// @brief Method GetHistoryDescriptor, addr 0x6cdc43c, size 0x38, virtual false, abstract: false, final false
  inline ::UnityEngine::RenderTextureDescriptor GetHistoryDescriptor(::by_ref<::UnityEngine::RenderTextureDescriptor> cameraDesc);

  /// @brief Method GetPreviousTexture, addr 0x6cdc1a8, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::RTHandle* GetPreviousTexture(int32_t eyeIndex);

  /// @brief Method IsAllocated, addr 0x6cdc1f4, size 0x1c, virtual false, abstract: false, final false
  inline bool IsAllocated();

  /// @brief Method IsDirty, addr 0x6cdc210, size 0x6c, virtual false, abstract: false, final false
  inline bool IsDirty(::by_ref<::UnityEngine::RenderTextureDescriptor> desc);

  static inline ::UnityEngine::Rendering::Universal::RawColorHistory* New_ctor();

  /// @brief Method OnCreate, addr 0x6cdc110, size 0x4c, virtual true, abstract: false, final false
  inline void OnCreate(::UnityEngine::Rendering::BufferedRTHandleSystem* owner, uint32_t typeId);

  /// @brief Method Reset, addr 0x6cdc3d8, size 0x64, virtual true, abstract: false, final false
  inline void Reset();

  /// @brief Method Update, addr 0x6cdc474, size 0xc8, virtual false, abstract: false, final false
  inline bool Update(::by_ref<::UnityEngine::RenderTextureDescriptor> cameraDesc, bool xrMultipassEnabled);

  constexpr ::UnityEngine::Hash128 const& __cordl_internal_get_m_DescKey() const;

  constexpr ::UnityEngine::Hash128& __cordl_internal_get_m_DescKey();

  constexpr ::UnityEngine::RenderTextureDescriptor const& __cordl_internal_get_m_Descriptor() const;

  constexpr ::UnityEngine::RenderTextureDescriptor& __cordl_internal_get_m_Descriptor();

  constexpr ::ArrayW<int32_t> const& __cordl_internal_get_m_Ids() const;

  constexpr ::ArrayW<int32_t>& __cordl_internal_get_m_Ids();

  constexpr void __cordl_internal_set_m_DescKey(::UnityEngine::Hash128 value);

  constexpr void __cordl_internal_set_m_Descriptor(::UnityEngine::RenderTextureDescriptor value);

  constexpr void __cordl_internal_set_m_Ids(::ArrayW<int32_t> value);

  /// @brief Method .ctor, addr 0x6cdc53c, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::ArrayW<::StringW> getStaticF_m_Names();

  static inline void setStaticF_m_Names(::ArrayW<::StringW> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RawColorHistory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RawColorHistory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RawColorHistory(RawColorHistory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RawColorHistory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RawColorHistory(RawColorHistory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13004 };

  /// @brief Field m_Ids, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<int32_t> ___m_Ids;

  /// @brief Field m_Descriptor, offset: 0x28, size: 0x34, def value: None
  ::UnityEngine::RenderTextureDescriptor ___m_Descriptor;

  /// @brief Field m_DescKey, offset: 0x60, size: 0x10, def value: None
  ::UnityEngine::Hash128 ___m_DescKey;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::RawColorHistory, ___m_Ids) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::RawColorHistory, ___m_Descriptor) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::RawColorHistory, ___m_DescKey) == 0x60, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::RawColorHistory) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
