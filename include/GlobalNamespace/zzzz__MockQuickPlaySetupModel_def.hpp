#pragma once
// IWYU pragma private; include "GlobalNamespace/MockQuickPlaySetupModel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(MockQuickPlaySetupModel)
namespace GlobalNamespace {
class IQuickPlaySetupModel;
}
namespace GlobalNamespace {
class QuickPlaySetupData;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading {
struct CancellationToken;
}
// Forward declare root types
namespace GlobalNamespace {
class MockQuickPlaySetupModel;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockQuickPlaySetupModel*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockQuickPlaySetupModel*, "", "MockQuickPlaySetupModel");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockQuickPlaySetupModel
class CORDL_TYPE MockQuickPlaySetupModel : public ::System::Object {
public:
  // Declarations
  /// @brief Field _quickPlaySetupData, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__quickPlaySetupData, put = __cordl_internal_set__quickPlaySetupData)) ::GlobalNamespace::QuickPlaySetupData* _quickPlaySetupData;

  /// @brief Convert operator to "::GlobalNamespace::IQuickPlaySetupModel"
  constexpr operator ::GlobalNamespace::IQuickPlaySetupModel*() noexcept;

  /// @brief Method GetQuickPlaySetupAsync, addr 0x5e0f3e0, size 0x78, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task_1<::GlobalNamespace::QuickPlaySetupData*>* GetQuickPlaySetupAsync(::System::Threading::CancellationToken cancellationToken);

  static inline ::GlobalNamespace::MockQuickPlaySetupModel* New_ctor();

  constexpr ::GlobalNamespace::QuickPlaySetupData* const& __cordl_internal_get__quickPlaySetupData() const;

  constexpr ::GlobalNamespace::QuickPlaySetupData*& __cordl_internal_get__quickPlaySetupData();

  constexpr void __cordl_internal_set__quickPlaySetupData(::GlobalNamespace::QuickPlaySetupData* value);

  /// @brief Method .ctor, addr 0x5e0f458, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IQuickPlaySetupModel"
  constexpr ::GlobalNamespace::IQuickPlaySetupModel* i___GlobalNamespace__IQuickPlaySetupModel() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockQuickPlaySetupModel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockQuickPlaySetupModel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockQuickPlaySetupModel(MockQuickPlaySetupModel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockQuickPlaySetupModel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockQuickPlaySetupModel(MockQuickPlaySetupModel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6247 };

  /// [Inject]
  /// @brief Field _quickPlaySetupData, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::QuickPlaySetupData* ____quickPlaySetupData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockQuickPlaySetupModel, ____quickPlaySetupData) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockQuickPlaySetupModel) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
