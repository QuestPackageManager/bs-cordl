#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/KdTree/Math/DoubleMath.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/ProBuilder/KdTree/Math/zzzz__TypeMath_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(DoubleMath)
// Forward declare root types
namespace UnityEngine::ProBuilder::KdTree::Math {
class DoubleMath;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::KdTree::Math::DoubleMath*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::KdTree::Math::DoubleMath*, "UnityEngine.ProBuilder.KdTree.Math", "DoubleMath");
// Dependencies UnityEngine.ProBuilder.KdTree.Math.TypeMath`1<T>
namespace UnityEngine::ProBuilder::KdTree::Math {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.KdTree.Math.DoubleMath
class CORDL_TYPE DoubleMath : public ::UnityEngine::ProBuilder::KdTree::Math::TypeMath_1<double_t> {
public:
  // Declarations
  __declspec(property(get = get_MaxValue)) double_t MaxValue;

  __declspec(property(get = get_MinValue)) double_t MinValue;

  __declspec(property(get = get_NegativeInfinity)) double_t NegativeInfinity;

  __declspec(property(get = get_PositiveInfinity)) double_t PositiveInfinity;

  __declspec(property(get = get_Zero)) double_t Zero;

  /// @brief Method Add, addr 0x6afb488, size 0x8, virtual true, abstract: false, final false
  inline double_t Add(double_t a, double_t b);

  /// @brief Method AreEqual, addr 0x6afb444, size 0xc, virtual true, abstract: false, final false
  inline bool AreEqual(double_t a, double_t b);

  /// @brief Method Compare, addr 0x6afb3ec, size 0x58, virtual true, abstract: false, final false
  inline int32_t Compare(double_t a, double_t b);

  /// @brief Method DistanceSquaredBetweenPoints, addr 0x6afb4a0, size 0xf8, virtual true, abstract: false, final false
  inline double_t DistanceSquaredBetweenPoints(::ArrayW<double_t> a, ::ArrayW<double_t> b);

  /// @brief Method Multiply, addr 0x6afb498, size 0x8, virtual true, abstract: false, final false
  inline double_t Multiply(double_t a, double_t b);

  static inline ::UnityEngine::ProBuilder::KdTree::Math::DoubleMath* New_ctor();

  /// @brief Method Subtract, addr 0x6afb490, size 0x8, virtual true, abstract: false, final false
  inline double_t Subtract(double_t a, double_t b);

  /// @brief Method .ctor, addr 0x6afb598, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_MaxValue, addr 0x6afb45c, size 0xc, virtual true, abstract: false, final false
  inline double_t get_MaxValue();

  /// @brief Method get_MinValue, addr 0x6afb450, size 0xc, virtual true, abstract: false, final false
  inline double_t get_MinValue();

  /// @brief Method get_NegativeInfinity, addr 0x6afb470, size 0xc, virtual true, abstract: false, final false
  inline double_t get_NegativeInfinity();

  /// @brief Method get_PositiveInfinity, addr 0x6afb47c, size 0xc, virtual true, abstract: false, final false
  inline double_t get_PositiveInfinity();

  /// @brief Method get_Zero, addr 0x6afb468, size 0x8, virtual true, abstract: false, final false
  inline double_t get_Zero();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DoubleMath();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DoubleMath", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DoubleMath(DoubleMath&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DoubleMath", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DoubleMath(DoubleMath const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23493 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::KdTree::Math::DoubleMath) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder::KdTree::Math
