#pragma once
// IWYU pragma private; include "GlobalNamespace/MaterialPropertyBlockAnimator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MaterialPropertyBlockAnimator)
namespace GlobalNamespace {
class MaterialPropertyBlockController;
}
// Forward declare root types
namespace GlobalNamespace {
class MaterialPropertyBlockAnimator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MaterialPropertyBlockAnimator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MaterialPropertyBlockAnimator*, "", "MaterialPropertyBlockAnimator");
// [ExecuteAlways]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MaterialPropertyBlockAnimator
class CORDL_TYPE MaterialPropertyBlockAnimator : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _isInitialized, offset 0x34, size 0x1
  __declspec(property(get = __cordl_internal_get__isInitialized, put = __cordl_internal_set__isInitialized)) bool _isInitialized;

  /// @brief Field _materialPropertyBlockController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__materialPropertyBlockController,
                      put = __cordl_internal_set__materialPropertyBlockController)) ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>
      _materialPropertyBlockController;

  /// @brief Field _property, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__property, put = __cordl_internal_set__property)) ::StringW _property;

  __declspec(property(get = get_materialPropertyBlockController, put = set_materialPropertyBlockController)) ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>
      materialPropertyBlockController;

  /// @brief Field propertyId, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_propertyId, put = __cordl_internal_set_propertyId)) int32_t propertyId;

  /// @brief Method Awake, addr 0x5ca66f8, size 0x98, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method LazyInit, addr 0x5ca6790, size 0x34, virtual false, abstract: false, final false
  inline void LazyInit();

  static inline ::GlobalNamespace::MaterialPropertyBlockAnimator* New_ctor();

  /// [ContextMenu("RefreshPropertyID")]
  /// @brief Method RefreshProperty, addr 0x5ca6840, size 0x20, virtual false, abstract: false, final false
  inline void RefreshProperty();

  /// @brief Method SetProperty, addr 0x5ca66f4, size 0x4, virtual true, abstract: false, final false
  inline void SetProperty();

  /// @brief Method Update, addr 0x5ca67c4, size 0x28, virtual false, abstract: false, final false
  inline void Update();

  constexpr bool const& __cordl_internal_get__isInitialized() const;

  constexpr bool& __cordl_internal_get__isInitialized();

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> const& __cordl_internal_get__materialPropertyBlockController() const;

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>& __cordl_internal_get__materialPropertyBlockController();

  constexpr ::StringW const& __cordl_internal_get__property() const;

  constexpr ::StringW& __cordl_internal_get__property();

  constexpr int32_t const& __cordl_internal_get_propertyId() const;

  constexpr int32_t& __cordl_internal_get_propertyId();

  constexpr void __cordl_internal_set__isInitialized(bool value);

  constexpr void __cordl_internal_set__materialPropertyBlockController(::UnityW<::GlobalNamespace::MaterialPropertyBlockController> value);

  constexpr void __cordl_internal_set__property(::StringW value);

  constexpr void __cordl_internal_set_propertyId(int32_t value);

  /// @brief Method .ctor, addr 0x5ca6860, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_materialPropertyBlockController, addr 0x5ca6668, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> get_materialPropertyBlockController();

  /// @brief Method set_materialPropertyBlockController, addr 0x5ca6670, size 0x84, virtual false, abstract: false, final false
  inline void set_materialPropertyBlockController(::GlobalNamespace::MaterialPropertyBlockController* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialPropertyBlockAnimator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockAnimator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaterialPropertyBlockAnimator(MaterialPropertyBlockAnimator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockAnimator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaterialPropertyBlockAnimator(MaterialPropertyBlockAnimator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19961 };

  /// [SerializeField]
  /// [ShaderPropertyIDFromProperty("_materialPropertyBlockController", "_renderers", "", (BGLib.UnityExtension.ShaderPropertyAttributeFilter::PropType)0)]
  /// @brief Field _property, offset: 0x20, size: 0x8, def value: None
  ::StringW ____property;

  /// [SerializeField]
  /// @brief Field _materialPropertyBlockController, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> ____materialPropertyBlockController;

  /// @brief Field propertyId, offset: 0x30, size: 0x4, def value: None
  int32_t ___propertyId;

  /// @brief Field _isInitialized, offset: 0x34, size: 0x1, def value: None
  bool ____isInitialized;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockAnimator, ____property) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockAnimator, ____materialPropertyBlockController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockAnimator, ___propertyId) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockAnimator, ____isInitialized) == 0x34, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MaterialPropertyBlockAnimator) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
