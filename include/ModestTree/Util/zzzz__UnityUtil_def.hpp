#pragma once
// IWYU pragma private; include "ModestTree/Util/UnityUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/SceneManagement/zzzz__Scene_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnityUtil)
namespace ModestTree::Util {
class UnityUtil__GetDirectChildrenAndSelf_d__20;
}
namespace ModestTree::Util {
class UnityUtil__GetDirectChildren_d__21;
}
namespace ModestTree::Util {
class UnityUtil__GetParentsAndSelf_d__17;
}
namespace ModestTree::Util {
class UnityUtil__GetParents_d__16;
}
namespace ModestTree::Util {
class UnityUtil___c;
}
namespace ModestTree::Util {
class UnityUtil__get_AllScenes_d__1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine::SceneManagement {
struct Scene;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace ModestTree::Util {
class UnityUtil;
}
namespace ModestTree::Util {
class UnityUtil__GetDirectChildrenAndSelf_d__20;
}
namespace ModestTree::Util {
class UnityUtil__GetDirectChildren_d__21;
}
namespace ModestTree::Util {
class UnityUtil__GetParentsAndSelf_d__17;
}
namespace ModestTree::Util {
class UnityUtil__GetParents_d__16;
}
namespace ModestTree::Util {
class UnityUtil___c;
}
namespace ModestTree::Util {
class UnityUtil__get_AllScenes_d__1;
}
// Write type traits
MARK_REF_T(::ModestTree::Util::UnityUtil*);
MARK_REF_T(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20*);
MARK_REF_T(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21*);
MARK_REF_T(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17*);
MARK_REF_T(::ModestTree::Util::UnityUtil__GetParents_d__16*);
MARK_REF_T(::ModestTree::Util::UnityUtil___c*);
MARK_REF_T(::ModestTree::Util::UnityUtil__get_AllScenes_d__1*);
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil*, "ModestTree.Util", "UnityUtil");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20*, "ModestTree.Util", "UnityUtil/<GetDirectChildrenAndSelf>d__20");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21*, "ModestTree.Util", "UnityUtil/<GetDirectChildren>d__21");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17*, "ModestTree.Util", "UnityUtil/<GetParentsAndSelf>d__17");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil__GetParents_d__16*, "ModestTree.Util", "UnityUtil/<GetParents>d__16");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil___c*, "ModestTree.Util", "UnityUtil/<>c");
DEFINE_IL2CPP_CLASS(::ModestTree::Util::UnityUtil__get_AllScenes_d__1*, "ModestTree.Util", "UnityUtil/<get_AllScenes>d__1");
// [CompilerGenerated]
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<>c
class CORDL_TYPE UnityUtil___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::ModestTree::Util::UnityUtil___c* __9;

  /// @brief Field <>9__15_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__15_0, put = setStaticF___9__15_0)) ::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* __9__15_0;

  /// @brief Field <>9__18_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__18_0, put = setStaticF___9__18_0)) ::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* __9__18_0;

  /// @brief Field <>9__19_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__19_0, put = setStaticF___9__19_0)) ::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* __9__19_0;

  /// @brief Field <>9__22_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__22_0, put = setStaticF___9__22_0)) ::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* __9__22_0;

  /// @brief Field <>9__23_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__23_0, put = setStaticF___9__23_0)) ::System::Func_2<::UnityW<::UnityEngine::GameObject>, bool>* __9__23_0;

  /// @brief Field <>9__3_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__3_0, put = setStaticF___9__3_0)) ::System::Func_2<::UnityEngine::SceneManagement::Scene, bool>* __9__3_0;

  static inline ::ModestTree::Util::UnityUtil___c* New_ctor();

  /// @brief Method <GetAllGameObjects>b__22_0, addr 0x7305ac8, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> _GetAllGameObjects_b__22_0(::UnityEngine::Transform* x);

  /// @brief Method <GetAllRootGameObjects>b__23_0, addr 0x7305ae0, size 0x84, virtual false, abstract: false, final false
  inline bool _GetAllRootGameObjects_b__23_0(::UnityEngine::GameObject* x);

  /// @brief Method <GetComponentsInChildrenBottomUp>b__19_0, addr 0x7305a3c, size 0x8c, virtual false, abstract: false, final false
  inline int32_t _GetComponentsInChildrenBottomUp_b__19_0(::UnityEngine::Component* x);

  /// @brief Method <GetComponentsInChildrenTopDown>b__18_0, addr 0x73059b0, size 0x8c, virtual false, abstract: false, final false
  inline int32_t _GetComponentsInChildrenTopDown_b__18_0(::UnityEngine::Component* x);

  /// @brief Method <GetRootParentOrSelf>b__15_0, addr 0x7305998, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> _GetRootParentOrSelf_b__15_0(::UnityEngine::Transform* x);

  /// @brief Method .ctor, addr 0x7305950, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method <get_AllLoadedScenes>b__3_0, addr 0x7305954, size 0x44, virtual false, abstract: false, final false
  inline bool _get_AllLoadedScenes_b__3_0(::UnityEngine::SceneManagement::Scene scene);

  static inline ::ModestTree::Util::UnityUtil___c* getStaticF___9();

  static inline ::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* getStaticF___9__15_0();

  static inline ::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* getStaticF___9__18_0();

  static inline ::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* getStaticF___9__19_0();

  static inline ::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* getStaticF___9__22_0();

  static inline ::System::Func_2<::UnityW<::UnityEngine::GameObject>, bool>* getStaticF___9__23_0();

  static inline ::System::Func_2<::UnityEngine::SceneManagement::Scene, bool>* getStaticF___9__3_0();

  static inline void setStaticF___9(::ModestTree::Util::UnityUtil___c* value);

  static inline void setStaticF___9__15_0(::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* value);

  static inline void setStaticF___9__18_0(::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* value);

  static inline void setStaticF___9__19_0(::System::Func_2<::UnityW<::UnityEngine::Component>, int32_t>* value);

  static inline void setStaticF___9__22_0(::System::Func_2<::UnityW<::UnityEngine::Transform>, ::UnityW<::UnityEngine::GameObject>>* value);

  static inline void setStaticF___9__23_0(::System::Func_2<::UnityW<::UnityEngine::GameObject>, bool>* value);

  static inline void setStaticF___9__3_0(::System::Func_2<::UnityEngine::SceneManagement::Scene, bool>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil___c(UnityUtil___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil___c(UnityUtil___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15004 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ModestTree::Util::UnityUtil___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// [CompilerGenerated]
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<GetDirectChildren>d__21
class CORDL_TYPE UnityUtil__GetDirectChildren_d__21 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current)) ::UnityW<::UnityEngine::GameObject>
      System_Collections_Generic_IEnumerator_UnityEngine_GameObject__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityW<::UnityEngine::GameObject> __2__current;

  /// @brief Field <>3__obj, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___3__obj, put = __cordl_internal_set___3__obj)) ::UnityW<::UnityEngine::GameObject> __3__obj;

  /// @brief Field <>7__wrap1, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::IEnumerator* __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field obj, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_obj, put = __cordl_internal_set_obj)) ::UnityW<::UnityEngine::GameObject> obj;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x7305b80, size 0x288, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::ModestTree::Util::UnityUtil__GetDirectChildren_d__21* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.GameObject>.GetEnumerator, addr 0x7305f10, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>* System_Collections_Generic_IEnumerable_UnityEngine_GameObject__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.GameObject>.get_Current, addr 0x7305ec8, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::GameObject> System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x7305fa8, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x7305ed0, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x7305f08, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x7305b64, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get___2__current() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get___3__obj() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get___3__obj();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_obj() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_obj();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set___3__obj(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set___7__wrap1(::System::Collections::IEnumerator* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set_obj(::UnityW<::UnityEngine::GameObject> value);

  /// @brief Method <>m__Finally1, addr 0x7305e08, size 0xc0, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x730565c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>* i___System__Collections__Generic__IEnumerable_1___UnityW___UnityEngine__GameObject__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>* i___System__Collections__Generic__IEnumerator_1___UnityW___UnityEngine__GameObject__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil__GetDirectChildren_d__21();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetDirectChildren_d__21", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil__GetDirectChildren_d__21(UnityUtil__GetDirectChildren_d__21&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetDirectChildren_d__21", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil__GetDirectChildren_d__21(UnityUtil__GetDirectChildren_d__21 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15005 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field obj, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___obj;

  /// @brief Field <>3__obj, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> _____3__obj;

  /// @brief Field <>7__wrap1, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::IEnumerator* _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, ___obj) == 0x28, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, _____3__obj) == 0x30, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21, _____7__wrap1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::ModestTree::Util::UnityUtil__GetDirectChildren_d__21) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// [CompilerGenerated]
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<GetDirectChildrenAndSelf>d__20
class CORDL_TYPE UnityUtil__GetDirectChildrenAndSelf_d__20 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current)) ::UnityW<::UnityEngine::GameObject>
      System_Collections_Generic_IEnumerator_UnityEngine_GameObject__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityW<::UnityEngine::GameObject> __2__current;

  /// @brief Field <>3__obj, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___3__obj, put = __cordl_internal_set___3__obj)) ::UnityW<::UnityEngine::GameObject> __3__obj;

  /// @brief Field <>7__wrap1, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::IEnumerator* __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field obj, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_obj, put = __cordl_internal_set_obj)) ::UnityW<::UnityEngine::GameObject> obj;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x7305fc8, size 0x2a4, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.GameObject>.GetEnumerator, addr 0x7306374, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>* System_Collections_Generic_IEnumerable_UnityEngine_GameObject__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.GameObject>.get_Current, addr 0x730632c, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::GameObject> System_Collections_Generic_IEnumerator_UnityEngine_GameObject__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x730640c, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x7306334, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x730636c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x7305fac, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get___2__current() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get___3__obj() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get___3__obj();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_obj() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_obj();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set___3__obj(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set___7__wrap1(::System::Collections::IEnumerator* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set_obj(::UnityW<::UnityEngine::GameObject> value);

  /// @brief Method <>m__Finally1, addr 0x730626c, size 0xc0, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x73055cc, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>* i___System__Collections__Generic__IEnumerable_1___UnityW___UnityEngine__GameObject__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::GameObject>>* i___System__Collections__Generic__IEnumerator_1___UnityW___UnityEngine__GameObject__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil__GetDirectChildrenAndSelf_d__20();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetDirectChildrenAndSelf_d__20", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil__GetDirectChildrenAndSelf_d__20(UnityUtil__GetDirectChildrenAndSelf_d__20&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetDirectChildrenAndSelf_d__20", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil__GetDirectChildrenAndSelf_d__20(UnityUtil__GetDirectChildrenAndSelf_d__20 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15006 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field obj, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___obj;

  /// @brief Field <>3__obj, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> _____3__obj;

  /// @brief Field <>7__wrap1, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::IEnumerator* _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, ___obj) == 0x28, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, _____3__obj) == 0x30, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20, _____7__wrap1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// [CompilerGenerated]
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<GetParents>d__16
class CORDL_TYPE UnityUtil__GetParents_d__16 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_Transform__get_Current)) ::UnityW<::UnityEngine::Transform>
      System_Collections_Generic_IEnumerator_UnityEngine_Transform__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityW<::UnityEngine::Transform> __2__current;

  /// @brief Field <>3__transform, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___3__transform, put = __cordl_internal_set___3__transform)) ::UnityW<::UnityEngine::Transform> __3__transform;

  /// @brief Field <>7__wrap1, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field transform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_transform, put = __cordl_internal_set_transform)) ::UnityW<::UnityEngine::Transform> transform;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x730642c, size 0x2f8, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::ModestTree::Util::UnityUtil__GetParents_d__16* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.Transform>.GetEnumerator, addr 0x7306820, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* System_Collections_Generic_IEnumerable_UnityEngine_Transform__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.Transform>.get_Current, addr 0x73067d8, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::Transform> System_Collections_Generic_IEnumerator_UnityEngine_Transform__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x73068b8, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x73067e0, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x7306818, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x7306410, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get___2__current() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get___3__transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get___3__transform();

  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* const& __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>*& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get_transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get_transform();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set___3__transform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set___7__wrap1(::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set_transform(::UnityW<::UnityEngine::Transform> value);

  /// @brief Method <>m__Finally1, addr 0x7306724, size 0xb4, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x730529c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>* i___System__Collections__Generic__IEnumerable_1___UnityW___UnityEngine__Transform__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* i___System__Collections__Generic__IEnumerator_1___UnityW___UnityEngine__Transform__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil__GetParents_d__16();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetParents_d__16", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil__GetParents_d__16(UnityUtil__GetParents_d__16&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetParents_d__16", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil__GetParents_d__16(UnityUtil__GetParents_d__16 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15007 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field transform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ___transform;

  /// @brief Field <>3__transform, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> _____3__transform;

  /// @brief Field <>7__wrap1, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, ___transform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, _____3__transform) == 0x30, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParents_d__16, _____7__wrap1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::ModestTree::Util::UnityUtil__GetParents_d__16) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// [CompilerGenerated]
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<GetParentsAndSelf>d__17
class CORDL_TYPE UnityUtil__GetParentsAndSelf_d__17 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_Transform__get_Current)) ::UnityW<::UnityEngine::Transform>
      System_Collections_Generic_IEnumerator_UnityEngine_Transform__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityW<::UnityEngine::Transform> __2__current;

  /// @brief Field <>3__transform, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get___3__transform, put = __cordl_internal_set___3__transform)) ::UnityW<::UnityEngine::Transform> __3__transform;

  /// @brief Field <>7__wrap1, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get___7__wrap1, put = __cordl_internal_set___7__wrap1)) ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* __7__wrap1;

  /// @brief Field <>l__initialThreadId, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field transform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_transform, put = __cordl_internal_set_transform)) ::UnityW<::UnityEngine::Transform> transform;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x73068d8, size 0x31c, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.Transform>.GetEnumerator, addr 0x7306cf0, size 0x98, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* System_Collections_Generic_IEnumerable_UnityEngine_Transform__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.Transform>.get_Current, addr 0x7306ca8, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::Transform> System_Collections_Generic_IEnumerator_UnityEngine_Transform__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x7306d88, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x7306cb0, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x7306ce8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x73068bc, size 0x1c, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get___2__current() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get___3__transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get___3__transform();

  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* const& __cordl_internal_get___7__wrap1() const;

  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>*& __cordl_internal_get___7__wrap1();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get_transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get_transform();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set___3__transform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set___7__wrap1(::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set_transform(::UnityW<::UnityEngine::Transform> value);

  /// @brief Method <>m__Finally1, addr 0x7306bf4, size 0xb4, virtual false, abstract: false, final false
  inline void __m__Finally1();

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x73052bc, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>* i___System__Collections__Generic__IEnumerable_1___UnityW___UnityEngine__Transform__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* i___System__Collections__Generic__IEnumerator_1___UnityW___UnityEngine__Transform__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil__GetParentsAndSelf_d__17();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetParentsAndSelf_d__17", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil__GetParentsAndSelf_d__17(UnityUtil__GetParentsAndSelf_d__17&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__GetParentsAndSelf_d__17", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil__GetParentsAndSelf_d__17(UnityUtil__GetParentsAndSelf_d__17 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15008 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x20, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field transform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ___transform;

  /// @brief Field <>3__transform, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> _____3__transform;

  /// @brief Field <>7__wrap1, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::IEnumerator_1<::UnityW<::UnityEngine::Transform>>* _____7__wrap1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, _____l__initialThreadId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, ___transform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, _____3__transform) == 0x30, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17, _____7__wrap1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// [CompilerGenerated]
// Dependencies System.Object, UnityEngine.SceneManagement.Scene
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil/<get_AllScenes>d__1
class CORDL_TYPE UnityUtil__get_AllScenes_d__1 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_UnityEngine_SceneManagement_Scene__get_Current)) ::UnityEngine::SceneManagement::Scene
      System_Collections_Generic_IEnumerator_UnityEngine_SceneManagement_Scene__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::UnityEngine::SceneManagement::Scene __2__current;

  /// @brief Field <>l__initialThreadId, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get___l__initialThreadId, put = __cordl_internal_set___l__initialThreadId)) int32_t __l__initialThreadId;

  /// @brief Field <i>5__2, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__i_5__2, put = __cordl_internal_set__i_5__2)) int32_t _i_5__2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::SceneManagement::Scene>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::UnityEngine::SceneManagement::Scene>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x7306d90, size 0xf0, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::ModestTree::Util::UnityUtil__get_AllScenes_d__1* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerable<UnityEngine.SceneManagement.Scene>.GetEnumerator, addr 0x7306f20, size 0x8c, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::UnityEngine::SceneManagement::Scene>* System_Collections_Generic_IEnumerable_UnityEngine_SceneManagement_Scene__GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<UnityEngine.SceneManagement.Scene>.get_Current, addr 0x7306e80, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::SceneManagement::Scene System_Collections_Generic_IEnumerator_UnityEngine_SceneManagement_Scene__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x7306fac, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x7306e88, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x7306ec0, size 0x60, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x7306d8c, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::UnityEngine::SceneManagement::Scene const& __cordl_internal_get___2__current() const;

  constexpr ::UnityEngine::SceneManagement::Scene& __cordl_internal_get___2__current();

  constexpr int32_t const& __cordl_internal_get___l__initialThreadId() const;

  constexpr int32_t& __cordl_internal_get___l__initialThreadId();

  constexpr int32_t const& __cordl_internal_get__i_5__2() const;

  constexpr int32_t& __cordl_internal_get__i_5__2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::UnityEngine::SceneManagement::Scene value);

  constexpr void __cordl_internal_set___l__initialThreadId(int32_t value);

  constexpr void __cordl_internal_set__i_5__2(int32_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x7304cb8, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>* i___System__Collections__Generic__IEnumerable_1___UnityEngine__SceneManagement__Scene_() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::UnityEngine::SceneManagement::Scene>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::UnityEngine::SceneManagement::Scene>* i___System__Collections__Generic__IEnumerator_1___UnityEngine__SceneManagement__Scene_() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil__get_AllScenes_d__1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__get_AllScenes_d__1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil__get_AllScenes_d__1(UnityUtil__get_AllScenes_d__1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil__get_AllScenes_d__1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil__get_AllScenes_d__1(UnityUtil__get_AllScenes_d__1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15009 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x14, size: 0x4, def value: None
  ::UnityEngine::SceneManagement::Scene _____2__current;

  /// @brief Field <>l__initialThreadId, offset: 0x18, size: 0x4, def value: None
  int32_t _____l__initialThreadId;

  /// @brief Field <i>5__2, offset: 0x1c, size: 0x4, def value: None
  int32_t ____i_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::ModestTree::Util::UnityUtil__get_AllScenes_d__1, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__get_AllScenes_d__1, _____2__current) == 0x14, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__get_AllScenes_d__1, _____l__initialThreadId) == 0x18, "Offset mismatch!");

