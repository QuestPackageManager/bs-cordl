#pragma once
// IWYU pragma private; include "GlobalNamespace/BTSCharacterSpawnEventValueParser.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BTSCharacterSpawnEventValueParser)
// Forward declare root types
namespace GlobalNamespace {
class BTSCharacterSpawnEventValueParser;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BTSCharacterSpawnEventValueParser*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BTSCharacterSpawnEventValueParser*, "", "BTSCharacterSpawnEventValueParser");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BTSCharacterSpawnEventValueParser
class CORDL_TYPE BTSCharacterSpawnEventValueParser : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetAnimationId, addr 0x3521a60, size 0x8, virtual false, abstract: false, final false
  static inline int32_t GetAnimationId(int32_t value);

  /// @brief Method GetIsAlternativeMaterial, addr 0x3521ef4, size 0x8, virtual false, abstract: false, final false
  static inline bool GetIsAlternativeMaterial(int32_t value);

  /// @brief Method GetPrefabId, addr 0x3521a58, size 0x8, virtual false, abstract: false, final false
  static inline int32_t GetPrefabId(int32_t value);

  /// @brief Method MergeValuesIntoOneInt, addr 0x3522098, size 0x18, virtual false, abstract: false, final false
  static inline int32_t MergeValuesIntoOneInt(int32_t prefabId, int32_t animationId, bool isAlternativeMaterial);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BTSCharacterSpawnEventValueParser();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BTSCharacterSpawnEventValueParser", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BTSCharacterSpawnEventValueParser(BTSCharacterSpawnEventValueParser&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BTSCharacterSpawnEventValueParser", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BTSCharacterSpawnEventValueParser(BTSCharacterSpawnEventValueParser const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22907 };

  /// @brief Field kAlternativeMaterialMask offset 0xffffffff size 0x4
  static constexpr int32_t kAlternativeMaterialMask{ static_cast<int32_t>(0x10000) };

  /// @brief Field kAlternativeMaterialOffset offset 0xffffffff size 0x4
  static constexpr int32_t kAlternativeMaterialOffset{ static_cast<int32_t>(0x10) };

  /// @brief Field kAnimationBitOffset offset 0xffffffff size 0x4
  static constexpr int32_t kAnimationBitOffset{ static_cast<int32_t>(0x8) };

  /// @brief Field kAnimationMask offset 0xffffffff size 0x4
  static constexpr int32_t kAnimationMask{ static_cast<int32_t>(0xff00) };

  /// @brief Field kPrefabBitOffset offset 0xffffffff size 0x4
  static constexpr int32_t kPrefabBitOffset{ static_cast<int32_t>(0x0) };

  /// @brief Field kPrefabMask offset 0xffffffff size 0x4
  static constexpr int32_t kPrefabMask{ static_cast<int32_t>(0xff) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BTSCharacterSpawnEventValueParser) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
