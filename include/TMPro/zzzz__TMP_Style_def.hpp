#pragma once
// IWYU pragma private; include "TMPro/TMP_Style.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TMP_Style)
// Forward declare root types
namespace TMPro {
class TMP_Style;
}
// Write type traits
MARK_REF_T(::TMPro::TMP_Style*);
DEFINE_IL2CPP_CLASS(::TMPro::TMP_Style*, "TMPro", "TMP_Style");
// Dependencies System.Object
namespace TMPro {
// Is value type: false
// CS Name: TMPro.TMP_Style
class CORDL_TYPE TMP_Style : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_hashCode, put = set_hashCode)) int32_t hashCode;

  /// @brief Field k_NormalStyle, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_NormalStyle, put = setStaticF_k_NormalStyle)) ::TMPro::TMP_Style* k_NormalStyle;

  /// @brief Field m_ClosingDefinition, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ClosingDefinition, put = __cordl_internal_set_m_ClosingDefinition)) ::StringW m_ClosingDefinition;

  /// @brief Field m_ClosingTagArray, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ClosingTagArray, put = __cordl_internal_set_m_ClosingTagArray)) ::ArrayW<uint32_t> m_ClosingTagArray;

  /// @brief Field m_HashCode, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_HashCode, put = __cordl_internal_set_m_HashCode)) int32_t m_HashCode;

  /// @brief Field m_Name, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Name, put = __cordl_internal_set_m_Name)) ::StringW m_Name;

  /// @brief Field m_OpeningDefinition, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OpeningDefinition, put = __cordl_internal_set_m_OpeningDefinition)) ::StringW m_OpeningDefinition;

  /// @brief Field m_OpeningTagArray, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OpeningTagArray, put = __cordl_internal_set_m_OpeningTagArray)) ::ArrayW<uint32_t> m_OpeningTagArray;

  __declspec(property(get = get_name, put = set_name)) ::StringW name;

  __declspec(property(get = get_styleClosingDefinition)) ::StringW styleClosingDefinition;

  __declspec(property(get = get_styleClosingTagArray)) ::ArrayW<uint32_t> styleClosingTagArray;

  __declspec(property(get = get_styleOpeningDefinition)) ::StringW styleOpeningDefinition;

  __declspec(property(get = get_styleOpeningTagArray)) ::ArrayW<uint32_t> styleOpeningTagArray;

  static inline ::TMPro::TMP_Style* New_ctor(::StringW styleName, ::StringW styleOpeningDefinition, ::StringW styleClosingDefinition);

  /// @brief Method RefreshStyle, addr 0x6dce804, size 0x15c, virtual false, abstract: false, final false
  inline void RefreshStyle();

  constexpr ::StringW const& __cordl_internal_get_m_ClosingDefinition() const;

  constexpr ::StringW& __cordl_internal_get_m_ClosingDefinition();

  constexpr ::ArrayW<uint32_t> const& __cordl_internal_get_m_ClosingTagArray() const;

  constexpr ::ArrayW<uint32_t>& __cordl_internal_get_m_ClosingTagArray();

  constexpr int32_t const& __cordl_internal_get_m_HashCode() const;

  constexpr int32_t& __cordl_internal_get_m_HashCode();

  constexpr ::StringW const& __cordl_internal_get_m_Name() const;

  constexpr ::StringW& __cordl_internal_get_m_Name();

  constexpr ::StringW const& __cordl_internal_get_m_OpeningDefinition() const;

  constexpr ::StringW& __cordl_internal_get_m_OpeningDefinition();

  constexpr ::ArrayW<uint32_t> const& __cordl_internal_get_m_OpeningTagArray() const;

  constexpr ::ArrayW<uint32_t>& __cordl_internal_get_m_OpeningTagArray();

  constexpr void __cordl_internal_set_m_ClosingDefinition(::StringW value);

  constexpr void __cordl_internal_set_m_ClosingTagArray(::ArrayW<uint32_t> value);

  constexpr void __cordl_internal_set_m_HashCode(int32_t value);

  constexpr void __cordl_internal_set_m_Name(::StringW value);

  constexpr void __cordl_internal_set_m_OpeningDefinition(::StringW value);

  constexpr void __cordl_internal_set_m_OpeningTagArray(::ArrayW<uint32_t> value);

  /// @brief Method .ctor, addr 0x6dce64c, size 0x88, virtual false, abstract: false, final false
  inline void _ctor(::StringW styleName, ::StringW styleOpeningDefinition, ::StringW styleClosingDefinition);

  static inline ::TMPro::TMP_Style* getStaticF_k_NormalStyle();

  /// @brief Method get_NormalStyle, addr 0x6dce5a0, size 0xac, virtual false, abstract: false, final false
  static inline ::TMPro::TMP_Style* get_NormalStyle();

  /// @brief Method get_hashCode, addr 0x6dce710, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_hashCode();

  /// @brief Method get_name, addr 0x6dce6d4, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_name();

  /// @brief Method get_styleClosingDefinition, addr 0x6dce734, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_styleClosingDefinition();

  /// @brief Method get_styleClosingTagArray, addr 0x6dce744, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<uint32_t> get_styleClosingTagArray();

  /// @brief Method get_styleOpeningDefinition, addr 0x6dce72c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_styleOpeningDefinition();

  /// @brief Method get_styleOpeningTagArray, addr 0x6dce73c, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<uint32_t> get_styleOpeningTagArray();

  static inline void setStaticF_k_NormalStyle(::TMPro::TMP_Style* value);

  /// @brief Method set_hashCode, addr 0x6dce718, size 0x14, virtual false, abstract: false, final false
  inline void set_hashCode(int32_t value);

  /// @brief Method set_name, addr 0x6dce6dc, size 0x34, virtual false, abstract: false, final false
  inline void set_name(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TMP_Style();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TMP_Style", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TMP_Style(TMP_Style&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TMP_Style", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TMP_Style(TMP_Style const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16240 };

  /// [SerializeField]
  /// @brief Field m_Name, offset: 0x10, size: 0x8, def value: None
  ::StringW ___m_Name;

  /// [SerializeField]
  /// @brief Field m_HashCode, offset: 0x18, size: 0x4, def value: None
  int32_t ___m_HashCode;

  /// [SerializeField]
  /// @brief Field m_OpeningDefinition, offset: 0x20, size: 0x8, def value: None
  ::StringW ___m_OpeningDefinition;

  /// [SerializeField]
  /// @brief Field m_ClosingDefinition, offset: 0x28, size: 0x8, def value: None
  ::StringW ___m_ClosingDefinition;

  /// [SerializeField]
  /// @brief Field m_OpeningTagArray, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<uint32_t> ___m_OpeningTagArray;

  /// [SerializeField]
  /// @brief Field m_ClosingTagArray, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<uint32_t> ___m_ClosingTagArray;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::TMP_Style, ___m_Name) == 0x10, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_Style, ___m_HashCode) == 0x18, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_Style, ___m_OpeningDefinition) == 0x20, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_Style, ___m_ClosingDefinition) == 0x28, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_Style, ___m_OpeningTagArray) == 0x30, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_Style, ___m_ClosingTagArray) == 0x38, "Offset mismatch!");

static_assert(sizeof(::TMPro::TMP_Style) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