static_assert(offsetof(::ModestTree::Util::UnityUtil__get_AllScenes_d__1, ____i_5__2) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::ModestTree::Util::UnityUtil__get_AllScenes_d__1) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
// Dependencies System.Object
namespace ModestTree::Util {
// Is value type: false
// CS Name: ModestTree.Util.UnityUtil
class CORDL_TYPE UnityUtil : public ::System::Object {
public:
  // Declarations
  using _GetDirectChildrenAndSelf_d__20 = ::ModestTree::Util::UnityUtil__GetDirectChildrenAndSelf_d__20;

  using _GetDirectChildren_d__21 = ::ModestTree::Util::UnityUtil__GetDirectChildren_d__21;

  using _GetParentsAndSelf_d__17 = ::ModestTree::Util::UnityUtil__GetParentsAndSelf_d__17;

  using _GetParents_d__16 = ::ModestTree::Util::UnityUtil__GetParents_d__16;

  using __c = ::ModestTree::Util::UnityUtil___c;

  using _get_AllScenes_d__1 = ::ModestTree::Util::UnityUtil__get_AllScenes_d__1;

  /// @brief Method GetAllGameObjects, addr 0x730567c, size 0x154, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>* GetAllGameObjects();

  /// @brief Method GetAllRootGameObjects, addr 0x73057d0, size 0x12c, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::GameObject>>* GetAllRootGameObjects();

