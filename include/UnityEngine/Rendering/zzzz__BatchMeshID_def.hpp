#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchMeshID.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchMeshID)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchMeshID;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchMeshID);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchMeshID, "UnityEngine.Rendering", "BatchMeshID");
// [NativeClass("BatchMeshID")]
// [NativeHeader("Runtime/Camera/BatchRendererGroup.h")]
// [RequiredByNativeCode(Optional = true, GenerateProxy = true)]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchMeshID
struct CORDL_TYPE BatchMeshID {
public:
  // Declarations
  /// @brief Field Null, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_Null, put = setStaticF_Null)) ::UnityEngine::Rendering::BatchMeshID Null;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::BatchMeshID>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::BatchMeshID>*();

  /// @brief Method Equals, addr 0x6face1c, size 0xb0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6facecc, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::BatchMeshID other);

  /// @brief Method GetHashCode, addr 0x6face14, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::Rendering::BatchMeshID getStaticF_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::BatchMeshID>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::BatchMeshID>* i___System__IEquatable_1___UnityEngine__Rendering__BatchMeshID_();

  /// @brief Method op_Equality, addr 0x6facedc, size 0x68, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Rendering::BatchMeshID a, ::UnityEngine::Rendering::BatchMeshID b);

  static inline void setStaticF_Null(::UnityEngine::Rendering::BatchMeshID value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchMeshID();

  // Ctor Parameters [CppParam { name: "value", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchMeshID(uint32_t value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10460 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value, offset: 0x0, size: 0x4, def value: None
  uint32_t value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchMeshID, value) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchMeshID) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
