#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PointerId)
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerId;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerId*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerId*, "UnityEngine.UIElements", "PointerId");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerId
class CORDL_TYPE PointerId : public ::System::Object {
public:
  // Declarations
  /// @brief Field invalidPointerId, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_invalidPointerId, put = setStaticF_invalidPointerId)) int32_t invalidPointerId;

  /// @brief Field maxPointers, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_maxPointers, put = setStaticF_maxPointers)) int32_t maxPointers;

  /// @brief Field mousePointerId, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_mousePointerId, put = setStaticF_mousePointerId)) int32_t mousePointerId;

  /// @brief Field penPointerCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_penPointerCount, put = setStaticF_penPointerCount)) int32_t penPointerCount;

  /// @brief Field penPointerIdBase, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_penPointerIdBase, put = setStaticF_penPointerIdBase)) int32_t penPointerIdBase;

  /// @brief Field screenHoveringPointers, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_screenHoveringPointers, put = setStaticF_screenHoveringPointers)) ::ArrayW<int32_t> screenHoveringPointers;

  /// @brief Field touchPointerCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_touchPointerCount, put = setStaticF_touchPointerCount)) int32_t touchPointerCount;

  /// @brief Field touchPointerIdBase, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_touchPointerIdBase, put = setStaticF_touchPointerIdBase)) int32_t touchPointerIdBase;

  /// @brief Field trackedPointerCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_trackedPointerCount, put = setStaticF_trackedPointerCount)) int32_t trackedPointerCount;

  /// @brief Field trackedPointerIdBase, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_trackedPointerIdBase, put = setStaticF_trackedPointerIdBase)) int32_t trackedPointerIdBase;

  static inline int32_t getStaticF_invalidPointerId();

  static inline int32_t getStaticF_maxPointers();

  static inline int32_t getStaticF_mousePointerId();

  static inline int32_t getStaticF_penPointerCount();

  static inline int32_t getStaticF_penPointerIdBase();

  static inline ::ArrayW<int32_t> getStaticF_screenHoveringPointers();

  static inline int32_t getStaticF_touchPointerCount();

  static inline int32_t getStaticF_touchPointerIdBase();

  static inline int32_t getStaticF_trackedPointerCount();

  static inline int32_t getStaticF_trackedPointerIdBase();

  static inline void setStaticF_invalidPointerId(int32_t value);

  static inline void setStaticF_maxPointers(int32_t value);

  static inline void setStaticF_mousePointerId(int32_t value);

  static inline void setStaticF_penPointerCount(int32_t value);

  static inline void setStaticF_penPointerIdBase(int32_t value);

  static inline void setStaticF_screenHoveringPointers(::ArrayW<int32_t> value);

  static inline void setStaticF_touchPointerCount(int32_t value);

  static inline void setStaticF_touchPointerIdBase(int32_t value);

  static inline void setStaticF_trackedPointerCount(int32_t value);

  static inline void setStaticF_trackedPointerIdBase(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerId();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerId", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerId(PointerId&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerId", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerId(PointerId const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4535 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerId) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
