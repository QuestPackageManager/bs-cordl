#pragma once
// IWYU pragma private; include "GlobalNamespace/TextureIntSwitchEventEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BasicBeatmapEventType_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextureIntSwitchEventEffect)
namespace GlobalNamespace {
class BasicBeatmapEventData;
}
namespace GlobalNamespace {
class BeatmapCallbacksController;
}
namespace GlobalNamespace {
class BeatmapDataCallbackWrapper;
}
namespace GlobalNamespace {
class MaterialPropertyBlockController;
}
namespace GlobalNamespace {
struct TextureIntSwitchEventEffect_TextureValueTuple;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace UnityEngine {
class Texture;
}
// Forward declare root types
namespace GlobalNamespace {
class TextureIntSwitchEventEffect;
}
namespace GlobalNamespace {
struct TextureIntSwitchEventEffect_TextureValueTuple;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TextureIntSwitchEventEffect*);
MARK_VAL_T(::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TextureIntSwitchEventEffect*, "", "TextureIntSwitchEventEffect");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple, "", "TextureIntSwitchEventEffect/TextureValueTuple");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: TextureIntSwitchEventEffect/TextureValueTuple
struct CORDL_TYPE TextureIntSwitchEventEffect_TextureValueTuple {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureIntSwitchEventEffect_TextureValueTuple();

  // Ctor Parameters [CppParam { name: "value", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "texture", ty: "::UnityW<::UnityEngine::Texture>", modifiers: "",
  // def_value: None, comment: None }]
  constexpr TextureIntSwitchEventEffect_TextureValueTuple(int32_t value, ::UnityW<::UnityEngine::Texture> texture) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6069 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field value, offset: 0x0, size: 0x4, def value: None
  int32_t value;

  /// @brief Field texture, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture> texture;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple, value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple, texture) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BasicBeatmapEventType, TextureIntSwitchEventEffect::TextureValueTuple, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: TextureIntSwitchEventEffect
class CORDL_TYPE TextureIntSwitchEventEffect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using TextureValueTuple = ::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple;

