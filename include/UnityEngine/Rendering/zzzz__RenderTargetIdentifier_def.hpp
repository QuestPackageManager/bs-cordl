#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderTargetIdentifier.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "UnityEngine/Rendering/zzzz__BuiltinRenderTextureType_def.hpp"
#include "UnityEngine/zzzz__CubemapFace_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderTargetIdentifier)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::Rendering {
struct BuiltinRenderTextureType;
}
namespace UnityEngine {
struct CubemapFace;
}
namespace UnityEngine {
class Texture;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct RenderTargetIdentifier;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderTargetIdentifier);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderTargetIdentifier, "UnityEngine.Rendering", "RenderTargetIdentifier");
// Dependencies System.IntPtr, UnityEngine.CubemapFace, UnityEngine.Rendering.BuiltinRenderTextureType
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderTargetIdentifier
struct CORDL_TYPE RenderTargetIdentifier {
public:
  // Declarations
  /// @brief Field Invalid, offset 0xffffffff, size 0x28
  __declspec(property(get = getStaticF_Invalid, put = setStaticF_Invalid)) ::UnityEngine::Rendering::RenderTargetIdentifier Invalid;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::RenderTargetIdentifier>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::RenderTargetIdentifier>*();

  /// @brief Method Equals, addr 0x6f8a2e4, size 0xa0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6f8a268, size 0x7c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::RenderTargetIdentifier rhs);

  /// @brief Method GetHashCode, addr 0x6f8a250, size 0x18, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6f89fbc, size 0x294, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6f89c08, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

  /// @brief Method .ctor, addr 0x6f89c40, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t nameID);

  /// @brief Method .ctor, addr 0x6f89c60, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(int32_t nameID, int32_t mipLevel, ::UnityEngine::CubemapFace cubeFace, int32_t depthSlice);

  /// @brief Method .ctor, addr 0x6f89c7c, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderTargetIdentifier renderTargetIdentifier, int32_t mipLevel, ::UnityEngine::CubemapFace cubeFace, int32_t depthSlice);

  /// @brief Method .ctor, addr 0x6f89ca8, size 0x128, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Texture* tex);

  /// @brief Method .ctor, addr 0x6f89dd0, size 0x138, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Texture* tex, int32_t mipLevel, ::UnityEngine::CubemapFace cubeFace, int32_t depthSlice);

  /// @brief Method .ctor, addr 0x6f89be8, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::BuiltinRenderTextureType type);

  static inline ::UnityEngine::Rendering::RenderTargetIdentifier getStaticF_Invalid();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::RenderTargetIdentifier>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::RenderTargetIdentifier>* i___System__IEquatable_1___UnityEngine__Rendering__RenderTargetIdentifier_();

  /// @brief Method op_Equality, addr 0x6f8a384, size 0x88, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Rendering::RenderTargetIdentifier lhs, ::UnityEngine::Rendering::RenderTargetIdentifier rhs);

  /// @brief Method op_Implicit, addr 0x6f89f28, size 0x34, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit___UnityEngine__Rendering__RenderTargetIdentifier(::StringW name);

  /// @brief Method op_Implicit, addr 0x6f89f5c, size 0x20, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit___UnityEngine__Rendering__RenderTargetIdentifier(int32_t nameID);

  /// @brief Method op_Implicit, addr 0x6f89f7c, size 0x40, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit___UnityEngine__Rendering__RenderTargetIdentifier(::UnityEngine::Texture* tex);

  /// @brief Method op_Implicit, addr 0x6f89f08, size 0x20, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit___UnityEngine__Rendering__RenderTargetIdentifier(::UnityEngine::Rendering::BuiltinRenderTextureType type);

  /// @brief Method op_Inequality, addr 0x6f8a40c, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::Rendering::RenderTargetIdentifier lhs, ::UnityEngine::Rendering::RenderTargetIdentifier rhs);

  static inline void setStaticF_Invalid(::UnityEngine::Rendering::RenderTargetIdentifier value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderTargetIdentifier();

  // Ctor Parameters [CppParam { name: "m_Type", ty: "::UnityEngine::Rendering::BuiltinRenderTextureType", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_NameID", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m_InstanceID", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_BufferPointer", ty:
  // "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_MipLevel", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_CubeFace",
  // ty: "::UnityEngine::CubemapFace", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_DepthSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderTargetIdentifier(::UnityEngine::Rendering::BuiltinRenderTextureType m_Type, int32_t m_NameID, int32_t m_InstanceID, ::System::IntPtr m_BufferPointer, int32_t m_MipLevel,
                                   ::UnityEngine::CubemapFace m_CubeFace, int32_t m_DepthSlice) noexcept;

  /// @brief Field AllDepthSlices offset 0xffffffff size 0x4
  static constexpr int32_t AllDepthSlices{ static_cast<int32_t>(0xffffffff) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10334 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field m_Type, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::Rendering::BuiltinRenderTextureType m_Type;

  /// @brief Field m_NameID, offset: 0x4, size: 0x4, def value: None
  int32_t m_NameID;

  /// @brief Field m_InstanceID, offset: 0x8, size: 0x4, def value: None
  int32_t m_InstanceID;

  /// @brief Field m_BufferPointer, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr m_BufferPointer;

  /// @brief Field m_MipLevel, offset: 0x18, size: 0x4, def value: None
  int32_t m_MipLevel;

  /// @brief Field m_CubeFace, offset: 0x1c, size: 0x4, def value: None
  ::UnityEngine::CubemapFace m_CubeFace;

  /// @brief Field m_DepthSlice, offset: 0x20, size: 0x4, def value: None
  int32_t m_DepthSlice;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_Type) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_NameID) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_InstanceID) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_BufferPointer) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_MipLevel) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_CubeFace) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderTargetIdentifier, m_DepthSlice) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderTargetIdentifier) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
