#pragma once
// IWYU pragma private; include "GlobalNamespace/LightGroupGridLayouter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__LightGroupSubsystem_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LightGroupGridLayouter)
// Forward declare root types
namespace GlobalNamespace {
class LightGroupGridLayouter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightGroupGridLayouter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightGroupGridLayouter*, "", "LightGroupGridLayouter");
// [ExecuteAlways]
// Dependencies LightGroupSubsystem, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightGroupGridLayouter
class CORDL_TYPE LightGroupGridLayouter : public ::GlobalNamespace::LightGroupSubsystem {
public:
  // Declarations
  /// @brief Field _alternateOrder, offset 0x4a, size 0x1
  __declspec(property(get = __cordl_internal_get__alternateOrder, put = __cordl_internal_set__alternateOrder)) bool _alternateOrder;

  /// @brief Field _columnStep, offset 0x2c, size 0xc
  __declspec(property(get = __cordl_internal_get__columnStep, put = __cordl_internal_set__columnStep)) ::UnityEngine::Vector3 _columnStep;

  /// @brief Field _columns, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__columns, put = __cordl_internal_set__columns)) int32_t _columns;

  /// @brief Field _columnsFromCenter, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__columnsFromCenter, put = __cordl_internal_set__columnsFromCenter)) bool _columnsFromCenter;

  /// @brief Field _defaultRotation, offset 0x4c, size 0xc
  __declspec(property(get = __cordl_internal_get__defaultRotation, put = __cordl_internal_set__defaultRotation)) ::UnityEngine::Vector3 _defaultRotation;

  /// @brief Field _rowStep, offset 0x3c, size 0xc
  __declspec(property(get = __cordl_internal_get__rowStep, put = __cordl_internal_set__rowStep)) ::UnityEngine::Vector3 _rowStep;

  /// @brief Field _rowsFromCenter, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get__rowsFromCenter, put = __cordl_internal_set__rowsFromCenter)) bool _rowsFromCenter;

  /// @brief Field _transposeOrder, offset 0x49, size 0x1
  __declspec(property(get = __cordl_internal_get__transposeOrder, put = __cordl_internal_set__transposeOrder)) bool _transposeOrder;

  static inline ::GlobalNamespace::LightGroupGridLayouter* New_ctor();

  constexpr bool const& __cordl_internal_get__alternateOrder() const;

  constexpr bool& __cordl_internal_get__alternateOrder();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__columnStep() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__columnStep();

  constexpr int32_t const& __cordl_internal_get__columns() const;

  constexpr int32_t& __cordl_internal_get__columns();

  constexpr bool const& __cordl_internal_get__columnsFromCenter() const;

  constexpr bool& __cordl_internal_get__columnsFromCenter();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__defaultRotation() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__defaultRotation();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__rowStep() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__rowStep();

  constexpr bool const& __cordl_internal_get__rowsFromCenter() const;

  constexpr bool& __cordl_internal_get__rowsFromCenter();

  constexpr bool const& __cordl_internal_get__transposeOrder() const;

  constexpr bool& __cordl_internal_get__transposeOrder();

  constexpr void __cordl_internal_set__alternateOrder(bool value);

  constexpr void __cordl_internal_set__columnStep(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__columns(int32_t value);

  constexpr void __cordl_internal_set__columnsFromCenter(bool value);

  constexpr void __cordl_internal_set__defaultRotation(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__rowStep(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__rowsFromCenter(bool value);

  constexpr void __cordl_internal_set__transposeOrder(bool value);

  /// @brief Method .ctor, addr 0x5dd9a28, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightGroupGridLayouter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightGroupGridLayouter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightGroupGridLayouter(LightGroupGridLayouter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightGroupGridLayouter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightGroupGridLayouter(LightGroupGridLayouter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6022 };

  /// [SerializeField]
  /// [Min(1)]
  /// @brief Field _columns, offset: 0x28, size: 0x4, def value: None
  int32_t ____columns;

  /// [Header("Columns Positioning")]
  /// [SerializeField]
  /// @brief Field _columnStep, offset: 0x2c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____columnStep;

  /// [SerializeField]
  /// @brief Field _columnsFromCenter, offset: 0x38, size: 0x1, def value: None
  bool ____columnsFromCenter;

  /// [Header("Rows Positioning")]
  /// [SerializeField]
  /// @brief Field _rowStep, offset: 0x3c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____rowStep;

  /// [SerializeField]
  /// @brief Field _rowsFromCenter, offset: 0x48, size: 0x1, def value: None
  bool ____rowsFromCenter;

  /// [Header("Additional Options")]
  /// [SerializeField]
  /// @brief Field _transposeOrder, offset: 0x49, size: 0x1, def value: None
  bool ____transposeOrder;

  /// [SerializeField]
  /// @brief Field _alternateOrder, offset: 0x4a, size: 0x1, def value: None
  bool ____alternateOrder;

  /// [SerializeField]
  /// @brief Field _defaultRotation, offset: 0x4c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____defaultRotation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____columns) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____columnStep) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____columnsFromCenter) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____rowStep) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____rowsFromCenter) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____transposeOrder) == 0x49, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____alternateOrder) == 0x4a, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroupGridLayouter, ____defaultRotation) == 0x4c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LightGroupGridLayouter) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
