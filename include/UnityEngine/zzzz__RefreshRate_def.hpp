#pragma once
// IWYU pragma private; include "UnityEngine/RefreshRate.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RefreshRate)
namespace System {
template <typename T> class IComparable_1;
}
namespace System {
template <typename T> class IEquatable_1;
}
// Forward declare root types
namespace UnityEngine {
struct RefreshRate;
}
// Write type traits
MARK_VAL_T(::UnityEngine::RefreshRate);
DEFINE_IL2CPP_CLASS(::UnityEngine::RefreshRate, "UnityEngine", "RefreshRate");
// [NativeType("Runtime/Graphics/RefreshRate.h")]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.RefreshRate
struct CORDL_TYPE RefreshRate {
public:
  // Declarations
  __declspec(property(get = get_value)) double_t value;

  /// @brief Convert operator to "::System::IComparable_1<::UnityEngine::RefreshRate>"
  constexpr operator ::System::IComparable_1<::UnityEngine::RefreshRate>*();

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::RefreshRate>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::RefreshRate>*();

  /// @brief Method CompareTo, addr 0x6efd1e0, size 0x44, virtual true, abstract: false, final true
  inline int32_t CompareTo(::UnityEngine::RefreshRate other);

  /// @brief Method Equals, addr 0x6efd1a4, size 0x3c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::RefreshRate other);

  /// @brief Method ToString, addr 0x6efd224, size 0xa0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_value, addr 0x6efd190, size 0x14, virtual false, abstract: false, final false
  inline double_t get_value();

  /// @brief Convert to "::System::IComparable_1<::UnityEngine::RefreshRate>"
  constexpr ::System::IComparable_1<::UnityEngine::RefreshRate>* i___System__IComparable_1___UnityEngine__RefreshRate_();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::RefreshRate>"
  constexpr ::System::IEquatable_1<::UnityEngine::RefreshRate>* i___System__IEquatable_1___UnityEngine__RefreshRate_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr RefreshRate();

  // Ctor Parameters [CppParam { name: "numerator", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "denominator", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr RefreshRate(uint32_t numerator, uint32_t denominator) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9711 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field numerator, offset: 0x0, size: 0x4, def value: None
  uint32_t numerator;

  /// @brief Field denominator, offset: 0x4, size: 0x4, def value: None
  uint32_t denominator;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::RefreshRate, numerator) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RefreshRate, denominator) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::RefreshRate) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
