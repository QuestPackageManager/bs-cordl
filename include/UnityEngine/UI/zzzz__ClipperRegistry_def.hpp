#pragma once
// IWYU pragma private; include "UnityEngine/UI/ClipperRegistry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ClipperRegistry)
namespace UnityEngine::UI::Collections {
template <typename T> class IndexedSet_1;
}
namespace UnityEngine::UI {
class IClipper;
}
// Forward declare root types
namespace UnityEngine::UI {
class ClipperRegistry;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::ClipperRegistry*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::ClipperRegistry*, "UnityEngine.UI", "ClipperRegistry");
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.ClipperRegistry
class CORDL_TYPE ClipperRegistry : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_Clippers, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Clippers, put = __cordl_internal_set_m_Clippers)) ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>* m_Clippers;

  /// @brief Field s_Instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_Instance, put = setStaticF_s_Instance)) ::UnityEngine::UI::ClipperRegistry* s_Instance;

  /// @brief Method Cull, addr 0x70922ac, size 0x11c, virtual false, abstract: false, final false
  inline void Cull();

  /// @brief Method Disable, addr 0x70938e8, size 0x60, virtual false, abstract: false, final false
  static inline void Disable(::UnityEngine::UI::IClipper* c);

  static inline ::UnityEngine::UI::ClipperRegistry* New_ctor();

  /// @brief Method Register, addr 0x7093814, size 0x74, virtual false, abstract: false, final false
  static inline void Register(::UnityEngine::UI::IClipper* c);

  /// @brief Method Unregister, addr 0x7093888, size 0x60, virtual false, abstract: false, final false
  static inline void Unregister(::UnityEngine::UI::IClipper* c);

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>* const& __cordl_internal_get_m_Clippers() const;

  constexpr ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>*& __cordl_internal_get_m_Clippers();

  constexpr void __cordl_internal_set_m_Clippers(::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>* value);

  /// @brief Method .ctor, addr 0x70937a0, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UI::ClipperRegistry* getStaticF_s_Instance();

  /// @brief Method get_instance, addr 0x7092234, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityEngine::UI::ClipperRegistry* get_instance();

  static inline void setStaticF_s_Instance(::UnityEngine::UI::ClipperRegistry* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ClipperRegistry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ClipperRegistry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ClipperRegistry(ClipperRegistry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ClipperRegistry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ClipperRegistry(ClipperRegistry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17940 };

  /// @brief Field m_Clippers, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::IClipper*>* ___m_Clippers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::ClipperRegistry, ___m_Clippers) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::ClipperRegistry) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
