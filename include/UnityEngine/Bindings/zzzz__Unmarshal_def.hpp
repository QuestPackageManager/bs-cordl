#pragma once
// IWYU pragma private; include "UnityEngine/Bindings/Unmarshal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Object_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Unmarshal)
namespace System::Runtime::InteropServices {
struct GCHandle;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace UnityEngine::Bindings {
struct Unmarshal;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Bindings::Unmarshal);
DEFINE_IL2CPP_CLASS(::UnityEngine::Bindings::Unmarshal, "UnityEngine.Bindings", "Unmarshal");
// [VisibleToOtherModules]
// Dependencies UnityEngine.Object
namespace UnityEngine::Bindings {
// Is value type: true
// CS Name: UnityEngine.Bindings.Unmarshal
#pragma pack(push, 0)
struct CORDL_TYPE Unmarshal {
public:
  // Declarations
  /// @brief Method FromIntPtrUnsafe, addr 0x6f7f1dc, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Runtime::InteropServices::GCHandle FromIntPtrUnsafe(::System::IntPtr gcHandle);

  /// @brief Method UnmarshalUnityObject, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Object*>)
  static inline T UnmarshalUnityObject(::System::IntPtr gcHandlePtr);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Unmarshal();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10062 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Bindings::Unmarshal) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Bindings
