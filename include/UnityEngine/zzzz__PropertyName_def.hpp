#pragma once
// IWYU pragma private; include "UnityEngine/PropertyName.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PropertyName)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace UnityEngine {
struct PropertyName;
}
// Write type traits
MARK_VAL_T(::UnityEngine::PropertyName);
DEFINE_IL2CPP_CLASS(::UnityEngine::PropertyName, "UnityEngine", "PropertyName");
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.PropertyName
struct CORDL_TYPE PropertyName {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::PropertyName>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::PropertyName>*();

  /// @brief Method Equals, addr 0x6f57468, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// @brief Method Equals, addr 0x6f574e4, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::PropertyName other);

  /// @brief Method GetHashCode, addr 0x6f57460, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method IsNullOrEmpty, addr 0x6f57448, size 0xc, virtual false, abstract: false, final false
  static inline bool IsNullOrEmpty(::UnityEngine::PropertyName prop);

  /// @brief Method ToString, addr 0x6f574f8, size 0x98, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x6f57424, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

  /// @brief Method .ctor, addr 0x6f57440, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::PropertyName other);

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::PropertyName>"
  constexpr ::System::IEquatable_1<::UnityEngine::PropertyName>* i___System__IEquatable_1___UnityEngine__PropertyName_();

  /// @brief Method op_Equality, addr 0x6f57454, size 0xc, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::PropertyName lhs, ::UnityEngine::PropertyName rhs);

  /// @brief Method op_Implicit, addr 0x6f574f4, size 0x4, virtual false, abstract: false, final false
  static inline ::UnityEngine::PropertyName op_Implicit___UnityEngine__PropertyName(::StringW name);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PropertyName();

  // Ctor Parameters [CppParam { name: "id", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr PropertyName(int32_t id) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9879 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field id, offset: 0x0, size: 0x4, def value: None
  int32_t id;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::PropertyName, id) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::PropertyName) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
