#pragma once
// IWYU pragma private; include "GlobalNamespace/RpcPool.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__IRemoteProcedureCall_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RpcPool)
namespace GlobalNamespace {
class IRemoteProcedureCall;
}
// Forward declare root types
namespace GlobalNamespace {
class RpcPool;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::RpcPool*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::RpcPool*, "", "RpcPool");
// Dependencies IRemoteProcedureCall, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: RpcPool
class CORDL_TYPE RpcPool : public ::System::Object {
public:
  // Declarations
  /// @brief Method Fill, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IRemoteProcedureCall*> && ::cordl_internals::default_constructor_constraint<T>)
  static inline void Fill();

  /// @brief Method Obtain, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IRemoteProcedureCall*> && ::cordl_internals::default_constructor_constraint<T>)
  static inline T Obtain();

  /// @brief Method Release, addr 0x35dafe0, size 0x114, virtual false, abstract: false, final false
  static inline void Release(::GlobalNamespace::IRemoteProcedureCall* t);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RpcPool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RpcPool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RpcPool(RpcPool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RpcPool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RpcPool(RpcPool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18853 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::RpcPool) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
