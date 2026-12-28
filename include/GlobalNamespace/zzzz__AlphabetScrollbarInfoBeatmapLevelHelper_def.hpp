#pragma once
// IWYU pragma private; include "GlobalNamespace/AlphabetScrollbarInfoBeatmapLevelHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(AlphabetScrollbarInfoBeatmapLevelHelper)
namespace GlobalNamespace {
class AlphabetScrollInfo_Data;
}
namespace GlobalNamespace {
class AlphabetScrollbarInfoBeatmapLevelHelper___c;
}
namespace GlobalNamespace {
class BeatmapLevel;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
// Forward declare root types
namespace GlobalNamespace {
class AlphabetScrollbarInfoBeatmapLevelHelper;
}
namespace GlobalNamespace {
class AlphabetScrollbarInfoBeatmapLevelHelper___c;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper*);
MARK_REF_T(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper*, "", "AlphabetScrollbarInfoBeatmapLevelHelper");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c*, "", "AlphabetScrollbarInfoBeatmapLevelHelper/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: AlphabetScrollbarInfoBeatmapLevelHelper/<>c
class CORDL_TYPE AlphabetScrollbarInfoBeatmapLevelHelper___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c* __9;

  /// @brief Field <>9__4_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__4_0, put = setStaticF___9__4_0)) ::System::Func_2<::GlobalNamespace::BeatmapLevel*, ::StringW>* __9__4_0;

  static inline ::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c* New_ctor();

  /// @brief Method <CreateData>b__4_0, addr 0x5e505c0, size 0x20, virtual false, abstract: false, final false
  inline ::StringW _CreateData_b__4_0(::GlobalNamespace::BeatmapLevel* x);

  /// @brief Method .ctor, addr 0x5e505bc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c* getStaticF___9();

  static inline ::System::Func_2<::GlobalNamespace::BeatmapLevel*, ::StringW>* getStaticF___9__4_0();

  static inline void setStaticF___9(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c* value);

  static inline void setStaticF___9__4_0(::System::Func_2<::GlobalNamespace::BeatmapLevel*, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlphabetScrollbarInfoBeatmapLevelHelper___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlphabetScrollbarInfoBeatmapLevelHelper___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlphabetScrollbarInfoBeatmapLevelHelper___c(AlphabetScrollbarInfoBeatmapLevelHelper___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlphabetScrollbarInfoBeatmapLevelHelper___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlphabetScrollbarInfoBeatmapLevelHelper___c(AlphabetScrollbarInfoBeatmapLevelHelper___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6499 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: AlphabetScrollbarInfoBeatmapLevelHelper
class CORDL_TYPE AlphabetScrollbarInfoBeatmapLevelHelper : public ::System::Object {
public:
  // Declarations
  using __c = ::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper___c;

  /// @brief Method CreateData, addr 0x5e4ff18, size 0x5c0, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::AlphabetScrollInfo_Data*>*
  CreateData(::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::BeatmapLevel*>* beatmapLevels, bool sortBeatmapLevels,
             ::by_ref<::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::BeatmapLevel*>*> sortedBeatmapLevels);

  /// @brief Method IsNumericOrSpecial, addr 0x5e504d8, size 0x90, virtual false, abstract: false, final false
  static inline bool IsNumericOrSpecial(::StringW comparedChar);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlphabetScrollbarInfoBeatmapLevelHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlphabetScrollbarInfoBeatmapLevelHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlphabetScrollbarInfoBeatmapLevelHelper(AlphabetScrollbarInfoBeatmapLevelHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlphabetScrollbarInfoBeatmapLevelHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlphabetScrollbarInfoBeatmapLevelHelper(AlphabetScrollbarInfoBeatmapLevelHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6500 };

  /// @brief Field kFirstAlphabet offset 0xffffffff size 0x8
  static constexpr ::ConstString kFirstAlphabet{ u"A" };

  /// @brief Field kLastAlphabet offset 0xffffffff size 0x8
  static constexpr ::ConstString kLastAlphabet{ u"Z" };

  /// @brief Field kMaxCharactersCount offset 0xffffffff size 0x4
  static constexpr int32_t kMaxCharactersCount{ static_cast<int32_t>(0x1c) };

  /// @brief Field kNonAlphabetChar offset 0xffffffff size 0x2
  static constexpr char16_t kNonAlphabetChar{ u'#' };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AlphabetScrollbarInfoBeatmapLevelHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