  /// @brief Field _beatmapCallbacksController, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapCallbacksController,
                      put = __cordl_internal_set__beatmapCallbacksController)) ::GlobalNamespace::BeatmapCallbacksController* _beatmapCallbacksController;

  /// @brief Field _beatmapDataCallbackWrapper, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapDataCallbackWrapper,
                      put = __cordl_internal_set__beatmapDataCallbackWrapper)) ::GlobalNamespace::BeatmapDataCallbackWrapper* _beatmapDataCallbackWrapper;

  /// @brief Field _beatmapEventType, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__beatmapEventType, put = __cordl_internal_set__beatmapEventType)) ::GlobalNamespace::BasicBeatmapEventType _beatmapEventType;

  /// @brief Field _defaultIndex, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__defaultIndex, put = __cordl_internal_set__defaultIndex)) int32_t _defaultIndex;

  /// @brief Field _materialPropertyBlockController, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__materialPropertyBlockController,
                      put = __cordl_internal_set__materialPropertyBlockController)) ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>
      _materialPropertyBlockController;

  /// @brief Field _texturePropertyId, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__texturePropertyId, put = __cordl_internal_set__texturePropertyId)) int32_t _texturePropertyId;

  /// @brief Field _texturePropertyName, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__texturePropertyName, put = __cordl_internal_set__texturePropertyName)) ::StringW _texturePropertyName;

  /// @brief Field _textureValueTuples, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__textureValueTuples, put = __cordl_internal_set__textureValueTuples)) ::ArrayW<::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple>
      _textureValueTuples;

  /// @brief Field _valueToTextureMap, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__valueToTextureMap,
                      put = __cordl_internal_set__valueToTextureMap)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityW<::UnityEngine::Texture>>* _valueToTextureMap;

  /// @brief Method HandleBasicBeatmapEventData, addr 0x5de207c, size 0x14, virtual false, abstract: false, final false
  inline void HandleBasicBeatmapEventData(::GlobalNamespace::BasicBeatmapEventData* data);

  /// [Inject]
  /// @brief Method Initialize, addr 0x5de1d88, size 0x208, virtual false, abstract: false, final false
  inline void Initialize(::GlobalNamespace::BeatmapCallbacksController* beatmapCallbacksController);

  static inline ::GlobalNamespace::TextureIntSwitchEventEffect* New_ctor();

  /// @brief Method OnDestroy, addr 0x5de2060, size 0x1c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetTextureByIndex, addr 0x5de1f90, size 0xd0, virtual false, abstract: false, final false
  inline void SetTextureByIndex(int32_t value);

  constexpr ::GlobalNamespace::BeatmapCallbacksController* const& __cordl_internal_get__beatmapCallbacksController() const;

  constexpr ::GlobalNamespace::BeatmapCallbacksController*& __cordl_internal_get__beatmapCallbacksController();

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper* const& __cordl_internal_get__beatmapDataCallbackWrapper() const;

  constexpr ::GlobalNamespace::BeatmapDataCallbackWrapper*& __cordl_internal_get__beatmapDataCallbackWrapper();

  constexpr ::GlobalNamespace::BasicBeatmapEventType const& __cordl_internal_get__beatmapEventType() const;

  constexpr ::GlobalNamespace::BasicBeatmapEventType& __cordl_internal_get__beatmapEventType();

  constexpr int32_t const& __cordl_internal_get__defaultIndex() const;

  constexpr int32_t& __cordl_internal_get__defaultIndex();

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> const& __cordl_internal_get__materialPropertyBlockController() const;

  constexpr ::UnityW<::GlobalNamespace::MaterialPropertyBlockController>& __cordl_internal_get__materialPropertyBlockController();

  constexpr int32_t const& __cordl_internal_get__texturePropertyId() const;

  constexpr int32_t& __cordl_internal_get__texturePropertyId();

  constexpr ::StringW const& __cordl_internal_get__texturePropertyName() const;

  constexpr ::StringW& __cordl_internal_get__texturePropertyName();

  constexpr ::ArrayW<::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple> const& __cordl_internal_get__textureValueTuples() const;

  constexpr ::ArrayW<::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple>& __cordl_internal_get__textureValueTuples();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityW<::UnityEngine::Texture>>* const& __cordl_internal_get__valueToTextureMap() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityW<::UnityEngine::Texture>>*& __cordl_internal_get__valueToTextureMap();

  constexpr void __cordl_internal_set__beatmapCallbacksController(::GlobalNamespace::BeatmapCallbacksController* value);

  constexpr void __cordl_internal_set__beatmapDataCallbackWrapper(::GlobalNamespace::BeatmapDataCallbackWrapper* value);

  constexpr void __cordl_internal_set__beatmapEventType(::GlobalNamespace::BasicBeatmapEventType value);

  constexpr void __cordl_internal_set__defaultIndex(int32_t value);

  constexpr void __cordl_internal_set__materialPropertyBlockController(::UnityW<::GlobalNamespace::MaterialPropertyBlockController> value);

  constexpr void __cordl_internal_set__texturePropertyId(int32_t value);

  constexpr void __cordl_internal_set__texturePropertyName(::StringW value);

  constexpr void __cordl_internal_set__textureValueTuples(::ArrayW<::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple> value);

  constexpr void __cordl_internal_set__valueToTextureMap(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityW<::UnityEngine::Texture>>* value);

  /// @brief Method .ctor, addr 0x5de2090, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureIntSwitchEventEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextureIntSwitchEventEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextureIntSwitchEventEffect(TextureIntSwitchEventEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextureIntSwitchEventEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextureIntSwitchEventEffect(TextureIntSwitchEventEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6070 };

  /// [SerializeField]
  /// @brief Field _materialPropertyBlockController, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MaterialPropertyBlockController> ____materialPropertyBlockController;

  /// [SerializeField]
  /// [ShaderPropertyIDFromProperty("_materialPropertyBlockController", "_renderers", "", (BGLib.UnityExtension.ShaderPropertyAttributeFilter::PropType)5)]
  /// @brief Field _texturePropertyName, offset: 0x28, size: 0x8, def value: None
  ::StringW ____texturePropertyName;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _beatmapEventType, offset: 0x30, size: 0x4, def value: None
  ::GlobalNamespace::BasicBeatmapEventType ____beatmapEventType;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _defaultIndex, offset: 0x34, size: 0x4, def value: None
  int32_t ____defaultIndex;

  /// [SerializeField]
  /// @brief Field _textureValueTuples, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::TextureIntSwitchEventEffect_TextureValueTuple> ____textureValueTuples;

  /// @brief Field _beatmapCallbacksController, offset: 0x40, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapCallbacksController* ____beatmapCallbacksController;

  /// @brief Field _beatmapDataCallbackWrapper, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapDataCallbackWrapper* ____beatmapDataCallbackWrapper;

  /// @brief Field _texturePropertyId, offset: 0x50, size: 0x4, def value: None
  int32_t ____texturePropertyId;

  /// @brief Field _valueToTextureMap, offset: 0x58, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityW<::UnityEngine::Texture>>* ____valueToTextureMap;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____materialPropertyBlockController) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____texturePropertyName) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____beatmapEventType) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____defaultIndex) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____textureValueTuples) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____beatmapCallbacksController) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____beatmapDataCallbackWrapper) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____texturePropertyId) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextureIntSwitchEventEffect, ____valueToTextureMap) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TextureIntSwitchEventEffect) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
