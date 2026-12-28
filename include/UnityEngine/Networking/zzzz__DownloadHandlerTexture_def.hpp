#pragma once
// IWYU pragma private; include "UnityEngine/Networking/DownloadHandlerTexture.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "UnityEngine/Networking/zzzz__DownloadHandler_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DownloadHandlerTexture)
namespace System {
struct IntPtr;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace UnityEngine::Networking {
class DownloadHandlerTexture_BindingsMarshaller;
}
namespace UnityEngine::Networking {
struct DownloadedTextureParams;
}
namespace UnityEngine::Networking {
class UnityWebRequest;
}
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::Networking {
class DownloadHandlerTexture;
}
namespace UnityEngine::Networking {
class DownloadHandlerTexture_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::Networking::DownloadHandlerTexture*);
MARK_REF_T(::UnityEngine::Networking::DownloadHandlerTexture_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Networking::DownloadHandlerTexture*, "UnityEngine.Networking", "DownloadHandlerTexture");
DEFINE_IL2CPP_CLASS(::UnityEngine::Networking::DownloadHandlerTexture_BindingsMarshaller*, "UnityEngine.Networking", "DownloadHandlerTexture/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine::Networking {
// Is value type: false
// CS Name: UnityEngine.Networking.DownloadHandlerTexture/BindingsMarshaller
class CORDL_TYPE DownloadHandlerTexture_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x72ec4e0, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::Networking::DownloadHandlerTexture* handler);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DownloadHandlerTexture_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DownloadHandlerTexture_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DownloadHandlerTexture_BindingsMarshaller(DownloadHandlerTexture_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DownloadHandlerTexture_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DownloadHandlerTexture_BindingsMarshaller(DownloadHandlerTexture_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23937 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Networking::DownloadHandlerTexture_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Networking
// [NativeHeader("Modules/UnityWebRequestTexture/Public/DownloadHandlerTexture.h")]
// Dependencies Unity.Collections.NativeArray`1<T>, UnityEngine.Networking.DownloadHandler
namespace UnityEngine::Networking {
// Is value type: false
// CS Name: UnityEngine.Networking.DownloadHandlerTexture
class CORDL_TYPE DownloadHandlerTexture : public ::UnityEngine::Networking::DownloadHandler {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::Networking::DownloadHandlerTexture_BindingsMarshaller;

  /// @brief Field m_NativeData, offset 0x18, size 0x10
  __declspec(property(get = __cordl_internal_get_m_NativeData, put = __cordl_internal_set_m_NativeData)) ::Unity::Collections::NativeArray_1<uint8_t> m_NativeData;

  __declspec(property(get = get_texture)) ::UnityW<::UnityEngine::Texture2D> texture;

  /// @brief Method Create, addr 0x72ec16c, size 0x48, virtual false, abstract: false, final false
  static inline ::System::IntPtr Create(/* [UnityMarshalAs((UnityEngine.Bindings.NativeType)0)] */ ::UnityEngine::Networking::DownloadHandlerTexture* obj,
                                        ::UnityEngine::Networking::DownloadedTextureParams parameters);

  /// @brief Method Create_Injected, addr 0x72ec1b4, size 0x44, virtual false, abstract: false, final false
  static inline ::System::IntPtr Create_Injected(::UnityEngine::Networking::DownloadHandlerTexture* obj, ::by_ref<::UnityEngine::Networking::DownloadedTextureParams const> parameters);

  /// @brief Method Dispose, addr 0x72ec2ac, size 0x60, virtual true, abstract: false, final false
  inline void Dispose();

  /// @brief Method GetContent, addr 0x72ec488, size 0x58, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Texture2D> GetContent(::UnityEngine::Networking::UnityWebRequest* www);

  /// @brief Method GetNativeData, addr 0x72ec2a0, size 0xc, virtual true, abstract: false, final false
  inline ::Unity::Collections::NativeArray_1<uint8_t> GetNativeData();

  /// @brief Method InternalCreateTexture, addr 0x72ec1f8, size 0x4c, virtual false, abstract: false, final false
  inline void InternalCreateTexture(::UnityEngine::Networking::DownloadedTextureParams parameters);

  /// [NativeThrows]
  /// @brief Method InternalGetTextureNative, addr 0x72ec310, size 0x13c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Texture2D> InternalGetTextureNative();

  /// @brief Method InternalGetTextureNative_Injected, addr 0x72ec44c, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr InternalGetTextureNative_Injected(::System::IntPtr _unity_self);

  static inline ::UnityEngine::Networking::DownloadHandlerTexture* New_ctor(bool readable);

  constexpr ::Unity::Collections::NativeArray_1<uint8_t> const& __cordl_internal_get_m_NativeData() const;

  constexpr ::Unity::Collections::NativeArray_1<uint8_t>& __cordl_internal_get_m_NativeData();

  constexpr void __cordl_internal_set_m_NativeData(::Unity::Collections::NativeArray_1<uint8_t> value);

  /// @brief Method .ctor, addr 0x72ec244, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(bool readable);

  /// @brief Method get_texture, addr 0x72ec30c, size 0x4, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Texture2D> get_texture();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DownloadHandlerTexture();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DownloadHandlerTexture", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DownloadHandlerTexture(DownloadHandlerTexture&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DownloadHandlerTexture", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DownloadHandlerTexture(DownloadHandlerTexture const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23938 };

  /// @brief Field m_NativeData, offset: 0x18, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<uint8_t> ___m_NativeData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Networking::DownloadHandlerTexture, ___m_NativeData) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Networking::DownloadHandlerTexture) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Networking
