#pragma once
// IWYU pragma private; include "System/Xml/Schema/FacetsChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__RestrictionFlags_def.hpp"
#include "System/Xml/Schema/zzzz__XmlTypeCode_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FacetsChecker)
namespace System::Collections {
class ArrayList;
}
namespace System::Text {
class StringBuilder;
}
namespace System::Xml::Schema {
class DatatypeImplementation;
}
namespace System::Xml::Schema {
struct FacetsChecker_FacetsCompiler;
}
namespace System::Xml::Schema {
struct FacetsCompiler_FacetsChecker_Map;
}
namespace System::Xml::Schema {
class RestrictionFacets;
}
namespace System::Xml::Schema {
struct RestrictionFlags;
}
namespace System::Xml::Schema {
class XmlSchemaDatatype;
}
namespace System::Xml::Schema {
class XmlSchemaFacet;
}
namespace System::Xml::Schema {
class XmlSchemaObjectCollection;
}
namespace System::Xml::Schema {
class XmlSchemaPatternFacet;
}
namespace System::Xml {
class IXmlNamespaceResolver;
}
namespace System::Xml {
class XmlNameTable;
}
namespace System::Xml {
class XmlQualifiedName;
}
namespace System {
struct DateTime;
}
namespace System {
struct Decimal;
}
namespace System {
class Exception;
}
namespace System {
class Object;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace System::Xml::Schema {
class FacetsChecker;
}
namespace System::Xml::Schema {
struct FacetsChecker_FacetsCompiler;
}
namespace System::Xml::Schema {
struct FacetsCompiler_FacetsChecker_Map;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::FacetsChecker*);
MARK_VAL_T(::System::Xml::Schema::FacetsChecker_FacetsCompiler);
MARK_VAL_T(::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::FacetsChecker*, "System.Xml.Schema", "FacetsChecker");
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::FacetsChecker_FacetsCompiler, "System.Xml.Schema", "FacetsChecker/FacetsCompiler");
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map, "System.Xml.Schema", "FacetsChecker/FacetsCompiler/Map");
// Dependencies
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.FacetsChecker/FacetsCompiler/Map
struct CORDL_TYPE FacetsCompiler_FacetsChecker_Map {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x661e180, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(char16_t m, ::StringW r);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FacetsCompiler_FacetsChecker_Map();

  // Ctor Parameters [CppParam { name: "match", ty: "char16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "replacement", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }]
  constexpr FacetsCompiler_FacetsChecker_Map(char16_t match, ::StringW replacement) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11648 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field match, offset: 0x0, size: 0x2, def value: None
  char16_t match;

  /// @brief Field replacement, offset: 0x8, size: 0x8, def value: None
  ::StringW replacement;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map, match) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map, replacement) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
// Dependencies System.Xml.Schema.FacetsChecker::FacetsCompiler::Map, System.Xml.Schema.RestrictionFlags, System.Xml.Schema.XmlTypeCode
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.FacetsChecker/FacetsCompiler
struct CORDL_TYPE FacetsChecker_FacetsCompiler {
public:
  // Declarations
  using Map = ::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map;

  /// @brief Field c_map, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_c_map, put = setStaticF_c_map)) ::ArrayW<::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map> c_map;

  /// @brief Method CheckDupFlag, addr 0x661d2e8, size 0x70, virtual false, abstract: false, final false
  inline void CheckDupFlag(::System::Xml::Schema::XmlSchemaFacet* facet, ::System::Xml::Schema::RestrictionFlags flag, ::StringW errorCode);

  /// @brief Method CheckProhibitedFlag, addr 0x661d268, size 0x80, virtual false, abstract: false, final false
  inline void CheckProhibitedFlag(::System::Xml::Schema::XmlSchemaFacet* facet, ::System::Xml::Schema::RestrictionFlags flag, ::StringW errorCode);

