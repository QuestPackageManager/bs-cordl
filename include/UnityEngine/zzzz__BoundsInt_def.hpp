#pragma once
// IWYU pragma private; include "UnityEngine/BoundsInt.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector3Int_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BoundsInt)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class IFormatProvider;
}
namespace System {
class IFormattable;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Vector3Int;
}
// Forward declare root types
namespace UnityEngine {
struct BoundsInt;
}
// Write type traits
MARK_VAL_T(::UnityEngine::BoundsInt);
DEFINE_IL2CPP_CLASS(::UnityEngine::BoundsInt, "UnityEngine", "BoundsInt");
// [UsedByNativeCode]
// Dependencies UnityEngine.Vector3Int
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.BoundsInt
struct CORDL_TYPE BoundsInt {
public:
  // Declarations
  __declspec(property(get = get_position, put = set_position)) ::UnityEngine::Vector3Int position;

  __declspec(property(get = get_size, put = set_size)) ::UnityEngine::Vector3Int size;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::BoundsInt>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::BoundsInt>*();

  /// @brief Convert operator to "::System::IFormattable"
  constexpr operator ::System::IFormattable*();

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6ef7a08, size 0xc8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6ef7ad0, size 0x6c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::BoundsInt other);

  /// [IsReadOnly]
  /// @brief Method Equals, addr 0x6ef7b3c, size 0x6c, virtual false, abstract: false, final false
  inline bool Equals(/* [IsReadOnly] */ ::by_ref<::UnityEngine::BoundsInt const> other);

  /// [IsReadOnly]
  /// @brief Method GetHashCode, addr 0x6ef7ba8, size 0x3c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// [IsReadOnly]
  /// @brief Method ToString, addr 0x6ef78e8, size 0x10, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [IsReadOnly]
  /// @brief Method ToString, addr 0x6ef78f8, size 0x110, virtual true, abstract: false, final true
  inline ::StringW ToString(::StringW format, ::System::IFormatProvider* formatProvider);

  /// @brief Method .ctor, addr 0x6ef78d4, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector3Int position, ::UnityEngine::Vector3Int size);

  /// [IsReadOnly]
  /// @brief Method get_position, addr 0x6ef789c, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3Int get_position();

  /// [IsReadOnly]
  /// @brief Method get_size, addr 0x6ef78b8, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3Int get_size();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::BoundsInt>"
  constexpr ::System::IEquatable_1<::UnityEngine::BoundsInt>* i___System__IEquatable_1___UnityEngine__BoundsInt_();

  /// @brief Convert to "::System::IFormattable"
  constexpr ::System::IFormattable* i___System__IFormattable();

  /// @brief Method set_position, addr 0x6ef78ac, size 0xc, virtual false, abstract: false, final false
  inline void set_position(::UnityEngine::Vector3Int value);

  /// @brief Method set_size, addr 0x6ef78c8, size 0xc, virtual false, abstract: false, final false
  inline void set_size(::UnityEngine::Vector3Int value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr BoundsInt();

  // Ctor Parameters [CppParam { name: "m_Position", ty: "::UnityEngine::Vector3Int", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Size", ty: "::UnityEngine::Vector3Int",
  // modifiers: "", def_value: None, comment: None }]
  constexpr BoundsInt(::UnityEngine::Vector3Int m_Position, ::UnityEngine::Vector3Int m_Size) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9691 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field m_Position, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3Int m_Position;

  /// @brief Field m_Size, offset: 0xc, size: 0xc, def value: None
  ::UnityEngine::Vector3Int m_Size;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::BoundsInt, m_Position) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::BoundsInt, m_Size) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::BoundsInt) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
