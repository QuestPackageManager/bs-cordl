#pragma once
// IWYU pragma private; include "GlobalNamespace/ConstructorStringExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__IConstructorStringGenerator_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ConstructorStringExtensions)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
struct Pose;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class ConstructorStringExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ConstructorStringExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ConstructorStringExtensions*, "", "ConstructorStringExtensions");
// [Extension]
// Dependencies IConstructorStringGenerator, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ConstructorStringExtensions
class CORDL_TYPE ConstructorStringExtensions : public ::System::Object {
public:
  // Declarations
  /// @brief Method ToConstructorString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IConstructorStringGenerator*>)
  static inline ::StringW ToConstructorString(::System::Collections::Generic::List_1<T>* list);

  /// [Extension]
  /// @brief Method ToConstructorString, addr 0x35bd970, size 0x118, virtual false, abstract: false, final false
  static inline ::StringW ToConstructorString(::UnityEngine::Pose pose);

  /// [Extension]
  /// @brief Method ToConstructorString, addr 0x35bd7cc, size 0x1a4, virtual false, abstract: false, final false
  static inline ::StringW ToConstructorString(::UnityEngine::Quaternion quaternion);

  /// [Extension]
  /// @brief Method ToConstructorString, addr 0x35bd6f0, size 0xdc, virtual false, abstract: false, final false
  static inline ::StringW ToConstructorString(::UnityEngine::Vector3 vector);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConstructorStringExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConstructorStringExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConstructorStringExtensions(ConstructorStringExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConstructorStringExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConstructorStringExtensions(ConstructorStringExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21365 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ConstructorStringExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