  /// @brief Method CheckValue, addr 0x661d4e0, size 0x470, virtual false, abstract: false, final false
  inline void CheckValue(::System::Object* value, ::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileEnumerationFacet, addr 0x661b880, size 0x158, virtual false, abstract: false, final false
  inline void CompileEnumerationFacet(::System::Xml::Schema::XmlSchemaFacet* facet, ::System::Xml::IXmlNamespaceResolver* nsmgr, ::System::Xml::XmlNameTable* nameTable);

  /// @brief Method CompileFacetCombinations, addr 0x661cdcc, size 0x3bc, virtual false, abstract: false, final false
  inline void CompileFacetCombinations();

  /// @brief Method CompileFractionDigitsFacet, addr 0x661c794, size 0x2b0, virtual false, abstract: false, final false
  inline void CompileFractionDigitsFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileLengthFacet, addr 0x661ad84, size 0x354, virtual false, abstract: false, final false
  inline void CompileLengthFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMaxExclusiveFacet, addr 0x661c2b0, size 0x1cc, virtual false, abstract: false, final false
  inline void CompileMaxExclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMaxInclusiveFacet, addr 0x661c0e4, size 0x1cc, virtual false, abstract: false, final false
  inline void CompileMaxInclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMaxLengthFacet, addr 0x661b3f0, size 0x318, virtual false, abstract: false, final false
  inline void CompileMaxLengthFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMinExclusiveFacet, addr 0x661bf18, size 0x1cc, virtual false, abstract: false, final false
  inline void CompileMinExclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMinInclusiveFacet, addr 0x661bd4c, size 0x1cc, virtual false, abstract: false, final false
  inline void CompileMinInclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileMinLengthFacet, addr 0x661b0d8, size 0x318, virtual false, abstract: false, final false
  inline void CompileMinLengthFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompilePatternFacet, addr 0x661b708, size 0x178, virtual false, abstract: false, final false
  inline void CompilePatternFacet(::System::Xml::Schema::XmlSchemaPatternFacet* facet);

  /// @brief Method CompileTotalDigitsFacet, addr 0x661c47c, size 0x318, virtual false, abstract: false, final false
  inline void CompileTotalDigitsFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CompileWhitespaceFacet, addr 0x661b9d8, size 0x374, virtual false, abstract: false, final false
  inline void CompileWhitespaceFacet(::System::Xml::Schema::XmlSchemaFacet* facet);

  /// @brief Method CopyFacetsFromBaseType, addr 0x661dbb8, size 0x3b4, virtual false, abstract: false, final false
  inline void CopyFacetsFromBaseType();

  /// @brief Method FinishFacetCompile, addr 0x661ca44, size 0x388, virtual false, abstract: false, final false
  inline void FinishFacetCompile();

  /// @brief Method ParseFacetValue, addr 0x661d358, size 0x120, virtual false, abstract: false, final false
  inline ::System::Object* ParseFacetValue(::System::Xml::Schema::XmlSchemaDatatype* datatype, ::System::Xml::Schema::XmlSchemaFacet* facet, ::StringW code,
                                           ::System::Xml::IXmlNamespaceResolver* nsmgr, ::System::Xml::XmlNameTable* nameTable);

  /// @brief Method Preprocess, addr 0x661d950, size 0x268, virtual false, abstract: false, final false
  static inline ::StringW Preprocess(::StringW pattern);

  /// @brief Method SetFlag, addr 0x661d478, size 0x68, virtual false, abstract: false, final false
  inline void SetFlag(::System::Xml::Schema::XmlSchemaFacet* facet, ::System::Xml::Schema::RestrictionFlags flag);

  /// @brief Method SetFlag, addr 0x661df6c, size 0x38, virtual false, abstract: false, final false
  inline void SetFlag(::System::Xml::Schema::RestrictionFlags flag);

  /// @brief Method .ctor, addr 0x661ab70, size 0x214, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Schema::DatatypeImplementation* baseDatatype, ::System::Xml::Schema::RestrictionFacets* restriction);

  static inline ::ArrayW<::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map> getStaticF_c_map();

  static inline void setStaticF_c_map(::ArrayW<::System::Xml::Schema::FacetsCompiler_FacetsChecker_Map> value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr FacetsChecker_FacetsCompiler();

  // Ctor Parameters [CppParam { name: "datatype", ty: "::System::Xml::Schema::DatatypeImplementation*", modifiers: "", def_value: None, comment: None }, CppParam { name: "derivedRestriction", ty:
  // "::System::Xml::Schema::RestrictionFacets*", modifiers: "", def_value: None, comment: None }, CppParam { name: "baseFlags", ty: "::System::Xml::Schema::RestrictionFlags", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "baseFixedFlags", ty: "::System::Xml::Schema::RestrictionFlags", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "validRestrictionFlags", ty: "::System::Xml::Schema::RestrictionFlags", modifiers: "", def_value: None, comment: None }, CppParam { name: "nonNegativeInt", ty:
  // "::System::Xml::Schema::XmlSchemaDatatype*", modifiers: "", def_value: None, comment: None }, CppParam { name: "builtInType", ty: "::System::Xml::Schema::XmlSchemaDatatype*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "builtInEnum", ty: "::System::Xml::Schema::XmlTypeCode", modifiers: "", def_value: None, comment: None }, CppParam { name: "firstPattern", ty:
  // "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "regStr", ty: "::System::Text::StringBuilder*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "pattern_facet", ty: "::System::Xml::Schema::XmlSchemaPatternFacet*", modifiers: "", def_value: None, comment: None }]
  constexpr FacetsChecker_FacetsCompiler(::System::Xml::Schema::DatatypeImplementation* datatype, ::System::Xml::Schema::RestrictionFacets* derivedRestriction,
                                         ::System::Xml::Schema::RestrictionFlags baseFlags, ::System::Xml::Schema::RestrictionFlags baseFixedFlags,
                                         ::System::Xml::Schema::RestrictionFlags validRestrictionFlags, ::System::Xml::Schema::XmlSchemaDatatype* nonNegativeInt,
                                         ::System::Xml::Schema::XmlSchemaDatatype* builtInType, ::System::Xml::Schema::XmlTypeCode builtInEnum, bool firstPattern,
                                         ::System::Text::StringBuilder* regStr, ::System::Xml::Schema::XmlSchemaPatternFacet* pattern_facet) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11649 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field datatype, offset: 0x0, size: 0x8, def value: None
  ::System::Xml::Schema::DatatypeImplementation* datatype;

  /// @brief Field derivedRestriction, offset: 0x8, size: 0x8, def value: None
  ::System::Xml::Schema::RestrictionFacets* derivedRestriction;

  /// @brief Field baseFlags, offset: 0x10, size: 0x4, def value: None
  ::System::Xml::Schema::RestrictionFlags baseFlags;

  /// @brief Field baseFixedFlags, offset: 0x14, size: 0x4, def value: None
  ::System::Xml::Schema::RestrictionFlags baseFixedFlags;

  /// @brief Field validRestrictionFlags, offset: 0x18, size: 0x4, def value: None
  ::System::Xml::Schema::RestrictionFlags validRestrictionFlags;

  /// @brief Field nonNegativeInt, offset: 0x20, size: 0x8, def value: None
  ::System::Xml::Schema::XmlSchemaDatatype* nonNegativeInt;

  /// @brief Field builtInType, offset: 0x28, size: 0x8, def value: None
  ::System::Xml::Schema::XmlSchemaDatatype* builtInType;

  /// @brief Field builtInEnum, offset: 0x30, size: 0x4, def value: None
  ::System::Xml::Schema::XmlTypeCode builtInEnum;

  /// @brief Field firstPattern, offset: 0x34, size: 0x1, def value: None
  bool firstPattern;

  /// @brief Field regStr, offset: 0x38, size: 0x8, def value: None
  ::System::Text::StringBuilder* regStr;

  /// @brief Field pattern_facet, offset: 0x40, size: 0x8, def value: None
  ::System::Xml::Schema::XmlSchemaPatternFacet* pattern_facet;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, datatype) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, derivedRestriction) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, baseFlags) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, baseFixedFlags) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, validRestrictionFlags) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, nonNegativeInt) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, builtInType) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, builtInEnum) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, firstPattern) == 0x34, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, regStr) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::FacetsChecker_FacetsCompiler, pattern_facet) == 0x40, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::FacetsChecker_FacetsCompiler) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
