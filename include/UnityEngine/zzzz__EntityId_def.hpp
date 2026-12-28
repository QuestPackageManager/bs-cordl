#pragma once
// IWYU pragma private; include "UnityEngine/EntityId.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EntityId)
namespace System {
template <typename T> class IComparable_1;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine {
struct EntityId;
}
// Write type traits
MARK_VAL_T(::UnityEngine::EntityId);
DEFINE_IL2CPP_CLASS(::UnityEngine::EntityId, "UnityEngine", "EntityId");
// [NativeClass("EntityId")]
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.EntityId
#pragma pack(push, 0)
struct CORDL_TYPE EntityId {
public:
  // Declarations
  /// @brief Convert operator to "::System::IComparable_1<::UnityEngine::EntityId>"
  constexpr operator ::System::IComparable_1<::UnityEngine::EntityId>*();

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::EntityId>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::EntityId>*();

  /// @brief Method CompareTo, addr 0x6f67c40, size 0x14, virtual true, abstract: false, final true
  inline int32_t CompareTo(::UnityEngine::EntityId other);

  /// @brief Method Equals, addr 0x6f67bb4, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6f67c30, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::EntityId other);

  /// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule", "UnityEngine.AnimationModule", "UnityEngine.TextCoreTextEngineModule" })]
  /// @brief Method From, addr 0x6f67d10, size 0xec, virtual false, abstract: false, final false
  static inline ::UnityEngine::EntityId From(int32_t input);

  /// @brief Method GetHashCode, addr 0x6f67c9c, size 0x68, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method ToString, addr 0x6f67d08, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_None, addr 0x6f67bac, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::EntityId get_None();

  /// @brief Convert to "::System::IComparable_1<::UnityEngine::EntityId>"
  constexpr ::System::IComparable_1<::UnityEngine::EntityId>* i___System__IComparable_1___UnityEngine__EntityId_();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::EntityId>"
  constexpr ::System::IEquatable_1<::UnityEngine::EntityId>* i___System__IEquatable_1___UnityEngine__EntityId_();

  /// @brief Method op_Equality, addr 0x6f67c54, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  /// @brief Method op_GreaterThan, addr 0x6f67c78, size 0xc, virtual false, abstract: false, final false
  static inline bool op_GreaterThan(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  /// @brief Method op_GreaterThanOrEqual, addr 0x6f67c90, size 0xc, virtual false, abstract: false, final false
  static inline bool op_GreaterThanOrEqual(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  /// @brief Method op_Implicit, addr 0x6f63330, size 0x4, virtual false, abstract: false, final false
  static inline ::UnityEngine::EntityId op_Implicit___UnityEngine__EntityId(int32_t intValue);

  /// @brief Method op_Implicit, addr 0x6f67d04, size 0x4, virtual false, abstract: false, final false
  static inline int32_t op_Implicit_int32_t(::UnityEngine::EntityId entityId);

  /// @brief Method op_Inequality, addr 0x6f67c60, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  /// @brief Method op_LessThan, addr 0x6f67c6c, size 0xc, virtual false, abstract: false, final false
  static inline bool op_LessThan(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  /// @brief Method op_LessThanOrEqual, addr 0x6f67c84, size 0xc, virtual false, abstract: false, final false
  static inline bool op_LessThanOrEqual(::UnityEngine::EntityId left, ::UnityEngine::EntityId right);

  // Ctor Parameters []
  // @brief default ctor
  constexpr EntityId();

  // Ctor Parameters [CppParam { name: "m_Data", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EntityId(int32_t m_Data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9970 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// [SerializeField]
  /// @brief Field m_Data, offset: 0x0, size: 0x4, def value: None
  int32_t m_Data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EntityId, m_Data) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EntityId) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