  /// @brief Method GetComponentsInChildrenBottomUp, addr 0x730541c, size 0x140, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>* GetComponentsInChildrenBottomUp(::UnityEngine::GameObject* gameObject, bool includeInactive);

  /// @brief Method GetComponentsInChildrenTopDown, addr 0x73052dc, size 0x140, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Component>>* GetComponentsInChildrenTopDown(::UnityEngine::GameObject* gameObject, bool includeInactive);

  /// @brief Method GetDepthLevel, addr 0x7304fd8, size 0xa0, virtual false, abstract: false, final false
  static inline int32_t GetDepthLevel(::UnityEngine::Transform* transform);

  /// [IteratorStateMachine(typeof(ModestTree.Util.UnityUtil::<GetDirectChildren>d__21))]
  /// @brief Method GetDirectChildren, addr 0x73055ec, size 0x70, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>* GetDirectChildren(::UnityEngine::GameObject* obj);

  /// [IteratorStateMachine(typeof(ModestTree.Util.UnityUtil::<GetDirectChildrenAndSelf>d__20))]
  /// @brief Method GetDirectChildrenAndSelf, addr 0x730555c, size 0x70, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::GameObject>>* GetDirectChildrenAndSelf(::UnityEngine::GameObject* obj);

  /// [IteratorStateMachine(typeof(ModestTree.Util.UnityUtil::<GetParents>d__16))]
  /// @brief Method GetParents, addr 0x730522c, size 0x70, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>* GetParents(::UnityEngine::Transform* transform);

  /// [IteratorStateMachine(typeof(ModestTree.Util.UnityUtil::<GetParentsAndSelf>d__17))]
  /// @brief Method GetParentsAndSelf, addr 0x73051bc, size 0x70, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityW<::UnityEngine::Transform>>* GetParentsAndSelf(::UnityEngine::Transform* transform);

  /// @brief Method GetRootParentOrSelf, addr 0x7305078, size 0x144, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::GameObject> GetRootParentOrSelf(::UnityEngine::GameObject* gameObject);

  /// @brief Method get_AllLoadedScenes, addr 0x7304cd8, size 0x10c, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>* get_AllLoadedScenes();

  /// [IteratorStateMachine(typeof(ModestTree.Util.UnityUtil::<get_AllScenes>d__1))]
  /// @brief Method get_AllScenes, addr 0x7304c50, size 0x68, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::UnityEngine::SceneManagement::Scene>* get_AllScenes();

  /// @brief Method get_IsAltKeyDown, addr 0x7304de4, size 0x64, virtual false, abstract: false, final false
  static inline bool get_IsAltKeyDown();

  /// @brief Method get_IsControlKeyDown, addr 0x7304e48, size 0x64, virtual false, abstract: false, final false
  static inline bool get_IsControlKeyDown();

  /// @brief Method get_IsShiftKeyDown, addr 0x7304eac, size 0x64, virtual false, abstract: false, final false
  static inline bool get_IsShiftKeyDown();

  /// @brief Method get_WasAltKeyJustPressed, addr 0x7304f74, size 0x64, virtual false, abstract: false, final false
  static inline bool get_WasAltKeyJustPressed();

  /// @brief Method get_WasShiftKeyJustPressed, addr 0x7304f10, size 0x64, virtual false, abstract: false, final false
  static inline bool get_WasShiftKeyJustPressed();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityUtil(UnityUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityUtil(UnityUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15010 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ModestTree::Util::UnityUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree::Util
