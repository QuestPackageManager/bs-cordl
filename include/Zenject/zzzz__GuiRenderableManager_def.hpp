#pragma once
// IWYU pragma private; include "Zenject/GuiRenderableManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GuiRenderableManager)
namespace ModestTree::Util {
template <typename T1, typename T2> class ValuePair_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace Zenject {
class GuiRenderableManager_RenderableInfo;
}
namespace Zenject {
class GuiRenderableManager___c;
}
namespace Zenject {
class GuiRenderableManager___c__DisplayClass1_0;
}
namespace Zenject {
class IGuiRenderable;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class GuiRenderableManager;
}
namespace Zenject {
class GuiRenderableManager_RenderableInfo;
}
namespace Zenject {
class GuiRenderableManager___c;
}
namespace Zenject {
class GuiRenderableManager___c__DisplayClass1_0;
}
// Write type traits
MARK_REF_T(::Zenject::GuiRenderableManager*);
MARK_REF_T(::Zenject::GuiRenderableManager_RenderableInfo*);
MARK_REF_T(::Zenject::GuiRenderableManager___c*);
MARK_REF_T(::Zenject::GuiRenderableManager___c__DisplayClass1_0*);
DEFINE_IL2CPP_CLASS(::Zenject::GuiRenderableManager*, "Zenject", "GuiRenderableManager");
DEFINE_IL2CPP_CLASS(::Zenject::GuiRenderableManager_RenderableInfo*, "Zenject", "GuiRenderableManager/RenderableInfo");
DEFINE_IL2CPP_CLASS(::Zenject::GuiRenderableManager___c*, "Zenject", "GuiRenderableManager/<>c");
DEFINE_IL2CPP_CLASS(::Zenject::GuiRenderableManager___c__DisplayClass1_0*, "Zenject", "GuiRenderableManager/<>c__DisplayClass1_0");
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.GuiRenderableManager/RenderableInfo
class CORDL_TYPE GuiRenderableManager_RenderableInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field Priority, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_Priority, put = __cordl_internal_set_Priority)) int32_t Priority;

  /// @brief Field Renderable, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Renderable, put = __cordl_internal_set_Renderable)) ::Zenject::IGuiRenderable* Renderable;

  static inline ::Zenject::GuiRenderableManager_RenderableInfo* New_ctor(::Zenject::IGuiRenderable* renderable, int32_t priority);

  constexpr int32_t const& __cordl_internal_get_Priority() const;

  constexpr int32_t& __cordl_internal_get_Priority();

  constexpr ::Zenject::IGuiRenderable* const& __cordl_internal_get_Renderable() const;

  constexpr ::Zenject::IGuiRenderable*& __cordl_internal_get_Renderable();

  constexpr void __cordl_internal_set_Priority(int32_t value);

  constexpr void __cordl_internal_set_Renderable(::Zenject::IGuiRenderable* value);

  /// @brief Method __zenCreate, addr 0x735345c, size 0xf4, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x7353550, size 0x2c8, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x7352d8c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::IGuiRenderable* renderable, int32_t priority);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GuiRenderableManager_RenderableInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager_RenderableInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GuiRenderableManager_RenderableInfo(GuiRenderableManager_RenderableInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager_RenderableInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GuiRenderableManager_RenderableInfo(GuiRenderableManager_RenderableInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15687 };

  /// @brief Field Renderable, offset: 0x10, size: 0x8, def value: None
  ::Zenject::IGuiRenderable* ___Renderable;

  /// @brief Field Priority, offset: 0x18, size: 0x4, def value: None
  int32_t ___Priority;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::GuiRenderableManager_RenderableInfo, ___Renderable) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::GuiRenderableManager_RenderableInfo, ___Priority) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::GuiRenderableManager_RenderableInfo) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// [CompilerGenerated]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.GuiRenderableManager/<>c
