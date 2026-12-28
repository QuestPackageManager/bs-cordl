#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Normal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Normal)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Vector3;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct Normal;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::Normal);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Normal, "UnityEngine.ProBuilder", "Normal");
// Dependencies UnityEngine.Vector3, UnityEngine.Vector4
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.Normal
struct CORDL_TYPE Normal {
public:
  // Declarations
  __declspec(property(get = get_bitangent, put = set_bitangent)) ::UnityEngine::Vector3 bitangent;

  __declspec(property(get = get_normal, put = set_normal)) ::UnityEngine::Vector3 normal;

  __declspec(property(get = get_tangent, put = set_tangent)) ::UnityEngine::Vector4 tangent;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::ProBuilder::Normal>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::ProBuilder::Normal>*();

  /// @brief Method Equals, addr 0x6b08800, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6b08894, size 0xc8, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::ProBuilder::Normal other);

  /// @brief Method GetHashCode, addr 0x6b0895c, size 0x64, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_bitangent, addr 0x6b087e8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_bitangent();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_normal, addr 0x6b087b8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_normal();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_tangent, addr 0x6b087d0, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector4 get_tangent();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::ProBuilder::Normal>"
  constexpr ::System::IEquatable_1<::UnityEngine::ProBuilder::Normal>* i___System__IEquatable_1___UnityEngine__ProBuilder__Normal_();

  /// @brief Method op_Equality, addr 0x6b089c0, size 0x30, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::ProBuilder::Normal a, ::UnityEngine::ProBuilder::Normal b);

  /// @brief Method op_Inequality, addr 0x6b089f0, size 0x48, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::ProBuilder::Normal a, ::UnityEngine::ProBuilder::Normal b);

  /// [CompilerGenerated]
  /// @brief Method set_bitangent, addr 0x6b087f4, size 0xc, virtual false, abstract: false, final false
  inline void set_bitangent(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_normal, addr 0x6b087c4, size 0xc, virtual false, abstract: false, final false
  inline void set_normal(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_tangent, addr 0x6b087dc, size 0xc, virtual false, abstract: false, final false
  inline void set_tangent(::UnityEngine::Vector4 value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Normal();

  // Ctor Parameters [CppParam { name: "_normal_k__BackingField", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "_tangent_k__BackingField", ty:
  // "::UnityEngine::Vector4", modifiers: "", def_value: None, comment: None }, CppParam { name: "_bitangent_k__BackingField", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment:
  // None }]
  constexpr Normal(::UnityEngine::Vector3 _normal_k__BackingField, ::UnityEngine::Vector4 _tangent_k__BackingField, ::UnityEngine::Vector3 _bitangent_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17315 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// [CompilerGenerated]
  /// @brief Field <normal>k__BackingField, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 _normal_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <tangent>k__BackingField, offset: 0xc, size: 0x10, def value: None
  ::UnityEngine::Vector4 _tangent_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <bitangent>k__BackingField, offset: 0x1c, size: 0xc, def value: None
  ::UnityEngine::Vector3 _bitangent_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Normal, _normal_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Normal, _tangent_k__BackingField) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Normal, _bitangent_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Normal) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
