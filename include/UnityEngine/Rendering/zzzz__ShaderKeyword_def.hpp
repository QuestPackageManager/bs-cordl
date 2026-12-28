#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ShaderKeyword.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ShaderKeyword)
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct ShaderKeyword;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::ShaderKeyword);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ShaderKeyword, "UnityEngine.Rendering", "ShaderKeyword");
// [NativeHeader("Runtime/Graphics/ShaderScriptBindings.h")]
// [NativeHeader("Runtime/Shaders/Keywords/KeywordSpaceScriptBindings.h")]
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.ShaderKeyword
struct CORDL_TYPE ShaderKeyword {
public:
  // Declarations
  __declspec(property(get = get_name)) ::StringW name;

  /// [FreeFunction("ShaderScripting::CreateGlobalKeyword")]
  /// @brief Method CreateGlobalKeyword, addr 0x6fb09dc, size 0x124, virtual false, abstract: false, final false
  static inline void CreateGlobalKeyword(::StringW keyword);

  /// @brief Method CreateGlobalKeyword_Injected, addr 0x6fb0b00, size 0x3c, virtual false, abstract: false, final false
  static inline void CreateGlobalKeyword_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> keyword);

  /// [FreeFunction("ShaderScripting::GetGlobalKeywordCount")]
  /// @brief Method GetGlobalKeywordCount, addr 0x6fb084c, size 0x28, virtual false, abstract: false, final false
  static inline uint32_t GetGlobalKeywordCount();

  /// [FreeFunction("ShaderScripting::GetGlobalKeywordIndex")]
  /// @brief Method GetGlobalKeywordIndex, addr 0x6fb0874, size 0x12c, virtual false, abstract: false, final false
  static inline uint32_t GetGlobalKeywordIndex(::StringW keyword);

  /// @brief Method GetGlobalKeywordIndex_Injected, addr 0x6fb09a0, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t GetGlobalKeywordIndex_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> keyword);

  /// @brief Method ToString, addr 0x6fb0bc8, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6fb0b44, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::StringW keywordName);

  /// @brief Method get_name, addr 0x6fb0b3c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ShaderKeyword();

  // Ctor Parameters [CppParam { name: "m_Name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Index", ty: "uint32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_IsLocal", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_IsCompute", ty: "bool", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "m_IsValid", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr ShaderKeyword(::StringW m_Name, uint32_t m_Index, bool m_IsLocal, bool m_IsCompute, bool m_IsValid) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10507 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_Name, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Name;

  /// @brief Field m_Index, offset: 0x8, size: 0x4, def value: None
  uint32_t m_Index;

  /// @brief Field m_IsLocal, offset: 0xc, size: 0x1, def value: None
  bool m_IsLocal;

  /// @brief Field m_IsCompute, offset: 0xd, size: 0x1, def value: None
  bool m_IsCompute;

  /// @brief Field m_IsValid, offset: 0xe, size: 0x1, def value: None
  bool m_IsValid;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::ShaderKeyword, m_Name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderKeyword, m_Index) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderKeyword, m_IsLocal) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderKeyword, m_IsCompute) == 0xd, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::ShaderKeyword, m_IsValid) == 0xe, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::ShaderKeyword) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