class CORDL_TYPE GuiRenderableManager___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::Zenject::GuiRenderableManager___c* __9;

  /// @brief Field <>9__1_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__1_0, put = setStaticF___9__1_0)) ::System::Func_2<::Zenject::GuiRenderableManager_RenderableInfo*, int32_t>* __9__1_0;

  /// @brief Field <>9__1_2, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__1_2, put = setStaticF___9__1_2)) ::System::Func_2<::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>*, int32_t>* __9__1_2;

  static inline ::Zenject::GuiRenderableManager___c* New_ctor();

  /// @brief Method <.ctor>b__1_0, addr 0x7353884, size 0x14, virtual false, abstract: false, final false
  inline int32_t __ctor_b__1_0(::Zenject::GuiRenderableManager_RenderableInfo* x);

  /// @brief Method <.ctor>b__1_2, addr 0x7353870, size 0x14, virtual false, abstract: false, final false
  inline int32_t __ctor_b__1_2(::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>* x);

  /// @brief Method __zenCreate, addr 0x7353898, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x73538dc, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x735386c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Zenject::GuiRenderableManager___c* getStaticF___9();

  static inline ::System::Func_2<::Zenject::GuiRenderableManager_RenderableInfo*, int32_t>* getStaticF___9__1_0();

  static inline ::System::Func_2<::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>*, int32_t>* getStaticF___9__1_2();

  static inline void setStaticF___9(::Zenject::GuiRenderableManager___c* value);

  static inline void setStaticF___9__1_0(::System::Func_2<::Zenject::GuiRenderableManager_RenderableInfo*, int32_t>* value);

  static inline void setStaticF___9__1_2(::System::Func_2<::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>*, int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GuiRenderableManager___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GuiRenderableManager___c(GuiRenderableManager___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GuiRenderableManager___c(GuiRenderableManager___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15688 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::GuiRenderableManager___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// [CompilerGenerated]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.GuiRenderableManager/<>c__DisplayClass1_0
class CORDL_TYPE GuiRenderableManager___c__DisplayClass1_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field renderable, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_renderable, put = __cordl_internal_set_renderable)) ::Zenject::IGuiRenderable* renderable;

  static inline ::Zenject::GuiRenderableManager___c__DisplayClass1_0* New_ctor();

  constexpr ::Zenject::IGuiRenderable* const& __cordl_internal_get_renderable() const;

  constexpr ::Zenject::IGuiRenderable*& __cordl_internal_get_renderable();

  constexpr void __cordl_internal_set_renderable(::Zenject::IGuiRenderable* value);

  /// @brief Method <.ctor>b__1, addr 0x7353a70, size 0x90, virtual false, abstract: false, final false
  inline bool __ctor_b__1(::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>* x);

  /// @brief Method __zenCreate, addr 0x7353b00, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x7353b44, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x7352d88, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GuiRenderableManager___c__DisplayClass1_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager___c__DisplayClass1_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GuiRenderableManager___c__DisplayClass1_0(GuiRenderableManager___c__DisplayClass1_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager___c__DisplayClass1_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GuiRenderableManager___c__DisplayClass1_0(GuiRenderableManager___c__DisplayClass1_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15689 };

  /// @brief Field renderable, offset: 0x10, size: 0x8, def value: None
  ::Zenject::IGuiRenderable* ___renderable;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::GuiRenderableManager___c__DisplayClass1_0, ___renderable) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::GuiRenderableManager___c__DisplayClass1_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.GuiRenderableManager
class CORDL_TYPE GuiRenderableManager : public ::System::Object {
public:
  // Declarations
  using RenderableInfo = ::Zenject::GuiRenderableManager_RenderableInfo;

  using __c = ::Zenject::GuiRenderableManager___c;

  using __c__DisplayClass1_0 = ::Zenject::GuiRenderableManager___c__DisplayClass1_0;

  /// @brief Field _renderables, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__renderables,
                      put = __cordl_internal_set__renderables)) ::System::Collections::Generic::List_1<::Zenject::GuiRenderableManager_RenderableInfo*>* _renderables;

  static inline ::Zenject::GuiRenderableManager*
  New_ctor(/* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::IGuiRenderable*>* renderables,
           /* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>*>* priorities);

  /// @brief Method OnGui, addr 0x7352d98, size 0x2c0, virtual false, abstract: false, final false
  inline void OnGui();

  constexpr ::System::Collections::Generic::List_1<::Zenject::GuiRenderableManager_RenderableInfo*>* const& __cordl_internal_get__renderables() const;

  constexpr ::System::Collections::Generic::List_1<::Zenject::GuiRenderableManager_RenderableInfo*>*& __cordl_internal_get__renderables();

  constexpr void __cordl_internal_set__renderables(::System::Collections::Generic::List_1<::Zenject::GuiRenderableManager_RenderableInfo*>* value);

  /// @brief Method __zenCreate, addr 0x7353058, size 0x124, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x735317c, size 0x2e0, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x735285c, size 0x52c, virtual false, abstract: false, final false
  inline void _ctor(/* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::Zenject::IGuiRenderable*>* renderables,
                    /* [Inject(Optional = true, Source = (Zenject.InjectSources)1)] */ ::System::Collections::Generic::List_1<::ModestTree::Util::ValuePair_2<::System::Type*, int32_t>*>* priorities);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GuiRenderableManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GuiRenderableManager(GuiRenderableManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GuiRenderableManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GuiRenderableManager(GuiRenderableManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15690 };

  /// @brief Field _renderables, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Zenject::GuiRenderableManager_RenderableInfo*>* ____renderables;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::GuiRenderableManager, ____renderables) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::GuiRenderableManager) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
