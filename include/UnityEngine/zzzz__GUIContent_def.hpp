#pragma once
// IWYU pragma private; include "UnityEngine/GUIContent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(GUIContent)
namespace System {
class Action;
}
namespace UnityEngine {
class Texture;
}
// Forward declare root types
namespace UnityEngine {
class GUIContent;
}
// Write type traits
MARK_REF_T(::UnityEngine::GUIContent*);
DEFINE_IL2CPP_CLASS(::UnityEngine::GUIContent*, "UnityEngine", "GUIContent");
// [RequiredByNativeCode(Optional = true, GenerateProxy = true)]
// [NativeHeader("Modules/IMGUI/GUIContent.h")]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.GUIContent
class CORDL_TYPE GUIContent : public ::System::Object {
public:
  // Declarations
  /// @brief Field OnTextChanged, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_OnTextChanged, put = __cordl_internal_set_OnTextChanged)) ::System::Action* OnTextChanged;

  __declspec(property(put = set_image)) ::UnityW<::UnityEngine::Texture> image;

  /// @brief Field k_ZeroWidthSpace, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_ZeroWidthSpace, put = setStaticF_k_ZeroWidthSpace)) ::StringW k_ZeroWidthSpace;

  /// @brief Field m_Image, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Image, put = __cordl_internal_set_m_Image)) ::UnityW<::UnityEngine::Texture> m_Image;

  /// @brief Field m_Text, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Text, put = __cordl_internal_set_m_Text)) ::StringW m_Text;

  /// @brief Field m_TextWithWhitespace, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TextWithWhitespace, put = __cordl_internal_set_m_TextWithWhitespace)) ::StringW m_TextWithWhitespace;

  /// @brief Field m_Tooltip, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Tooltip, put = __cordl_internal_set_m_Tooltip)) ::StringW m_Tooltip;

  /// @brief Field none, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_none, put = setStaticF_none)) ::UnityEngine::GUIContent* none;

  /// @brief Field s_Image, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Image, put = setStaticF_s_Image)) ::UnityEngine::GUIContent* s_Image;

  /// @brief Field s_Text, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Text, put = setStaticF_s_Text)) ::UnityEngine::GUIContent* s_Text;

  /// @brief Field s_TextImage, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_TextImage, put = setStaticF_s_TextImage)) ::UnityEngine::GUIContent* s_TextImage;

  __declspec(property(get = get_text, put = set_text)) ::StringW text;

  __declspec(property(get = get_textWithWhitespace, put = set_textWithWhitespace)) ::StringW textWithWhitespace;

  __declspec(property(get = get_tooltip, put = set_tooltip)) ::StringW tooltip;

  /// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
  /// @brief Method ClearStaticCache, addr 0x6fc6690, size 0x9c, virtual false, abstract: false, final false
  static inline void ClearStaticCache();

  static inline ::UnityEngine::GUIContent* New_ctor();

  static inline ::UnityEngine::GUIContent* New_ctor(::UnityEngine::GUIContent* src);

  static inline ::UnityEngine::GUIContent* New_ctor(::StringW text);

  static inline ::UnityEngine::GUIContent* New_ctor(::StringW text, ::UnityEngine::Texture* image, ::StringW tooltip);

  static inline ::UnityEngine::GUIContent* New_ctor(::StringW text, ::StringW tooltip);

  /// @brief Method SetTextWithoutNotify, addr 0x6fc655c, size 0x8, virtual false, abstract: false, final false
  inline void SetTextWithoutNotify(::StringW value);

  /// @brief Method Temp, addr 0x6fc4280, size 0x98, virtual false, abstract: false, final false
  static inline ::UnityEngine::GUIContent* Temp(::StringW t);

  /// @brief Method ToString, addr 0x6fc672c, size 0x20, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::System::Action* const& __cordl_internal_get_OnTextChanged() const;

  constexpr ::System::Action*& __cordl_internal_get_OnTextChanged();

  constexpr ::UnityW<::UnityEngine::Texture> const& __cordl_internal_get_m_Image() const;

  constexpr ::UnityW<::UnityEngine::Texture>& __cordl_internal_get_m_Image();

  constexpr ::StringW const& __cordl_internal_get_m_Text() const;

  constexpr ::StringW& __cordl_internal_get_m_Text();

  constexpr ::StringW const& __cordl_internal_get_m_TextWithWhitespace() const;

