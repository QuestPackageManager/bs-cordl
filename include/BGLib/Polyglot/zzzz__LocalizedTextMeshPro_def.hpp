#pragma once
// IWYU pragma private; include "BGLib/Polyglot/LocalizedTextMeshPro.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/Polyglot/zzzz__LocalizedTextComponent_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(LocalizedTextMeshPro)
namespace BGLib::Polyglot {
struct LanguageDirection;
}
namespace TMPro {
struct TextAlignmentOptions;
}
namespace TMPro {
class TextMeshPro;
}
// Forward declare root types
namespace BGLib::Polyglot {
class LocalizedTextMeshPro;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::LocalizedTextMeshPro*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::LocalizedTextMeshPro*, "BGLib.Polyglot", "LocalizedTextMeshPro");
// [NullableContext(1)]
// [Nullable(new[] { 0, 1 })]
// [AddComponentMenu("UI/Localized TextMesh Pro", 13)]
// [RequireComponent(typeof(TMPro.TextMeshPro))]
// Dependencies BGLib.Polyglot.LocalizedTextComponent`1<T>
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.LocalizedTextMeshPro
class CORDL_TYPE LocalizedTextMeshPro : public ::BGLib::Polyglot::LocalizedTextComponent_1<::UnityW<::TMPro::TextMeshPro>> {
public:
  // Declarations
  /// @brief Method IsAlignmentLeft, addr 0x35b6b94, size 0x28, virtual false, abstract: false, final false
  static inline bool IsAlignmentLeft(::TMPro::TextAlignmentOptions alignment);

  /// @brief Method IsAlignmentRight, addr 0x35b6b6c, size 0x28, virtual false, abstract: false, final false
  static inline bool IsAlignmentRight(::TMPro::TextAlignmentOptions alignment);

  /// @brief Method IsOppositeDirection, addr 0x35b6b18, size 0x54, virtual false, abstract: false, final false
  static inline bool IsOppositeDirection(::TMPro::TextAlignmentOptions alignment, ::BGLib::Polyglot::LanguageDirection direction);

  static inline ::BGLib::Polyglot::LocalizedTextMeshPro* New_ctor();

  /// @brief Method SetText, addr 0x35b6a00, size 0x28, virtual true, abstract: false, final false
  inline void SetText(::TMPro::TextMeshPro* text, ::StringW value);

  /// @brief Method UpdateAlignment, addr 0x35b6a28, size 0xf0, virtual true, abstract: false, final false
  inline void UpdateAlignment(::TMPro::TextMeshPro* text, ::BGLib::Polyglot::LanguageDirection direction);

  /// @brief Method .ctor, addr 0x35b6bbc, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalizedTextMeshPro();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalizedTextMeshPro", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalizedTextMeshPro(LocalizedTextMeshPro&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalizedTextMeshPro", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalizedTextMeshPro(LocalizedTextMeshPro const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23043 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::Polyglot::LocalizedTextMeshPro) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
