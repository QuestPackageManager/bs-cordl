#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchPackedCullingViewID.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchPackedCullingViewID)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchPackedCullingViewID;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchPackedCullingViewID);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchPackedCullingViewID, "UnityEngine.Rendering", "BatchPackedCullingViewID");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchPackedCullingViewID
struct CORDL_TYPE BatchPackedCullingViewID {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::Rendering::BatchPackedCullingViewID>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::Rendering::BatchPackedCullingViewID>*();

  /// @brief Method Equals, addr 0x6facfac, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6facf9c, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::Rendering::BatchPackedCullingViewID other);

  /// @brief Method GetHashCode, addr 0x6facf90, size 0xc, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetInstanceID, addr 0x6fad028, size 0x8, virtual false, abstract: false, final false
  inline int32_t GetInstanceID();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::Rendering::BatchPackedCullingViewID>"
  constexpr ::System::IEquatable_1<::UnityEngine::Rendering::BatchPackedCullingViewID>* i___System__IEquatable_1___UnityEngine__Rendering__BatchPackedCullingViewID_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchPackedCullingViewID();

  // Ctor Parameters [CppParam { name: "handle", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchPackedCullingViewID(uint64_t handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10467 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field handle, offset: 0x0, size: 0x8, def value: None
  uint64_t handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchPackedCullingViewID, handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchPackedCullingViewID) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
