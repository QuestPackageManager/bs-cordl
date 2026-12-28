#pragma once
// IWYU pragma private; include "BGLib/MetaRemoteAssets/MockRemoteCatalogLoader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(MockRemoteCatalogLoader)
namespace BGLib::MetaRemoteAssets {
class IRemoteCatalogLoader;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading {
struct CancellationToken;
}
// Forward declare root types
namespace BGLib::MetaRemoteAssets {
class MockRemoteCatalogLoader;
}
// Write type traits
MARK_REF_T(::BGLib::MetaRemoteAssets::MockRemoteCatalogLoader*);
DEFINE_IL2CPP_CLASS(::BGLib::MetaRemoteAssets::MockRemoteCatalogLoader*, "BGLib.MetaRemoteAssets", "MockRemoteCatalogLoader");
// Dependencies System.Object
namespace BGLib::MetaRemoteAssets {
// Is value type: false
// CS Name: BGLib.MetaRemoteAssets.MockRemoteCatalogLoader
class CORDL_TYPE MockRemoteCatalogLoader : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::BGLib::MetaRemoteAssets::IRemoteCatalogLoader"
  constexpr operator ::BGLib::MetaRemoteAssets::IRemoteCatalogLoader*() noexcept;

  /// [NullableContext(1)]
  /// @brief Method LoadRemoteCatalogAsync, addr 0x35b582c, size 0x70, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task_1<bool>* LoadRemoteCatalogAsync(::System::Threading::CancellationToken cancellationToken);

  static inline ::BGLib::MetaRemoteAssets::MockRemoteCatalogLoader* New_ctor();

  /// @brief Method .ctor, addr 0x35b589c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::BGLib::MetaRemoteAssets::IRemoteCatalogLoader"
  constexpr ::BGLib::MetaRemoteAssets::IRemoteCatalogLoader* i___BGLib__MetaRemoteAssets__IRemoteCatalogLoader() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockRemoteCatalogLoader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockRemoteCatalogLoader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockRemoteCatalogLoader(MockRemoteCatalogLoader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockRemoteCatalogLoader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockRemoteCatalogLoader(MockRemoteCatalogLoader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23175 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::MetaRemoteAssets::MockRemoteCatalogLoader) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::MetaRemoteAssets
