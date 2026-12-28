#pragma once
// IWYU pragma private; include "System/Drawing/PointF.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PointF)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Drawing {
struct PointF;
}
// Write type traits
MARK_VAL_T(::System::Drawing::PointF);
DEFINE_IL2CPP_CLASS(::System::Drawing::PointF, "System.Drawing", "PointF");
// Dependencies
namespace System::Drawing {
// Is value type: true
// CS Name: System.Drawing.PointF
struct CORDL_TYPE PointF {
public:
  // Declarations
  __declspec(property(get = get_X)) float_t X;

  __declspec(property(get = get_Y)) float_t Y;

  /// @brief Convert operator to "::System::IEquatable_1<::System::Drawing::PointF>"
  constexpr operator ::System::IEquatable_1<::System::Drawing::PointF>*();

  /// @brief Method Equals, addr 0x6515e50, size 0x84, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6515ed4, size 0x18, virtual true, abstract: false, final true
  inline bool Equals(::System::Drawing::PointF other);

  /// @brief Method GetHashCode, addr 0x6515eec, size 0x84, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6515f70, size 0x118, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_X, addr 0x6515e30, size 0x8, virtual false, abstract: false, final false
  inline float_t get_X();

  /// @brief Method get_Y, addr 0x6515e38, size 0x8, virtual false, abstract: false, final false
  inline float_t get_Y();

  /// @brief Convert to "::System::IEquatable_1<::System::Drawing::PointF>"
  constexpr ::System::IEquatable_1<::System::Drawing::PointF>* i___System__IEquatable_1___System__Drawing__PointF_();

  /// @brief Method op_Equality, addr 0x6515e40, size 0x10, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Drawing::PointF left, ::System::Drawing::PointF right);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PointF();

  // Ctor Parameters [CppParam { name: "x", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "y", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr PointF(float_t x, float_t y) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22318 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field x, offset: 0x0, size: 0x4, def value: None
  float_t x;

  /// @brief Field y, offset: 0x4, size: 0x4, def value: None
  float_t y;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Drawing::PointF, x) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Drawing::PointF, y) == 0x4, "Offset mismatch!");

static_assert(sizeof(::System::Drawing::PointF) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Drawing
