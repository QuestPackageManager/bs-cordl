#pragma once
// IWYU pragma private; include "UnityEngine/XR/Management/XRLoader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ISubsystem_def.hpp"
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(XRLoader)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Rendering {
struct GraphicsDeviceType;
}
// Forward declare root types
namespace UnityEngine::XR::Management {
class XRLoader;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::Management::XRLoader*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::Management::XRLoader*, "UnityEngine.XR.Management", "XRLoader");
// Dependencies UnityEngine.ISubsystem, UnityEngine.ScriptableObject
namespace UnityEngine::XR::Management {
// Is value type: false
// CS Name: UnityEngine.XR.Management.XRLoader
class CORDL_TYPE XRLoader : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Method Deinitialize, addr 0x6e4ce54, size 0x8, virtual true, abstract: false, final false
  inline bool Deinitialize();

  /// @brief Method GetLoadedSubsystem, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ISubsystem*> && ::cordl_internals::reference_type_constraint<T>)
  inline T GetLoadedSubsystem();

  /// @brief Method GetSupportedGraphicsDeviceTypes, addr 0x6e4ce5c, size 0x70, virtual true, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityEngine::Rendering::GraphicsDeviceType>* GetSupportedGraphicsDeviceTypes(bool buildingPlayer);

  /// @brief Method Initialize, addr 0x6e4ce3c, size 0x8, virtual true, abstract: false, final false
  inline bool Initialize();

  static inline ::UnityEngine::XR::Management::XRLoader* New_ctor();

  /// @brief Method Start, addr 0x6e4ce44, size 0x8, virtual true, abstract: false, final false
  inline bool Start();

  /// @brief Method Stop, addr 0x6e4ce4c, size 0x8, virtual true, abstract: false, final false
  inline bool Stop();

  /// @brief Method .ctor, addr 0x6e4cecc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XRLoader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XRLoader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XRLoader(XRLoader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XRLoader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XRLoader(XRLoader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23815 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::Management::XRLoader) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::Management
