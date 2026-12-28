#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchMaterialID.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchMaterialID)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchMaterialID;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchMaterialID);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchMaterialID, "UnityEngine.Rendering", "BatchMaterialID");
// [RequiredByNativeCode(Optional = true, GenerateProxy = true)]
// [NativeClass("BatchMaterialID")]
// [NativeHeader("Runtime/Camera/BatchRendererGroup.h")]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchMaterialID
struct CORDL_TYPE BatchMaterialID {
public:
  // Declarations
  /// @brief Field Null, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_Null, put = setStaticF_Null)) ::UnityEngine::Rendering::BatchMaterialID Null;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::BatchMaterialID>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::BatchMaterialID>*();

  /// @brief Method Equals, addr 0x6facca0, size 0xb0, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6facd50, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::BatchMaterialID other);

  /// @brief Method GetHashCode, addr 0x6facc98, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::Rendering::BatchMaterialID getStaticF_Null();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::BatchMaterialID>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::BatchMaterialID>* i___System__IEquatable_1___UnityEngine__Rendering__BatchMaterialID_();

  /// @brief Method op_Equality, addr 0x6facd60, size 0x68, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::Rendering::BatchMaterialID a, ::UnityEngine::Rendering::BatchMaterialID b);

  static inline void setStaticF_Null(::UnityEngine::Rendering::BatchMaterialID value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchMaterialID();

  // Ctor Parameters [CppParam { name: "value", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchMaterialID(uint32_t value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10459 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value, offset: 0x0, size: 0x4, def value: None
  uint32_t value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchMaterialID, value) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchMaterialID) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
