#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/LowLevel/FontEngine.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__GlyphMarshallingStruct_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__GlyphPairAdjustmentRecord_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__LigatureSubstitutionRecord_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__MarkToBaseAdjustmentRecord_def.hpp"
#include "UnityEngine/TextCore/LowLevel/zzzz__MarkToMarkAdjustmentRecord_def.hpp"
#include "UnityEngine/TextCore/zzzz__GlyphRect_def.hpp"
#include "UnityEngine/TextCore/zzzz__Glyph_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(FontEngine)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
struct IntPtr;
}
namespace System {
template <typename T> struct Span_1;
}
namespace UnityEngine::Bindings {
struct BlittableArrayWrapper;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::TextCore::LowLevel {
struct FontEngineError;
}
namespace UnityEngine::TextCore::LowLevel {
struct FontReference;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphLoadFlags;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphMarshallingStruct;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphPackingMode;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphPairAdjustmentRecord;
}
namespace UnityEngine::TextCore::LowLevel {
struct GlyphRenderMode;
}
namespace UnityEngine::TextCore::LowLevel {
struct LigatureSubstitutionRecord;
}
namespace UnityEngine::TextCore::LowLevel {
struct MarkToBaseAdjustmentRecord;
}
namespace UnityEngine::TextCore::LowLevel {
struct MarkToMarkAdjustmentRecord;
}
namespace UnityEngine::TextCore {
struct FaceInfo;
}
namespace UnityEngine::TextCore {
struct GlyphRect;
}
namespace UnityEngine::TextCore {
class Glyph;
}
namespace UnityEngine {
class Font;
}
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::TextCore::LowLevel {
class FontEngine;
}
// Write type traits
MARK_REF_T(::UnityEngine::TextCore::LowLevel::FontEngine*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::LowLevel::FontEngine*, "UnityEngine.TextCore.LowLevel", "FontEngine");
// [NativeHeader("Modules/TextCoreFontEngine/Native/FontEngine.h")]
// Dependencies System.Object, UnityEngine.TextCore.Glyph, UnityEngine.TextCore.GlyphRect, UnityEngine.TextCore.LowLevel.GlyphMarshallingStruct,
// UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord, UnityEngine.TextCore.LowLevel.LigatureSubstitutionRecord, UnityEngine.TextCore.LowLevel.MarkToBaseAdjustmentRecord,
// UnityEngine.TextCore.LowLevel.MarkToMarkAdjustmentRecord
namespace UnityEngine::TextCore::LowLevel {
// Is value type: false
// CS Name: UnityEngine.TextCore.LowLevel.FontEngine
class CORDL_TYPE FontEngine : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_FreeGlyphRects, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_FreeGlyphRects, put = setStaticF_s_FreeGlyphRects)) ::ArrayW<::UnityEngine::TextCore::GlyphRect> s_FreeGlyphRects;

  /// @brief Field s_GlyphIndexes_MarshallingArray_A, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GlyphIndexes_MarshallingArray_A, put = setStaticF_s_GlyphIndexes_MarshallingArray_A)) ::ArrayW<uint32_t> s_GlyphIndexes_MarshallingArray_A;

  /// @brief Field s_GlyphLookupDictionary, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GlyphLookupDictionary,
                      put = setStaticF_s_GlyphLookupDictionary)) ::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::TextCore::Glyph*>* s_GlyphLookupDictionary;

  /// @brief Field s_GlyphMarshallingStruct_IN, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GlyphMarshallingStruct_IN, put = setStaticF_s_GlyphMarshallingStruct_IN)) ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>
      s_GlyphMarshallingStruct_IN;

  /// @brief Field s_GlyphMarshallingStruct_OUT, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GlyphMarshallingStruct_OUT, put = setStaticF_s_GlyphMarshallingStruct_OUT)) ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>
      s_GlyphMarshallingStruct_OUT;

  /// @brief Field s_Glyphs, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Glyphs, put = setStaticF_s_Glyphs)) ::ArrayW<::UnityEngine::TextCore::Glyph*> s_Glyphs;

  /// @brief Field s_LigatureSubstitutionRecords_MarshallingArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_LigatureSubstitutionRecords_MarshallingArray,
                      put = setStaticF_s_LigatureSubstitutionRecords_MarshallingArray)) ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>
      s_LigatureSubstitutionRecords_MarshallingArray;

  /// @brief Field s_MarkToBaseAdjustmentRecords_MarshallingArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkToBaseAdjustmentRecords_MarshallingArray,
                      put = setStaticF_s_MarkToBaseAdjustmentRecords_MarshallingArray)) ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>
      s_MarkToBaseAdjustmentRecords_MarshallingArray;

  /// @brief Field s_MarkToMarkAdjustmentRecords_MarshallingArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MarkToMarkAdjustmentRecords_MarshallingArray,
                      put = setStaticF_s_MarkToMarkAdjustmentRecords_MarshallingArray)) ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>
      s_MarkToMarkAdjustmentRecords_MarshallingArray;

  /// @brief Field s_PairAdjustmentRecords_MarshallingArray, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_PairAdjustmentRecords_MarshallingArray,
                      put = setStaticF_s_PairAdjustmentRecords_MarshallingArray)) ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>
      s_PairAdjustmentRecords_MarshallingArray;

  /// @brief Field s_UsedGlyphRects, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_UsedGlyphRects, put = setStaticF_s_UsedGlyphRects)) ::ArrayW<::UnityEngine::TextCore::GlyphRect> s_UsedGlyphRects;

  /// @brief Method GenericListToMarshallingArray, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void GenericListToMarshallingArray(::by_ref<::System::Collections::Generic::List_1<T>*> srcList, ::by_ref<::ArrayW<T>> dstArray);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetAllLigatureSubstitutionRecords", IsThreadSafe = true, IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetAllLigatureSubstitutionRecords, addr 0x7043528, size 0x28, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> GetAllLigatureSubstitutionRecords();

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// [NativeMethod(Name = "TextCore::FontEngine::GetAllMarkToBaseAdjustmentRecords", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method GetAllMarkToBaseAdjustmentRecords, addr 0x704417c, size 0x13c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> GetAllMarkToBaseAdjustmentRecords();

  /// @brief Method GetAllMarkToBaseAdjustmentRecords_Injected, addr 0x70442b8, size 0x3c, virtual false, abstract: false, final false
  static inline void GetAllMarkToBaseAdjustmentRecords_Injected(::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// [NativeMethod(Name = "TextCore::FontEngine::GetAllMarkToMarkAdjustmentRecords", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method GetAllMarkToMarkAdjustmentRecords, addr 0x70446f4, size 0x13c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> GetAllMarkToMarkAdjustmentRecords();

  /// @brief Method GetAllMarkToMarkAdjustmentRecords_Injected, addr 0x7044830, size 0x3c, virtual false, abstract: false, final false
  static inline void GetAllMarkToMarkAdjustmentRecords_Injected(::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetAllPairAdjustmentRecords", IsThreadSafe = true, IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetAllPairAdjustmentRecords, addr 0x7043cc8, size 0x13c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> GetAllPairAdjustmentRecords();

  /// @brief Method GetAllPairAdjustmentRecords_Injected, addr 0x7043e04, size 0x3c, virtual false, abstract: false, final false
  static inline void GetAllPairAdjustmentRecords_Injected(::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> ret);

  /// @brief Method GetFaceInfo, addr 0x7041bb4, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::FaceInfo GetFaceInfo();

  /// [NativeMethod(Name = "TextCore::FontEngine::GetFaceInfo", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method GetFaceInfo_Internal, addr 0x7041c58, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetFaceInfo_Internal(::by_ref<::UnityEngine::TextCore::FaceInfo> faceInfo);

  /// @brief Method GetFontFaces, addr 0x7041c94, size 0x80, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetFontFaces();

  /// [NativeMethod(Name = "TextCore::FontEngine::GetFontFaces", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method GetFontFaces_Internal, addr 0x7041d14, size 0x28, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetFontFaces_Internal();

  /// [NativeMethod(Name = "TextCore::FontEngine::GetGlyphIndex", IsThreadSafe = true, IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetGlyphIndex, addr 0x7041d80, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t GetGlyphIndex(uint32_t unicode);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetGlyphPairAdjustmentTable, addr 0x7043990, size 0x130, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> GetGlyphPairAdjustmentTable(::ArrayW<uint32_t> glyphIndexes);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetLigatureSubstitutionRecords, addr 0x7043550, size 0x74, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> GetLigatureSubstitutionRecords(uint32_t glyphIndex);

  /// @brief Method GetLigatureSubstitutionRecords, addr 0x704365c, size 0x128, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> GetLigatureSubstitutionRecords(::ArrayW<uint32_t> glyphIndexes);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetLigatureSubstitutionRecords, addr 0x7043784, size 0x90, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> GetLigatureSubstitutionRecords(::System::Collections::Generic::List_1<uint32_t>* glyphIndexes);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetLigatureSubstitutionRecordsFromMarshallingArray", IsFreeFunction = true)]
  /// @brief Method GetLigatureSubstitutionRecordsFromMarshallingArray, addr 0x7043910, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetLigatureSubstitutionRecordsFromMarshallingArray(::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> ligatureSubstitutionRecords);

  /// @brief Method GetMarkToBaseAdjustmentRecords, addr 0x7044384, size 0x12c, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> GetMarkToBaseAdjustmentRecords(::ArrayW<uint32_t> glyphIndexes);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetMarkToBaseAdjustmentRecords, addr 0x70442f4, size 0x90, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> GetMarkToBaseAdjustmentRecords(::System::Collections::Generic::List_1<uint32_t>* glyphIndexes);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetMarkToBaseAdjustmentRecordsFromMarshallingArray", IsFreeFunction = true)]
  /// @brief Method GetMarkToBaseAdjustmentRecordsFromMarshallingArray, addr 0x70445ac, size 0xc8, virtual false, abstract: false, final false
  static inline int32_t GetMarkToBaseAdjustmentRecordsFromMarshallingArray(::System::Span_1<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> adjustmentRecords);

  /// @brief Method GetMarkToBaseAdjustmentRecordsFromMarshallingArray_Injected, addr 0x70446b8, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetMarkToBaseAdjustmentRecordsFromMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> adjustmentRecords);

  /// @brief Method GetMarkToMarkAdjustmentRecords, addr 0x70448f0, size 0x128, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> GetMarkToMarkAdjustmentRecords(::ArrayW<uint32_t> glyphIndexes);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetMarkToMarkAdjustmentRecords, addr 0x704486c, size 0x84, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> GetMarkToMarkAdjustmentRecords(::System::Collections::Generic::List_1<uint32_t>* glyphIndexes);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetMarkToMarkAdjustmentRecordsFromMarshallingArray", IsFreeFunction = true)]
  /// @brief Method GetMarkToMarkAdjustmentRecordsFromMarshallingArray, addr 0x7044b14, size 0xc8, virtual false, abstract: false, final false
  static inline int32_t GetMarkToMarkAdjustmentRecordsFromMarshallingArray(::System::Span_1<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> adjustmentRecords);

  /// @brief Method GetMarkToMarkAdjustmentRecordsFromMarshallingArray_Injected, addr 0x7044c20, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetMarkToMarkAdjustmentRecordsFromMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> adjustmentRecords);

  /// @brief Method GetPairAdjustmentRecords, addr 0x7043ed0, size 0x130, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> GetPairAdjustmentRecords(::ArrayW<uint32_t> glyphIndexes);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetPairAdjustmentRecords, addr 0x7043e40, size 0x90, virtual false, abstract: false, final false
  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> GetPairAdjustmentRecords(::System::Collections::Generic::List_1<uint32_t>* glyphIndexes);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetGlyphPairAdjustmentRecordsFromMarshallingArray", IsFreeFunction = true)]
  /// @brief Method GetPairAdjustmentRecordsFromMarshallingArray, addr 0x7043bbc, size 0xc8, virtual false, abstract: false, final false
  static inline int32_t GetPairAdjustmentRecordsFromMarshallingArray(::System::Span_1<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> glyphPairAdjustmentRecords);

  /// @brief Method GetPairAdjustmentRecordsFromMarshallingArray_Injected, addr 0x7044140, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetPairAdjustmentRecordsFromMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphPairAdjustmentRecords);

  /// [NativeMethod(Name = "TextCore::FontEngine::GetVariantGlyphIndex", IsThreadSafe = true, IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method GetVariantGlyphIndex, addr 0x7041d3c, size 0x44, virtual false, abstract: false, final false
  static inline uint32_t GetVariantGlyphIndex(uint32_t unicode, uint32_t variantSelectorUnicode);

  /// @brief Method GlyphIndexToMarshallingArray, addr 0x70435c4, size 0x98, virtual false, abstract: false, final false
  static inline void GlyphIndexToMarshallingArray(uint32_t glyphIndex, ::by_ref<::ArrayW<uint32_t>> dstArray);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method IsColorFontFace, addr 0x70418dc, size 0x28, virtual false, abstract: false, final false
  static inline bool IsColorFontFace();

  /// @brief Method LoadFontFace, addr 0x7041504, size 0x108, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::StringW familyName, ::StringW styleName, float_t pointSize);

  /// @brief Method LoadFontFace, addr 0x7040e30, size 0x58, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::StringW filePath);

  /// @brief Method LoadFontFace, addr 0x704101c, size 0x108, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::StringW filePath, float_t pointSize, int32_t faceIndex);

  /// @brief Method LoadFontFace, addr 0x70412e8, size 0x108, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::UnityEngine::Font* font, float_t pointSize, int32_t faceIndex);

  /// [NativeMethod(Name = "TextCore::FontEngine::LoadFontFace", IsFreeFunction = true)]
  /// @brief Method LoadFontFace_Internal, addr 0x7040e88, size 0x158, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_Internal(::StringW filePath);

  /// @brief Method LoadFontFace_Internal_Injected, addr 0x7040fe0, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> filePath);

  /// [NativeMethod(Name = "TextCore::FontEngine::LoadFontFace", IsFreeFunction = true)]
  /// @brief Method LoadFontFace_With_Size_And_FaceIndex_Internal, addr 0x7041124, size 0x170, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_And_FaceIndex_Internal(::StringW filePath, int32_t pointSize, int32_t faceIndex);

  /// @brief Method LoadFontFace_With_Size_And_FaceIndex_Internal_Injected, addr 0x7041294, size 0x54, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_And_FaceIndex_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> filePath, int32_t pointSize, int32_t faceIndex);

  /// [NativeMethod(Name = "TextCore::FontEngine::LoadFontFace", IsFreeFunction = true)]
  /// @brief Method LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal, addr 0x70413f0, size 0xc0, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal(::UnityEngine::Font* font, int32_t pointSize, int32_t faceIndex);

  /// @brief Method LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal_Injected, addr 0x70414b0, size 0x54, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal_Injected(::System::IntPtr font, int32_t pointSize, int32_t faceIndex);

  /// [NativeMethod(Name = "TextCore::FontEngine::LoadFontFace", IsFreeFunction = true)]
  /// @brief Method LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal, addr 0x704160c, size 0x1e8, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal(::StringW familyName, ::StringW styleName, int32_t pointSize);

  /// @brief Method LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal_Injected, addr 0x70417f4, size 0x54, virtual false, abstract: false, final false
  static inline int32_t LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> familyName,
                                                                                             ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> styleName, int32_t pointSize);

  /// [NativeMethod(Name = "TextCore::FontEngine::PopulateLigatureSubstitutionRecordMarshallingArray", IsFreeFunction = true)]
  /// @brief Method PopulateLigatureSubstitutionRecordMarshallingArray, addr 0x7043814, size 0xfc, virtual false, abstract: false, final false
  static inline int32_t PopulateLigatureSubstitutionRecordMarshallingArray(::ArrayW<uint32_t> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// @brief Method PopulateLigatureSubstitutionRecordMarshallingArray_Injected, addr 0x704394c, size 0x44, virtual false, abstract: false, final false
  static inline int32_t PopulateLigatureSubstitutionRecordMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::PopulateMarkToBaseAdjustmentRecordMarshallingArray", IsFreeFunction = true)]
  /// @brief Method PopulateMarkToBaseAdjustmentRecordMarshallingArray, addr 0x70444b0, size 0xfc, virtual false, abstract: false, final false
  static inline int32_t PopulateMarkToBaseAdjustmentRecordMarshallingArray(::ArrayW<uint32_t> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// @brief Method PopulateMarkToBaseAdjustmentRecordMarshallingArray_Injected, addr 0x7044674, size 0x44, virtual false, abstract: false, final false
  static inline int32_t PopulateMarkToBaseAdjustmentRecordMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::PopulateMarkToMarkAdjustmentRecordMarshallingArray", IsFreeFunction = true)]
  /// @brief Method PopulateMarkToMarkAdjustmentRecordMarshallingArray, addr 0x7044a18, size 0xfc, virtual false, abstract: false, final false
  static inline int32_t PopulateMarkToMarkAdjustmentRecordMarshallingArray(::ArrayW<uint32_t> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// @brief Method PopulateMarkToMarkAdjustmentRecordMarshallingArray_Injected, addr 0x7044bdc, size 0x44, virtual false, abstract: false, final false
  static inline int32_t PopulateMarkToMarkAdjustmentRecordMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::PopulatePairAdjustmentRecordMarshallingArray", IsFreeFunction = true)]
  /// @brief Method PopulatePairAdjustmentRecordMarshallingArray, addr 0x7044000, size 0xfc, virtual false, abstract: false, final false
  static inline int32_t PopulatePairAdjustmentRecordMarshallingArray(::ArrayW<uint32_t> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// @brief Method PopulatePairAdjustmentRecordMarshallingArray_Injected, addr 0x70440fc, size 0x44, virtual false, abstract: false, final false
  static inline int32_t PopulatePairAdjustmentRecordMarshallingArray_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::PopulatePairAdjustmentRecordMarshallingArrayFromKernTable", IsFreeFunction = true)]
  /// @brief Method PopulatePairAdjustmentRecordMarshallingArray_from_KernTable, addr 0x7043ac0, size 0xfc, virtual false, abstract: false, final false
  static inline int32_t PopulatePairAdjustmentRecordMarshallingArray_from_KernTable(::ArrayW<uint32_t> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// @brief Method PopulatePairAdjustmentRecordMarshallingArray_from_KernTable_Injected, addr 0x7043c84, size 0x44, virtual false, abstract: false, final false
  static inline int32_t PopulatePairAdjustmentRecordMarshallingArray_from_KernTable_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndexes, ::by_ref<int32_t> recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::ResetAtlasTexture", IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method ResetAtlasTexture, addr 0x7044c5c, size 0xa8, virtual false, abstract: false, final false
  static inline void ResetAtlasTexture(::UnityEngine::Texture2D* texture);

  /// @brief Method ResetAtlasTexture_Injected, addr 0x7044d04, size 0x3c, virtual false, abstract: false, final false
  static inline void ResetAtlasTexture_Injected(::System::IntPtr texture);

  /// @brief Method SetMarshallingArraySize, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void SetMarshallingArraySize(::by_ref<::ArrayW<T>> marshallingArray, int32_t recordCount);

  /// [NativeMethod(Name = "TextCore::FontEngine::SetTextureUploadMode", IsThreadSafe = true, IsFreeFunction = true)]
  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method SetTextureUploadMode, addr 0x70420cc, size 0x3c, virtual false, abstract: false, final false
  static inline void SetTextureUploadMode(bool shouldUploadImmediately);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method TryAddGlyphToTexture, addr 0x7042108, size 0x4f4, virtual false, abstract: false, final false
  static inline bool TryAddGlyphToTexture(uint32_t glyphIndex, int32_t padding, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode,
                                          ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* freeGlyphRects,
                                          ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* usedGlyphRects, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode,
                                          ::UnityEngine::Texture2D* texture, ::by_ref<::UnityEngine::TextCore::Glyph*> glyph);

  /// [NativeMethod(Name = "TextCore::FontEngine::TryAddGlyphToTexture", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method TryAddGlyphToTexture_Internal, addr 0x70425fc, size 0x244, virtual false, abstract: false, final false
  static inline bool TryAddGlyphToTexture_Internal(uint32_t glyphIndex, int32_t padding, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode,
                                                   ::ArrayW<::UnityEngine::TextCore::GlyphRect> freeGlyphRects, ::by_ref<int32_t> freeGlyphRectCount,
                                                   ::ArrayW<::UnityEngine::TextCore::GlyphRect> usedGlyphRects, ::by_ref<int32_t> usedGlyphRectCount,
                                                   ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode, ::UnityEngine::Texture2D* texture,
                                                   ::by_ref<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> glyph);

  /// @brief Method TryAddGlyphToTexture_Internal_Injected, addr 0x7042840, size 0x9c, virtual false, abstract: false, final false
  static inline bool TryAddGlyphToTexture_Internal_Injected(uint32_t glyphIndex, int32_t padding, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode,
                                                            ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> freeGlyphRects, ::by_ref<int32_t> freeGlyphRectCount,
                                                            ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> usedGlyphRects, ::by_ref<int32_t> usedGlyphRectCount,
                                                            ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode, ::System::IntPtr texture,
                                                            ::by_ref<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> glyph);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method TryAddGlyphsToTexture, addr 0x70428dc, size 0x858, virtual false, abstract: false, final false
  static inline bool TryAddGlyphsToTexture(::System::Collections::Generic::List_1<uint32_t>* glyphIndexes, int32_t padding, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode,
                                           ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* freeGlyphRects,
                                           ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* usedGlyphRects, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode,
                                           ::UnityEngine::Texture2D* texture, ::by_ref<::ArrayW<::UnityEngine::TextCore::Glyph*>> glyphs);

  /// [NativeMethod(Name = "TextCore::FontEngine::TryAddGlyphsToTexture", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method TryAddGlyphsToTexture_Internal, addr 0x7043148, size 0x338, virtual false, abstract: false, final false
  static inline bool TryAddGlyphsToTexture_Internal(::ArrayW<uint32_t> glyphIndex, int32_t padding, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode,
                                                    ::ArrayW<::UnityEngine::TextCore::GlyphRect> freeGlyphRects, ::by_ref<int32_t> freeGlyphRectCount,
                                                    ::ArrayW<::UnityEngine::TextCore::GlyphRect> usedGlyphRects, ::by_ref<int32_t> usedGlyphRectCount,
                                                    ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode, ::UnityEngine::Texture2D* texture,
                                                    ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> glyphs, ::by_ref<int32_t> glyphCount);

  /// @brief Method TryAddGlyphsToTexture_Internal_Injected, addr 0x7043480, size 0xa8, virtual false, abstract: false, final false
  static inline bool TryAddGlyphsToTexture_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> glyphIndex, int32_t padding,
                                                             ::UnityEngine::TextCore::LowLevel::GlyphPackingMode packingMode, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> freeGlyphRects,
                                                             ::by_ref<int32_t> freeGlyphRectCount, ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> usedGlyphRects,
                                                             ::by_ref<int32_t> usedGlyphRectCount, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode renderMode, ::System::IntPtr texture,
                                                             ::by_ref<::UnityEngine::Bindings::BlittableArrayWrapper> glyphs, ::by_ref<int32_t> glyphCount);

  /// @brief Method TryGetGlyphWithIndexValue, addr 0x7041f44, size 0x134, virtual false, abstract: false, final false
  static inline bool TryGetGlyphWithIndexValue(uint32_t glyphIndex, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags flags, ::by_ref<::UnityEngine::TextCore::Glyph*> glyph);

  /// [NativeMethod(Name = "TextCore::FontEngine::TryGetGlyphWithIndexValue", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method TryGetGlyphWithIndexValue_Internal, addr 0x7042078, size 0x54, virtual false, abstract: false, final false
  static inline bool TryGetGlyphWithIndexValue_Internal(uint32_t glyphIndex, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags loadFlags,
                                                        ::by_ref<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> glyphStruct);

  /// @brief Method TryGetGlyphWithUnicodeValue, addr 0x7041dbc, size 0x134, virtual false, abstract: false, final false
  static inline bool TryGetGlyphWithUnicodeValue(uint32_t unicode, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags flags, ::by_ref<::UnityEngine::TextCore::Glyph*> glyph);

  /// [NativeMethod(Name = "TextCore::FontEngine::TryGetGlyphWithUnicodeValue", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method TryGetGlyphWithUnicodeValue_Internal, addr 0x7041ef0, size 0x54, virtual false, abstract: false, final false
  static inline bool TryGetGlyphWithUnicodeValue_Internal(uint32_t unicode, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags loadFlags,
                                                          ::by_ref<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> glyphStruct);

  /// [VisibleToOtherModules(new[] { "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method TryGetSystemFontReference, addr 0x7041904, size 0x70, virtual false, abstract: false, final false
  static inline bool TryGetSystemFontReference(::StringW familyName, ::StringW styleName, ::by_ref<::UnityEngine::TextCore::LowLevel::FontReference> fontRef);

  /// [NativeMethod(Name = "TextCore::FontEngine::TryGetSystemFontReference", IsThreadSafe = true, IsFreeFunction = true)]
  /// @brief Method TryGetSystemFontReference_Internal, addr 0x7041974, size 0x1ec, virtual false, abstract: false, final false
  static inline bool TryGetSystemFontReference_Internal(::StringW familyName, ::StringW styleName, ::by_ref<::UnityEngine::TextCore::LowLevel::FontReference> fontRef);

  /// @brief Method TryGetSystemFontReference_Internal_Injected, addr 0x7041b60, size 0x54, virtual false, abstract: false, final false
  static inline bool TryGetSystemFontReference_Internal_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> familyName, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> styleName,
                                                                 ::by_ref<::UnityEngine::TextCore::LowLevel::FontReference> fontRef);

  /// @brief Method UnloadFontFace, addr 0x7041848, size 0x6c, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextCore::LowLevel::FontEngineError UnloadFontFace();

  /// [NativeMethod(Name = "TextCore::FontEngine::UnloadFontFace", IsFreeFunction = true)]
  /// @brief Method UnloadFontFace_Internal, addr 0x70418b4, size 0x28, virtual false, abstract: false, final false
  static inline int32_t UnloadFontFace_Internal();

  static inline ::ArrayW<::UnityEngine::TextCore::GlyphRect> getStaticF_s_FreeGlyphRects();

  static inline ::ArrayW<uint32_t> getStaticF_s_GlyphIndexes_MarshallingArray_A();

  static inline ::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::TextCore::Glyph*>* getStaticF_s_GlyphLookupDictionary();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> getStaticF_s_GlyphMarshallingStruct_IN();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> getStaticF_s_GlyphMarshallingStruct_OUT();

  static inline ::ArrayW<::UnityEngine::TextCore::Glyph*> getStaticF_s_Glyphs();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> getStaticF_s_LigatureSubstitutionRecords_MarshallingArray();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> getStaticF_s_MarkToBaseAdjustmentRecords_MarshallingArray();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> getStaticF_s_MarkToMarkAdjustmentRecords_MarshallingArray();

  static inline ::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> getStaticF_s_PairAdjustmentRecords_MarshallingArray();

  static inline ::ArrayW<::UnityEngine::TextCore::GlyphRect> getStaticF_s_UsedGlyphRects();

  static inline void setStaticF_s_FreeGlyphRects(::ArrayW<::UnityEngine::TextCore::GlyphRect> value);

  static inline void setStaticF_s_GlyphIndexes_MarshallingArray_A(::ArrayW<uint32_t> value);

  static inline void setStaticF_s_GlyphLookupDictionary(::System::Collections::Generic::Dictionary_2<uint32_t, ::UnityEngine::TextCore::Glyph*>* value);

  static inline void setStaticF_s_GlyphMarshallingStruct_IN(::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> value);

  static inline void setStaticF_s_GlyphMarshallingStruct_OUT(::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct> value);

  static inline void setStaticF_s_Glyphs(::ArrayW<::UnityEngine::TextCore::Glyph*> value);

  static inline void setStaticF_s_LigatureSubstitutionRecords_MarshallingArray(::ArrayW<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord> value);

  static inline void setStaticF_s_MarkToBaseAdjustmentRecords_MarshallingArray(::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord> value);

  static inline void setStaticF_s_MarkToMarkAdjustmentRecords_MarshallingArray(::ArrayW<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord> value);

  static inline void setStaticF_s_PairAdjustmentRecords_MarshallingArray(::ArrayW<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord> value);

  static inline void setStaticF_s_UsedGlyphRects(::ArrayW<::UnityEngine::TextCore::GlyphRect> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FontEngine();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FontEngine", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FontEngine(FontEngine&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FontEngine", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FontEngine(FontEngine const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22973 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::TextCore::LowLevel::FontEngine) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::LowLevel
