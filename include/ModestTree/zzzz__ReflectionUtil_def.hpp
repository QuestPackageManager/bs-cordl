#pragma once
// IWYU pragma private; include "ModestTree/ReflectionUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ReflectionUtil)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IList;
}
namespace System::Reflection {
class MethodInfo;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
template <typename T1, typename T2, typename T3, typename T4> class Action_4;
}
namespace System {
template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5;
}
namespace System {
template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Action_6;
}
namespace System {
class Action;
}
namespace System {
class Array;
}
namespace System {
template <typename TResult> class Func_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
template <typename T1, typename T2, typename TResult> class Func_3;
}
namespace System {
template <typename T1, typename T2, typename T3, typename TResult> class Func_4;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace ModestTree {
class ReflectionUtil;
}
// Write type traits
MARK_REF_T(::ModestTree::ReflectionUtil*);
DEFINE_IL2CPP_CLASS(::ModestTree::ReflectionUtil*, "ModestTree", "ReflectionUtil");
// [Extension]
// Dependencies System.Object
namespace ModestTree {
// Is value type: false
// CS Name: ModestTree.ReflectionUtil
class CORDL_TYPE ReflectionUtil : public ::System::Object {
public:
  // Declarations
  /// @brief Method CreateArray, addr 0x73044fc, size 0x254, virtual false, abstract: false, final false
  static inline ::System::Array* CreateArray(::System::Type* elementType, ::System::Collections::Generic::List_1<::System::Object*>* instances);

  /// @brief Method CreateGenericList, addr 0x7304750, size 0x3a0, virtual false, abstract: false, final false
  static inline ::System::Collections::IList* CreateGenericList(::System::Type* elementType, ::System::Collections::Generic::List_1<::System::Object*>* instances);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x7304c2c, size 0x20, virtual false, abstract: false, final false
  static inline ::StringW ToDebugString(::System::Action* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1> static inline ::StringW ToDebugString(::System::Action_1<TParam1>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2> static inline ::StringW ToDebugString(::System::Action_2<TParam1, TParam2>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3> static inline ::StringW ToDebugString(::System::Action_3<TParam1, TParam2, TParam3>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3, typename TParam4> static inline ::StringW ToDebugString(::System::Action_4<TParam1, TParam2, TParam3, TParam4>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3, typename TParam4, typename TParam5>
  static inline ::StringW ToDebugString(::System::Action_5<TParam1, TParam2, TParam3, TParam4, TParam5>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3, typename TParam4, typename TParam5, typename TParam6>
  static inline ::StringW ToDebugString(::System::Action_6<TParam1, TParam2, TParam3, TParam4, TParam5, TParam6>* action);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1> static inline ::StringW ToDebugString(::System::Func_1<TParam1>* func);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2> static inline ::StringW ToDebugString(::System::Func_2<TParam1, TParam2>* func);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3> static inline ::StringW ToDebugString(::System::Func_3<TParam1, TParam2, TParam3>* func);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TParam1, typename TParam2, typename TParam3, typename TParam4> static inline ::StringW ToDebugString(::System::Func_4<TParam1, TParam2, TParam3, TParam4>* func);

  /// [Extension]
  /// @brief Method ToDebugString, addr 0x7304af0, size 0x13c, virtual false, abstract: false, final false
  static inline ::StringW ToDebugString(::System::Reflection::MethodInfo* method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ReflectionUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ReflectionUtil(ReflectionUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ReflectionUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ReflectionUtil(ReflectionUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14998 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ModestTree::ReflectionUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree
