#pragma once
// IWYU pragma private; include "System/Linq/Expressions/BlockExpressionList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BlockExpressionList)
namespace System::Collections::Generic {
template <typename T> class ICollection_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::Linq::Expressions {
class BlockExpressionList__GetEnumerator_d__18;
}
namespace System::Linq::Expressions {
class BlockExpression;
}
namespace System::Linq::Expressions {
class Expression;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Linq::Expressions {
class BlockExpressionList;
}
namespace System::Linq::Expressions {
class BlockExpressionList__GetEnumerator_d__18;
}
// Write type traits
MARK_REF_T(::System::Linq::Expressions::BlockExpressionList*);
MARK_REF_T(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18*);
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::BlockExpressionList*, "System.Linq.Expressions", "BlockExpressionList");
DEFINE_IL2CPP_CLASS(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18*, "System.Linq.Expressions", "BlockExpressionList/<GetEnumerator>d__18");
// [CompilerGenerated]
// Dependencies System.Object
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.BlockExpressionList/<GetEnumerator>d__18
class CORDL_TYPE BlockExpressionList__GetEnumerator_d__18 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Linq_Expressions_Expression__get_Current)) ::System::Linq::Expressions::Expression*
      System_Collections_Generic_IEnumerator_System_Linq_Expressions_Expression__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Linq::Expressions::Expression* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::System::Linq::Expressions::BlockExpressionList* __4__this;

  /// @brief Field <i>5__2, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__i_5__2, put = __cordl_internal_set__i_5__2)) int32_t _i_5__2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Linq::Expressions::Expression*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Linq::Expressions::Expression*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x63ba754, size 0xc4, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Linq.Expressions.Expression>.get_Current, addr 0x63ba818, size 0x8, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::Expression* System_Collections_Generic_IEnumerator_System_Linq_Expressions_Expression__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x63ba820, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x63ba858, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x63ba750, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get___2__current();

  constexpr ::System::Linq::Expressions::BlockExpressionList* const& __cordl_internal_get___4__this() const;

  constexpr ::System::Linq::Expressions::BlockExpressionList*& __cordl_internal_get___4__this();

  constexpr int32_t const& __cordl_internal_get__i_5__2() const;

  constexpr int32_t& __cordl_internal_get__i_5__2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Linq::Expressions::Expression* value);

  constexpr void __cordl_internal_set___4__this(::System::Linq::Expressions::BlockExpressionList* value);

  constexpr void __cordl_internal_set__i_5__2(int32_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x63ba744, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Linq::Expressions::Expression*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Linq::Expressions::Expression*>*
  i___System__Collections__Generic__IEnumerator_1___System__Linq__Expressions__Expression__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BlockExpressionList__GetEnumerator_d__18();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BlockExpressionList__GetEnumerator_d__18", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BlockExpressionList__GetEnumerator_d__18(BlockExpressionList__GetEnumerator_d__18&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BlockExpressionList__GetEnumerator_d__18", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BlockExpressionList__GetEnumerator_d__18(BlockExpressionList__GetEnumerator_d__18 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16709 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::System::Linq::Expressions::BlockExpressionList* _____4__this;

  /// @brief Field <i>5__2, offset: 0x28, size: 0x4, def value: None
  int32_t ____i_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18, ____i_5__2) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
// [DefaultMember("Item")]
// Dependencies System.Object
namespace System::Linq::Expressions {
// Is value type: false
// CS Name: System.Linq.Expressions.BlockExpressionList
class CORDL_TYPE BlockExpressionList : public ::System::Object {
public:
  // Declarations
  using _GetEnumerator_d__18 = ::System::Linq::Expressions::BlockExpressionList__GetEnumerator_d__18;

  __declspec(property(get = get_Count)) int32_t Count;

  /// @brief [ExcludeFromCodeCoverage]
  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_Item, put = set_Item)) ::System::Linq::Expressions::Expression* Item[];

  /// @brief Field _arg0, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__arg0, put = __cordl_internal_set__arg0)) ::System::Linq::Expressions::Expression* _arg0;

  /// @brief Field _block, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__block, put = __cordl_internal_set__block)) ::System::Linq::Expressions::BlockExpression* _block;

  /// @brief Convert operator to "::System::Collections::Generic::ICollection_1<::System::Linq::Expressions::Expression*>"
  constexpr operator ::System::Collections::Generic::ICollection_1<::System::Linq::Expressions::Expression*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::Expression*>"
  constexpr operator ::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::Expression*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::Generic::IList_1<::System::Linq::Expressions::Expression*>"
  constexpr operator ::System::Collections::Generic::IList_1<::System::Linq::Expressions::Expression*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// [ExcludeFromCodeCoverage]
  /// @brief Method Add, addr 0x63ba48c, size 0x28, virtual true, abstract: false, final true
  inline void Add(::System::Linq::Expressions::Expression* item);

  /// [ExcludeFromCodeCoverage]
  /// @brief Method Clear, addr 0x63ba4b4, size 0x28, virtual true, abstract: false, final true
  inline void Clear();

  /// @brief Method Contains, addr 0x63ba4dc, size 0x18, virtual true, abstract: false, final true
  inline bool Contains(::System::Linq::Expressions::Expression* item);

  /// @brief Method CopyTo, addr 0x63ba4f4, size 0x190, virtual true, abstract: false, final true
  inline void CopyTo(::ArrayW<::System::Linq::Expressions::Expression*> array, int32_t index);

  /// [IteratorStateMachine(typeof(System.Linq.Expressions.BlockExpressionList::<GetEnumerator>d__18))]
  /// @brief Method GetEnumerator, addr 0x63ba6f0, size 0x54, virtual true, abstract: false, final true
  inline ::System::Collections::Generic::IEnumerator_1<::System::Linq::Expressions::Expression*>* GetEnumerator();

  /// @brief Method IndexOf, addr 0x63ba364, size 0x88, virtual true, abstract: false, final true
  inline int32_t IndexOf(::System::Linq::Expressions::Expression* item);

  /// [ExcludeFromCodeCoverage]
  /// @brief Method Insert, addr 0x63ba3ec, size 0x28, virtual true, abstract: false, final true
  inline void Insert(int32_t index, ::System::Linq::Expressions::Expression* item);

  static inline ::System::Linq::Expressions::BlockExpressionList* New_ctor(::System::Linq::Expressions::BlockExpression* provider, ::System::Linq::Expressions::Expression* arg0);

  /// [ExcludeFromCodeCoverage]
  /// @brief Method Remove, addr 0x63ba6c8, size 0x28, virtual true, abstract: false, final true
  inline bool Remove(::System::Linq::Expressions::Expression* item);

  /// [ExcludeFromCodeCoverage]
  /// @brief Method RemoveAt, addr 0x63ba414, size 0x28, virtual true, abstract: false, final true
  inline void RemoveAt(int32_t index);

  /// @brief Method System.Collections.IEnumerable.GetEnumerator, addr 0x63ba74c, size 0x4, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator();

  constexpr ::System::Linq::Expressions::Expression* const& __cordl_internal_get__arg0() const;

  constexpr ::System::Linq::Expressions::Expression*& __cordl_internal_get__arg0();

  constexpr ::System::Linq::Expressions::BlockExpression* const& __cordl_internal_get__block() const;

  constexpr ::System::Linq::Expressions::BlockExpression*& __cordl_internal_get__block();

  constexpr void __cordl_internal_set__arg0(::System::Linq::Expressions::Expression* value);

  constexpr void __cordl_internal_set__block(::System::Linq::Expressions::BlockExpression* value);

  /// @brief Method .ctor, addr 0x63b9358, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Linq::Expressions::BlockExpression* provider, ::System::Linq::Expressions::Expression* arg0);

  /// @brief Method get_Count, addr 0x63ba684, size 0x1c, virtual true, abstract: false, final true
  inline int32_t get_Count();

  /// @brief Method get_IsReadOnly, addr 0x63ba6a0, size 0x28, virtual true, abstract: false, final true
  inline bool get_IsReadOnly();

  /// @brief Method get_Item, addr 0x63ba43c, size 0x28, virtual true, abstract: false, final true
  inline ::System::Linq::Expressions::Expression* get_Item(int32_t index);

  /// @brief Convert to "::System::Collections::Generic::ICollection_1<::System::Linq::Expressions::Expression*>"
  constexpr ::System::Collections::Generic::ICollection_1<::System::Linq::Expressions::Expression*>*
  i___System__Collections__Generic__ICollection_1___System__Linq__Expressions__Expression__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::Expression*>"
  constexpr ::System::Collections::Generic::IEnumerable_1<::System::Linq::Expressions::Expression*>*
  i___System__Collections__Generic__IEnumerable_1___System__Linq__Expressions__Expression__() noexcept;

  /// @brief Convert to "::System::Collections::Generic::IList_1<::System::Linq::Expressions::Expression*>"
  constexpr ::System::Collections::Generic::IList_1<::System::Linq::Expressions::Expression*>* i___System__Collections__Generic__IList_1___System__Linq__Expressions__Expression__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  /// [ExcludeFromCodeCoverage]
  /// @brief Method set_Item, addr 0x63ba464, size 0x28, virtual true, abstract: false, final true
  inline void set_Item(int32_t index, ::System::Linq::Expressions::Expression* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BlockExpressionList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BlockExpressionList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BlockExpressionList(BlockExpressionList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BlockExpressionList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BlockExpressionList(BlockExpressionList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16710 };

  /// @brief Field _block, offset: 0x10, size: 0x8, def value: None
  ::System::Linq::Expressions::BlockExpression* ____block;

  /// @brief Field _arg0, offset: 0x18, size: 0x8, def value: None
  ::System::Linq::Expressions::Expression* ____arg0;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList, ____block) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Linq::Expressions::BlockExpressionList, ____arg0) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Linq::Expressions::BlockExpressionList) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Linq::Expressions
