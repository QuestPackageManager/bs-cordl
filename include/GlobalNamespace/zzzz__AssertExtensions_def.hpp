#pragma once
// IWYU pragma private; include "GlobalNamespace/AssertExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AssertExtensions)
// Forward declare root types
namespace GlobalNamespace {
class AssertExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AssertExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AssertExtensions*, "", "AssertExtensions");
// [DebuggerStepThrough]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: AssertExtensions
class CORDL_TYPE AssertExtensions : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetMessage, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::StringW GetMessage(::StringW pattern, T value, T other, ::StringW message);

  /// [Conditional("UNITY_ASSERTIONS")]
  /// @brief Method GreaterOrEqual, addr 0x35bc088, size 0x4, virtual false, abstract: false, final false
  static inline void GreaterOrEqual(float_t value, float_t expectedLessValue, ::StringW message);

  /// [Conditional("UNITY_ASSERTIONS")]
  /// @brief Method LessThan, addr 0x35bc084, size 0x4, virtual false, abstract: false, final false
  static inline void LessThan(float_t value, float_t expectedGreaterValue, ::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssertExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssertExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssertExtensions(AssertExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssertExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssertExtensions(AssertExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21351 };

  /// @brief Field kUnityAssertions offset 0xffffffff size 0x8
  static constexpr ::ConstString kUnityAssertions{ u"UNITY_ASSERTIONS" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AssertExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
