#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Edge.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Edge)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct Edge;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::Edge);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Edge, "UnityEngine.ProBuilder", "Edge");
// Dependencies
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.Edge
struct CORDL_TYPE Edge {
public:
  // Declarations
  /// @brief Field Empty, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Empty, put = setStaticF_Empty)) ::UnityEngine::ProBuilder::Edge Empty;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::ProBuilder::Edge>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::ProBuilder::Edge>*();

  /// @brief Method Add, addr 0x6ae9ef8, size 0x74, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge Add(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method Contains, addr 0x6aea110, size 0x24, virtual false, abstract: false, final false
  inline bool Contains(int32_t index);

  /// @brief Method Contains, addr 0x6aea160, size 0xa8, virtual false, abstract: false, final false
  inline bool Contains(int32_t index, ::System::Collections::Generic::Dictionary_2<int32_t, int32_t>* lookup);

  /// @brief Method Contains, addr 0x6aea134, size 0x2c, virtual false, abstract: false, final false
  inline bool Contains(::UnityEngine::ProBuilder::Edge other);

  /// @brief Method Equals, addr 0x6ae9ca4, size 0xd8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x6ae9c60, size 0x44, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::ProBuilder::Edge other);

  /// @brief Method Equals, addr 0x6ae9fe0, size 0x130, virtual false, abstract: false, final false
  inline bool Equals(::UnityEngine::ProBuilder::Edge other, ::System::Collections::Generic::Dictionary_2<int32_t, int32_t>* lookup);

  /// @brief Method GetHashCode, addr 0x6ae9d7c, size 0x24, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetIndices, addr 0x6aea208, size 0x3b0, virtual false, abstract: false, final false
  static inline void GetIndices(::System::Collections::Generic::IEnumerable_1<::UnityEngine::ProBuilder::Edge>* edges, ::System::Collections::Generic::List_1<int32_t>* indices);

  /// @brief Method IsValid, addr 0x6ae9b24, size 0x24, virtual false, abstract: false, final false
  inline bool IsValid();

  /// @brief Method Subtract, addr 0x6ae9f6c, size 0x74, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge Subtract(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method ToString, addr 0x6ae9b48, size 0x118, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6ae9b1c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t a, int32_t b);

  static inline ::UnityEngine::ProBuilder::Edge getStaticF_Empty();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::ProBuilder::Edge>"
  constexpr ::System::IEquatable_1<::UnityEngine::ProBuilder::Edge>* i___System__IEquatable_1___UnityEngine__ProBuilder__Edge_();

  /// @brief Method op_Addition, addr 0x6ae9da0, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge op_Addition(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method op_Addition, addr 0x6ae9dd0, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge op_Addition(::UnityEngine::ProBuilder::Edge a, int32_t b);

  /// @brief Method op_Equality, addr 0x6ae9df8, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method op_Inequality, addr 0x6ae9e84, size 0x74, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method op_Subtraction, addr 0x6ae9db8, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge op_Subtraction(::UnityEngine::ProBuilder::Edge a, ::UnityEngine::ProBuilder::Edge b);

  /// @brief Method op_Subtraction, addr 0x6ae9de4, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::ProBuilder::Edge op_Subtraction(::UnityEngine::ProBuilder::Edge a, int32_t b);

  static inline void setStaticF_Empty(::UnityEngine::ProBuilder::Edge value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Edge();

  // Ctor Parameters [CppParam { name: "a", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "b", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Edge(int32_t a, int32_t b) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17287 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field a, offset: 0x0, size: 0x4, def value: None
  int32_t a;

  /// @brief Field b, offset: 0x4, size: 0x4, def value: None
  int32_t b;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::Edge, a) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ProBuilder::Edge, b) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::Edge) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
