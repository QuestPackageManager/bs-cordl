#pragma once
// IWYU pragma private; include "UnityEngine/ScriptingUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ScriptingUtility)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
struct ScriptingUtility_TestClass;
}
// Forward declare root types
namespace UnityEngine {
class ScriptingUtility;
}
namespace UnityEngine {
struct ScriptingUtility_TestClass;
}
// Write type traits
MARK_REF_T(::UnityEngine::ScriptingUtility*);
MARK_VAL_T(::UnityEngine::ScriptingUtility_TestClass);
DEFINE_IL2CPP_CLASS(::UnityEngine::ScriptingUtility*, "UnityEngine", "ScriptingUtility");
DEFINE_IL2CPP_CLASS(::UnityEngine::ScriptingUtility_TestClass, "UnityEngine", "ScriptingUtility/TestClass");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ScriptingUtility/TestClass
struct CORDL_TYPE ScriptingUtility_TestClass {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScriptingUtility_TestClass();

  // Ctor Parameters [CppParam { name: "value", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ScriptingUtility_TestClass(int32_t value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9953 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value, offset: 0x0, size: 0x4, def value: None
  int32_t value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ScriptingUtility_TestClass, value) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ScriptingUtility_TestClass) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ScriptingUtility
class CORDL_TYPE ScriptingUtility : public ::System::Object {
public:
  // Declarations
  using TestClass = ::UnityEngine::ScriptingUtility_TestClass;

  /// [RequiredByNativeCode]
  /// @brief Method IsManagedCodeWorking, addr 0x6f65a58, size 0x8, virtual false, abstract: false, final false
  static inline bool IsManagedCodeWorking();

  /// [RequiredByNativeCode]
  /// @brief Method SetupCallbacks, addr 0x6f65a60, size 0x4, virtual false, abstract: false, final false
  static inline void SetupCallbacks(::System::IntPtr p);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScriptingUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScriptingUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScriptingUtility(ScriptingUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScriptingUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScriptingUtility(ScriptingUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9954 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ScriptingUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
