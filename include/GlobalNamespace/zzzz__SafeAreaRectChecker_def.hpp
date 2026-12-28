#pragma once
// IWYU pragma private; include "GlobalNamespace/SafeAreaRectChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SafeAreaRectChecker)
namespace GlobalNamespace {
class MainCamera;
}
namespace GlobalNamespace {
class SafeAreaRectChecker_InitData;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class RectTransform;
}
// Forward declare root types
namespace GlobalNamespace {
class SafeAreaRectChecker;
}
namespace GlobalNamespace {
class SafeAreaRectChecker_InitData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SafeAreaRectChecker*);
MARK_REF_T(::GlobalNamespace::SafeAreaRectChecker_InitData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SafeAreaRectChecker*, "", "SafeAreaRectChecker");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SafeAreaRectChecker_InitData*, "", "SafeAreaRectChecker/InitData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SafeAreaRectChecker/InitData
class CORDL_TYPE SafeAreaRectChecker_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field checkingEnabled, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_checkingEnabled, put = __cordl_internal_set_checkingEnabled)) bool checkingEnabled;

  static inline ::GlobalNamespace::SafeAreaRectChecker_InitData* New_ctor(bool checkingEnabled);

  constexpr bool const& __cordl_internal_get_checkingEnabled() const;

  constexpr bool& __cordl_internal_get_checkingEnabled();

  constexpr void __cordl_internal_set_checkingEnabled(bool value);

  /// @brief Method .ctor, addr 0x5e44204, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(bool checkingEnabled);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeAreaRectChecker_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SafeAreaRectChecker_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SafeAreaRectChecker_InitData(SafeAreaRectChecker_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SafeAreaRectChecker_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SafeAreaRectChecker_InitData(SafeAreaRectChecker_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6456 };

  /// @brief Field checkingEnabled, offset: 0x10, size: 0x1, def value: None
  bool ___checkingEnabled;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker_InitData, ___checkingEnabled) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SafeAreaRectChecker_InitData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: SafeAreaRectChecker
