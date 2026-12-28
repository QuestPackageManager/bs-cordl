#pragma once
// IWYU pragma private; include "GlobalNamespace/Spectrogram.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MeshRenderer_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Spectrogram)
namespace GlobalNamespace {
class BasicSpectrogramData;
}
namespace GlobalNamespace {
class MaterialPropertyBlockController;
}
namespace UnityEngine {
class MaterialPropertyBlock;
}
// Forward declare root types
namespace GlobalNamespace {
class Spectrogram;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Spectrogram*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Spectrogram*, "", "Spectrogram");
// [AddComponentMenu("Beat Saber/Gameplay/Spectrogram")]
// Dependencies UnityEngine.MeshRenderer, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: Spectrogram
class CORDL_TYPE Spectrogram : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _materialPropertyBlock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__materialPropertyBlock, put = setStaticF__materialPropertyBlock)) ::UnityEngine::MaterialPropertyBlock* _materialPropertyBlock;

  /// @brief Field _materialPropertyBlockController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__materialPropertyBlockController,
                      put = __cordl_internal_set__materialPropertyBlockController)) ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>
      _materialPropertyBlockController;

  /// @brief Field _meshRenderers, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__meshRenderers, put = __cordl_internal_set__meshRenderers)) ::ArrayW<::UnityW<::UnityEngine::MeshRenderer>> _meshRenderers;

  /// @brief Field _setAsGlobal, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get__setAsGlobal, put = __cordl_internal_set__setAsGlobal)) bool _setAsGlobal;

  /// @brief Field _spectrogramData, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__spectrogramData, put = __cordl_internal_set__spectrogramData)) ::UnityW<::GlobalNamespace::BasicSpectrogramData> _spectrogramData;

  /// @brief Field _spectrogramDataID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__spectrogramDataID, put = setStaticF__spectrogramDataID)) int32_t _spectrogramDataID;

  __declspec(property(get = get_materialPropertyBlock)) ::UnityEngine::MaterialPropertyBlock* materialPropertyBlock;

  /// @brief Method Awake, addr 0x5de70e8, size 0x118, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::GlobalNamespace::Spectrogram* New_ctor();

  /// @brief Method Update, addr 0x5de7200, size 0x1b0, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> const& __cordl_internal_get__materialPropertyBlockController() const;

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>& __cordl_internal_get__materialPropertyBlockController();

  constexpr ::ArrayW<::UnityW<::UnityEngine::MeshRenderer>> const& __cordl_internal_get__meshRenderers() const;

  constexpr ::ArrayW<::UnityW<::UnityEngine::MeshRenderer>>& __cordl_internal_get__meshRenderers();

  constexpr bool const& __cordl_internal_get__setAsGlobal() const;

  constexpr bool& __cordl_internal_get__setAsGlobal();

  constexpr ::UnityW<::GlobalNamespace::BasicSpectrogramData> const& __cordl_internal_get__spectrogramData() const;

  constexpr ::UnityW<::GlobalNamespace::BasicSpectrogramData>& __cordl_internal_get__spectrogramData();

  constexpr void __cordl_internal_set__materialPropertyBlockController(::UnityW<::GlobalNamespace::MaterialPropertyBlockController> value);

  constexpr void __cordl_internal_set__meshRenderers(::ArrayW<::UnityW<::UnityEngine::MeshRenderer>> value);

  constexpr void __cordl_internal_set__setAsGlobal(bool value);

  constexpr void __cordl_internal_set__spectrogramData(::UnityW<::GlobalNamespace::BasicSpectrogramData> value);

  /// @brief Method .ctor, addr 0x5de73b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::MaterialPropertyBlock* getStaticF__materialPropertyBlock();

  static inline int32_t getStaticF__spectrogramDataID();

  /// @brief Method get_materialPropertyBlock, addr 0x5de702c, size 0xbc, virtual false, abstract: false, final false
  inline ::UnityEngine::MaterialPropertyBlock* get_materialPropertyBlock();

  static inline void setStaticF__materialPropertyBlock(::UnityEngine::MaterialPropertyBlock* value);

  static inline void setStaticF__spectrogramDataID(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Spectrogram();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Spectrogram", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Spectrogram(Spectrogram&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Spectrogram", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Spectrogram(Spectrogram const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6105 };

  /// [SerializeField]
  /// @brief Field _setAsGlobal, offset: 0x20, size: 0x1, def value: None
  bool ____setAsGlobal;

  /// [SerializeField]
  /// [DrawIf("_setAsGlobal", false, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _meshRenderers, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::MeshRenderer>> ____meshRenderers;

  /// [Space]
  /// [SerializeField]
  /// [DrawIf("_setAsGlobal", false, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _materialPropertyBlockController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> ____materialPropertyBlockController;

  /// [Inject]
  /// @brief Field _spectrogramData, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::BasicSpectrogramData> ____spectrogramData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Spectrogram, ____setAsGlobal) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Spectrogram, ____meshRenderers) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Spectrogram, ____materialPropertyBlockController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Spectrogram, ____spectrogramData) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Spectrogram) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
