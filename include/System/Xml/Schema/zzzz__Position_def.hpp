#pragma once
// IWYU pragma private; include "System/Xml/Schema/Position.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Position)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
struct Position;
}
// Write type traits
MARK_VAL_T(::System::Xml::Schema::Position);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Position, "System.Xml.Schema", "Position");
// Dependencies
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.Position
struct CORDL_TYPE Position {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x676ac5c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t symbol, ::System::Object* particle);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Position();

  // Ctor Parameters [CppParam { name: "symbol", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "particle", ty: "::System::Object*", modifiers: "", def_value: None,
  // comment: None }]
  constexpr Position(int32_t symbol, ::System::Object* particle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11557 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field symbol, offset: 0x0, size: 0x4, def value: None
  int32_t symbol;

  /// @brief Field particle, offset: 0x8, size: 0x8, def value: None
  ::System::Object* particle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::Position, symbol) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::Position, particle) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::Position) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
