#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchID.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchID)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchID;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchID);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchID, "UnityEngine.Rendering", "BatchID");
// [NativeHeader("Runtime/Camera/BatchRendererGroup.h")]
// [RequiredByNativeCode(Optional = true, GenerateProxy = true)]
// [NativeClass("BatchID")]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchID
struct CORDL_TYPE BatchID {
public:
  // Declarations
  /// @brief Field Null, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_Null, put = setStaticF_Null)) ::UnityEngine::Rendering::BatchID Null;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::BatchID>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::BatchID>*();

  /// @brief Method Equals, addr 0x6facb8c, size 0xb0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6facc3c, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::BatchID other);

  /// @brief Method GetHashCode, addr 0x6facb84, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::Rendering::BatchID getStaticF_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::BatchID>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::BatchID>* i___System__IEquatable_1___UnityEngine__Rendering__BatchID_();

  static inline void setStaticF_Null(::UnityEngine::Rendering::BatchID value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchID();

  // Ctor Parameters [CppParam { name: "value", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchID(uint32_t value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10458 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value, offset: 0x0, size: 0x4, def value: None
  uint32_t value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchID, value) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchID) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
