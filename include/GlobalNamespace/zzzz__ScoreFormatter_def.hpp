#pragma once
// IWYU pragma private; include "GlobalNamespace/ScoreFormatter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ScoreFormatter)
namespace System::Globalization {
class NumberFormatInfo;
}
// Forward declare root types
namespace GlobalNamespace {
class ScoreFormatter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ScoreFormatter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ScoreFormatter*, "", "ScoreFormatter");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ScoreFormatter
class CORDL_TYPE ScoreFormatter : public ::System::Object {
public:
  // Declarations
  /// @brief Field _numberFormatInfo, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__numberFormatInfo, put = setStaticF__numberFormatInfo)) ::System::Globalization::NumberFormatInfo* _numberFormatInfo;

  /// @brief Method Format, addr 0x39f6d68, size 0x88, virtual false, abstract: false, final false
  static inline ::StringW Format(int32_t score);

  static inline ::GlobalNamespace::ScoreFormatter* New_ctor();

  /// @brief Method .ctor, addr 0x39f6df0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Globalization::NumberFormatInfo* getStaticF__numberFormatInfo();

  static inline void setStaticF__numberFormatInfo(::System::Globalization::NumberFormatInfo* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScoreFormatter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScoreFormatter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScoreFormatter(ScoreFormatter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScoreFormatter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScoreFormatter(ScoreFormatter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14729 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ScoreFormatter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