  constexpr ::StringW& __cordl_internal_get_m_TextWithWhitespace();

  constexpr ::StringW const& __cordl_internal_get_m_Tooltip() const;

  constexpr ::StringW& __cordl_internal_get_m_Tooltip();

  constexpr void __cordl_internal_set_OnTextChanged(::System::Action* value);

  constexpr void __cordl_internal_set_m_Image(::UnityW<::UnityEngine::Texture> value);

  constexpr void __cordl_internal_set_m_Text(::StringW value);

  constexpr void __cordl_internal_set_m_TextWithWhitespace(::StringW value);

  constexpr void __cordl_internal_set_m_Tooltip(::StringW value);

  /// @brief Method .ctor, addr 0x6fc6574, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6fc6644, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::GUIContent* src);

  /// @brief Method .ctor, addr 0x6fc6590, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::StringW text);

  /// @brief Method .ctor, addr 0x6fc65c8, size 0x40, virtual false, abstract: false, final false
  inline void _ctor(::StringW text, ::UnityEngine::Texture* image, ::StringW tooltip);

  /// @brief Method .ctor, addr 0x6fc6608, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor(::StringW text, ::StringW tooltip);

  /// [CompilerGenerated]
  /// @brief Method add_OnTextChanged, addr 0x6fc62b8, size 0xac, virtual false, abstract: false, final false
  inline void add_OnTextChanged(::System::Action* value);

  static inline ::StringW getStaticF_k_ZeroWidthSpace();

  static inline ::UnityEngine::GUIContent* getStaticF_none();

  static inline ::UnityEngine::GUIContent* getStaticF_s_Image();

  static inline ::UnityEngine::GUIContent* getStaticF_s_Text();

  static inline ::UnityEngine::GUIContent* getStaticF_s_TextImage();

  /// @brief Method get_text, addr 0x6fc6410, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_text();

  /// @brief Method get_textWithWhitespace, addr 0x6fc64ec, size 0x70, virtual false, abstract: false, final false
  inline ::StringW get_textWithWhitespace();

  /// @brief Method get_tooltip, addr 0x6fc4c48, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_tooltip();

  /// [CompilerGenerated]
  /// @brief Method remove_OnTextChanged, addr 0x6fc6364, size 0xac, virtual false, abstract: false, final false
  inline void remove_OnTextChanged(::System::Action* value);

  static inline void setStaticF_k_ZeroWidthSpace(::StringW value);

  static inline void setStaticF_none(::UnityEngine::GUIContent* value);

  static inline void setStaticF_s_Image(::UnityEngine::GUIContent* value);

  static inline void setStaticF_s_Text(::UnityEngine::GUIContent* value);

  static inline void setStaticF_s_TextImage(::UnityEngine::GUIContent* value);

  /// @brief Method set_image, addr 0x6fc6564, size 0x8, virtual false, abstract: false, final false
  inline void set_image(::UnityEngine::Texture* value);

  /// @brief Method set_text, addr 0x6fc6418, size 0x58, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

  /// @brief Method set_textWithWhitespace, addr 0x6fc6470, size 0x7c, virtual false, abstract: false, final false
  inline void set_textWithWhitespace(::StringW value);

  /// @brief Method set_tooltip, addr 0x6fc656c, size 0x8, virtual false, abstract: false, final false
  inline void set_tooltip(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GUIContent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GUIContent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GUIContent(GUIContent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GUIContent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GUIContent(GUIContent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20198 };

  /// [SerializeField]
  /// @brief Field m_Text, offset: 0x10, size: 0x8, def value: None
  ::StringW ___m_Text;

  /// [SerializeField]
  /// @brief Field m_Image, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture> ___m_Image;

  /// [SerializeField]
  /// @brief Field m_Tooltip, offset: 0x20, size: 0x8, def value: None
  ::StringW ___m_Tooltip;

  /// [SerializeField]
  /// @brief Field m_TextWithWhitespace, offset: 0x28, size: 0x8, def value: None
  ::StringW ___m_TextWithWhitespace;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field OnTextChanged, offset: 0x30, size: 0x8, def value: None
  ::System::Action* ___OnTextChanged;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::GUIContent, ___m_Text) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::GUIContent, ___m_Image) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::GUIContent, ___m_Tooltip) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::GUIContent, ___m_TextWithWhitespace) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::GUIContent, ___OnTextChanged) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::GUIContent) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
