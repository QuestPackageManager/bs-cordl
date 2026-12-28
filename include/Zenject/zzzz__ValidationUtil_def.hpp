#pragma once
// IWYU pragma private; include "Zenject/ValidationUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ValidationUtil)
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
class InjectTypeInfo;
}
namespace Zenject {
struct TypeValuePair;
}
namespace Zenject {
class ValidationUtil___c;
}
// Forward declare root types
namespace Zenject {
class ValidationUtil;
}
namespace Zenject {
class ValidationUtil___c;
}
// Write type traits
MARK_REF_T(::Zenject::ValidationUtil*);
MARK_REF_T(::Zenject::ValidationUtil___c*);
DEFINE_IL2CPP_CLASS(::Zenject::ValidationUtil*, "Zenject", "ValidationUtil");
DEFINE_IL2CPP_CLASS(::Zenject::ValidationUtil___c*, "Zenject", "ValidationUtil/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ValidationUtil/<>c
class CORDL_TYPE ValidationUtil___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::Zenject::ValidationUtil___c* __9;

  /// @brief Field <>9__0_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__0_0, put = setStaticF___9__0_0)) ::System::Func_2<::System::Type*, ::Zenject::TypeValuePair>* __9__0_0;

  static inline ::Zenject::ValidationUtil___c* New_ctor();

  /// @brief Method <CreateDefaultArgs>b__0_0, addr 0x7360404, size 0x68, virtual false, abstract: false, final false
  inline ::Zenject::TypeValuePair _CreateDefaultArgs_b__0_0(::System::Type* x);

  /// @brief Method __zenCreate, addr 0x736046c, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x73604b0, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x7360400, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Zenject::ValidationUtil___c* getStaticF___9();

  static inline ::System::Func_2<::System::Type*, ::Zenject::TypeValuePair>* getStaticF___9__0_0();

  static inline void setStaticF___9(::Zenject::ValidationUtil___c* value);

  static inline void setStaticF___9__0_0(::System::Func_2<::System::Type*, ::Zenject::TypeValuePair>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ValidationUtil___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ValidationUtil___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ValidationUtil___c(ValidationUtil___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ValidationUtil___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ValidationUtil___c(ValidationUtil___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15732 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ValidationUtil___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ValidationUtil
class CORDL_TYPE ValidationUtil : public ::System::Object {
public:
  // Declarations
  using __c = ::Zenject::ValidationUtil___c;

  /// @brief Method CreateDefaultArgs, addr 0x736028c, size 0x120, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::List_1<::Zenject::TypeValuePair>* CreateDefaultArgs(/* [ParamArray] */ ::ArrayW<::System::Type*> argTypes);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ValidationUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ValidationUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ValidationUtil(ValidationUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ValidationUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ValidationUtil(ValidationUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15733 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ValidationUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