class CORDL_TYPE SafeAreaRectChecker : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using InitData = ::GlobalNamespace::SafeAreaRectChecker_InitData;

  /// @brief Field _activeObjectWhenInsideSafeArea, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__activeObjectWhenInsideSafeArea, put = __cordl_internal_set__activeObjectWhenInsideSafeArea)) ::UnityW<::UnityEngine::GameObject>
      _activeObjectWhenInsideSafeArea;

  /// @brief Field _activeObjectWhenNotInsideSafeArea, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__activeObjectWhenNotInsideSafeArea, put = __cordl_internal_set__activeObjectWhenNotInsideSafeArea)) ::UnityW<::UnityEngine::GameObject>
      _activeObjectWhenNotInsideSafeArea;

  /// @brief Field _corners, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__corners, put = __cordl_internal_set__corners)) ::ArrayW<::UnityEngine::Vector3> _corners;

  /// @brief Field _initData, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__initData, put = __cordl_internal_set__initData)) ::GlobalNamespace::SafeAreaRectChecker_InitData* _initData;

  /// @brief Field _mainCamera, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__mainCamera, put = __cordl_internal_set__mainCamera)) ::UnityW<::GlobalNamespace::MainCamera> _mainCamera;

  /// @brief Field _maxAngleX, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__maxAngleX, put = __cordl_internal_set__maxAngleX)) float_t _maxAngleX;

  /// @brief Field _maxAngleY, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__maxAngleY, put = __cordl_internal_set__maxAngleY)) float_t _maxAngleY;

  /// @brief Field _minAngleX, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__minAngleX, put = __cordl_internal_set__minAngleX)) float_t _minAngleX;

  /// @brief Field _minAngleY, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__minAngleY, put = __cordl_internal_set__minAngleY)) float_t _minAngleY;

  /// @brief Field _rectTransformToCheck, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__rectTransformToCheck, put = __cordl_internal_set__rectTransformToCheck)) ::UnityW<::UnityEngine::RectTransform> _rectTransformToCheck;

  static inline ::GlobalNamespace::SafeAreaRectChecker* New_ctor();

  /// @brief Method Start, addr 0x5e43ec8, size 0x64, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5e43f2c, size 0x270, virtual false, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__activeObjectWhenInsideSafeArea() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__activeObjectWhenInsideSafeArea();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__activeObjectWhenNotInsideSafeArea() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__activeObjectWhenNotInsideSafeArea();

  constexpr ::ArrayW<::UnityEngine::Vector3> const& __cordl_internal_get__corners() const;

  constexpr ::ArrayW<::UnityEngine::Vector3>& __cordl_internal_get__corners();

  constexpr ::GlobalNamespace::SafeAreaRectChecker_InitData* const& __cordl_internal_get__initData() const;

  constexpr ::GlobalNamespace::SafeAreaRectChecker_InitData*& __cordl_internal_get__initData();

  constexpr ::UnityW<::GlobalNamespace::MainCamera> const& __cordl_internal_get__mainCamera() const;

  constexpr ::UnityW<::GlobalNamespace::MainCamera>& __cordl_internal_get__mainCamera();

  constexpr float_t const& __cordl_internal_get__maxAngleX() const;

  constexpr float_t& __cordl_internal_get__maxAngleX();

  constexpr float_t const& __cordl_internal_get__maxAngleY() const;

  constexpr float_t& __cordl_internal_get__maxAngleY();

  constexpr float_t const& __cordl_internal_get__minAngleX() const;

  constexpr float_t& __cordl_internal_get__minAngleX();

  constexpr float_t const& __cordl_internal_get__minAngleY() const;

  constexpr float_t& __cordl_internal_get__minAngleY();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get__rectTransformToCheck() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get__rectTransformToCheck();

  constexpr void __cordl_internal_set__activeObjectWhenInsideSafeArea(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__activeObjectWhenNotInsideSafeArea(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__corners(::ArrayW<::UnityEngine::Vector3> value);

  constexpr void __cordl_internal_set__initData(::GlobalNamespace::SafeAreaRectChecker_InitData* value);

  constexpr void __cordl_internal_set__mainCamera(::UnityW<::GlobalNamespace::MainCamera> value);

  constexpr void __cordl_internal_set__maxAngleX(float_t value);

  constexpr void __cordl_internal_set__maxAngleY(float_t value);

  constexpr void __cordl_internal_set__minAngleX(float_t value);

  constexpr void __cordl_internal_set__minAngleY(float_t value);

  constexpr void __cordl_internal_set__rectTransformToCheck(::UnityW<::UnityEngine::RectTransform> value);

  /// @brief Method .ctor, addr 0x5e4419c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeAreaRectChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SafeAreaRectChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SafeAreaRectChecker(SafeAreaRectChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SafeAreaRectChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SafeAreaRectChecker(SafeAreaRectChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6457 };

  /// [SerializeField]
  /// @brief Field _minAngleX, offset: 0x20, size: 0x4, def value: None
  float_t ____minAngleX;

  /// [SerializeField]
  /// @brief Field _maxAngleX, offset: 0x24, size: 0x4, def value: None
  float_t ____maxAngleX;

  /// [SerializeField]
  /// @brief Field _minAngleY, offset: 0x28, size: 0x4, def value: None
  float_t ____minAngleY;

  /// [SerializeField]
  /// @brief Field _maxAngleY, offset: 0x2c, size: 0x4, def value: None
  float_t ____maxAngleY;

  /// [SerializeField]
  /// @brief Field _activeObjectWhenInsideSafeArea, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____activeObjectWhenInsideSafeArea;

  /// [SerializeField]
  /// @brief Field _activeObjectWhenNotInsideSafeArea, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____activeObjectWhenNotInsideSafeArea;

  /// [SerializeField]
  /// @brief Field _rectTransformToCheck, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ____rectTransformToCheck;

  /// @brief Field _corners, offset: 0x48, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Vector3> ____corners;

  /// [Inject]
  /// @brief Field _mainCamera, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MainCamera> ____mainCamera;

  /// [Inject]
  /// @brief Field _initData, offset: 0x58, size: 0x8, def value: None
  ::GlobalNamespace::SafeAreaRectChecker_InitData* ____initData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____minAngleX) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____maxAngleX) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____minAngleY) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____maxAngleY) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____activeObjectWhenInsideSafeArea) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____activeObjectWhenNotInsideSafeArea) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____rectTransformToCheck) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____corners) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____mainCamera) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SafeAreaRectChecker, ____initData) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SafeAreaRectChecker) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