// Dependencies System.Object
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.FacetsChecker
class CORDL_TYPE FacetsChecker : public ::System::Object {
public:
  // Declarations
  using FacetsCompiler = ::System::Xml::Schema::FacetsChecker_FacetsCompiler;

  /// @brief Method CheckLexicalFacets, addr 0x661a40c, size 0x44, virtual true, abstract: false, final false
  inline ::System::Exception* CheckLexicalFacets(::by_ref<::StringW> parseString, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckPatternFacets, addr 0x661a538, size 0x158, virtual false, abstract: false, final false
  inline ::System::Exception* CheckPatternFacets(::System::Xml::Schema::RestrictionFacets* restriction, ::StringW value);

  /// @brief Method CheckValueFacets, addr 0x661a6d8, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::ArrayW<uint8_t> value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6d0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::StringW value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6b8, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::DateTime value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a698, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::Decimal value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a690, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::Object* value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6e0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::TimeSpan value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6e8, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(::System::Xml::XmlQualifiedName* value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6c0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(double_t value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6c8, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(float_t value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6b0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(int16_t value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6a8, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(int32_t value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckValueFacets, addr 0x661a6a0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Exception* CheckValueFacets(int64_t value, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method CheckWhitespaceFacets, addr 0x661a450, size 0xe8, virtual false, abstract: false, final false
  inline void CheckWhitespaceFacets(::by_ref<::StringW> s, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  /// @brief Method ConstructRestriction, addr 0x661a6f8, size 0x478, virtual true, abstract: false, final false
  inline ::System::Xml::Schema::RestrictionFacets* ConstructRestriction(::System::Xml::Schema::DatatypeImplementation* datatype, ::System::Xml::Schema::XmlSchemaObjectCollection* facets,
                                                                        ::System::Xml::XmlNameTable* nameTable);

  /// @brief Method MatchEnumeration, addr 0x661a6f0, size 0x8, virtual true, abstract: false, final false
  inline bool MatchEnumeration(::System::Object* value, ::System::Collections::ArrayList* enumeration, ::System::Xml::Schema::XmlSchemaDatatype* datatype);

  static inline ::System::Xml::Schema::FacetsChecker* New_ctor();

  /// @brief Method Power, addr 0x661d188, size 0xdc, virtual false, abstract: false, final false
  static inline ::System::Decimal Power(int32_t x, int32_t y);

  /// @brief Method .ctor, addr 0x661d264, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FacetsChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FacetsChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FacetsChecker(FacetsChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FacetsChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FacetsChecker(FacetsChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11650 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::FacetsChecker) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
