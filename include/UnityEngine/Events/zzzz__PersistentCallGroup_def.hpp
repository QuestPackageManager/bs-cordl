#pragma once
// IWYU pragma private; include "UnityEngine/Events/PersistentCallGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PersistentCallGroup)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Events {
class InvokableCallList;
}
namespace UnityEngine::Events {
class PersistentCall;
}
namespace UnityEngine::Events {
class UnityEventBase;
}
// Forward declare root types
namespace UnityEngine::Events {
class PersistentCallGroup;
}
// Write type traits
MARK_REF_T(::UnityEngine::Events::PersistentCallGroup*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Events::PersistentCallGroup*, "UnityEngine.Events", "PersistentCallGroup");
// Dependencies System.Object
namespace UnityEngine::Events {
// Is value type: false
// CS Name: UnityEngine.Events.PersistentCallGroup
class CORDL_TYPE PersistentCallGroup : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_Calls, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Calls, put = __cordl_internal_set_m_Calls)) ::System::Collections::Generic::List_1<::UnityEngine::Events::PersistentCall*>* m_Calls;

  /// @brief Method Initialize, addr 0x6f7df18, size 0x14c, virtual false, abstract: false, final false
  inline void Initialize(::UnityEngine::Events::InvokableCallList* invokableList, ::UnityEngine::Events::UnityEventBase* unityEventBase);

  static inline ::UnityEngine::Events::PersistentCallGroup* New_ctor();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Events::PersistentCall*>* const& __cordl_internal_get_m_Calls() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Events::PersistentCall*>*& __cordl_internal_get_m_Calls();

  constexpr void __cordl_internal_set_m_Calls(::System::Collections::Generic::List_1<::UnityEngine::Events::PersistentCall*>* value);

  /// @brief Method .ctor, addr 0x6f7dea4, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PersistentCallGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PersistentCallGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PersistentCallGroup(PersistentCallGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PersistentCallGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PersistentCallGroup(PersistentCallGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10046 };

  /// [FormerlySerializedAs("m_Listeners")]
  /// [SerializeField]
  /// @brief Field m_Calls, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Events::PersistentCall*>* ___m_Calls;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Events::PersistentCallGroup, ___m_Calls) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Events::PersistentCallGroup) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Events
