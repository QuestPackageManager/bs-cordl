#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/PickerOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/zzzz__RectSelectMode_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PickerOptions)
namespace System {
class Object;
}
namespace UnityEngine::ProBuilder {
struct RectSelectMode;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct PickerOptions;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::PickerOptions);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::PickerOptions, "UnityEngine.ProBuilder", "PickerOptions");
// Dependencies UnityEngine.ProBuilder.RectSelectMode
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.PickerOptions
struct CORDL_TYPE PickerOptions {
public:
  // Declarations
  __declspec(property(get = get_depthTest, put = set_depthTest)) bool depthTest;

  /// @brief Field k_Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_Default, put = setStaticF_k_Default)) ::UnityEngine::ProBuilder::PickerOptions k_Default;

  __declspec(property(get = get_rectSelectMode, put = set_rectSelectMode)) ::UnityEngine::ProBuilder::RectSelectMode rectSelectMode;

  /// @brief Method Equals, addr 0x6b1d2cc, size 0xb4, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6b1d380, size 0xa4, virtual false, abstract: false, final false
  inline bool Equals(::UnityEngine::ProBuilder::PickerOptions other);

  /// @brief Method GetHashCode, addr 0x6b1d424, size 0x7c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::ProBuilder::PickerOptions getStaticF_k_Default();

  /// @brief Method get_Default, addr 0x6b1d270, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::PickerOptions get_Default();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_depthTest, addr 0x6b1d250, size 0x8, virtual false, abstract: false, final false
  inline bool get_depthTest();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_rectSelectMode, addr 0x6b1d260, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::ProBuilder::RectSelectMode get_rectSelectMode();

  /// @brief Method op_Equality, addr 0x6b1d4a0, size 0x70, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::ProBuilder::PickerOptions a, ::UnityEngine::ProBuilder::PickerOptions b);

  /// @brief Method op_Inequality, addr 0x6b1d510, size 0x74, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::ProBuilder::PickerOptions a, ::UnityEngine::ProBuilder::PickerOptions b);

  static inline void setStaticF_k_Default(::UnityEngine::ProBuilder::PickerOptions value);

  /// [CompilerGenerated]
  /// @brief Method set_depthTest, addr 0x6b1d258, size 0x8, virtual false, abstract: false, final false
  inline void set_depthTest(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_rectSelectMode, addr 0x6b1d268, size 0x8, virtual false, abstract: false, final false
  inline void set_rectSelectMode(::UnityEngine::ProBuilder::RectSelectMode value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PickerOptions();

  // Ctor Parameters [CppParam { name: "_depthTest_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_rectSelectMode_k__BackingField", ty:
  // "::UnityEngine::ProBuilder::RectSelectMode", modifiers: "", def_value: None, comment: None }]
  constexpr PickerOptions(bool _depthTest_k__BackingField, ::UnityEngine::ProBuilder::RectSelectMode _rectSelectMode_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17355 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// [CompilerGenerated]
  /// @brief Field <depthTest>k__BackingField, offset: 0x0, size: 0x1, def value: None
  bool _depthTest_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rectSelectMode>k__BackingField, offset: 0x4, size: 0x4, def value: None
  ::UnityEngine::ProBuilder::RectSelectMode _rectSelectMode_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::PickerOptions, _depthTest_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::PickerOptions, _rectSelectMode_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::PickerOptions) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
