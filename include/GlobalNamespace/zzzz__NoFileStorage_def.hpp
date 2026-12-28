#pragma once
// IWYU pragma private; include "GlobalNamespace/NoFileStorage.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NoFileStorage)
namespace GlobalNamespace {
class IFileStorage;
}
namespace GlobalNamespace {
struct StoragePreference;
}
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
namespace System::Threading::Tasks {
class Task;
}
// Forward declare root types
namespace GlobalNamespace {
class NoFileStorage;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoFileStorage*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoFileStorage*, "", "NoFileStorage");
// [NullableContext(1)]
// [Nullable(0)]
// [ZenjectAllowDuringValidation]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoFileStorage
class CORDL_TYPE NoFileStorage : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::GlobalNamespace::IFileStorage"
  constexpr operator ::GlobalNamespace::IFileStorage*() noexcept;

  /// @brief Method DeleteFileAsync, addr 0x35af658, size 0x94, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task* DeleteFileAsync(::StringW fileName, ::GlobalNamespace::StoragePreference storageLocation);

  /// @brief Method FileExistsAsync, addr 0x35af6ec, size 0x70, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task_1<bool>* FileExistsAsync(::StringW fileName, ::GlobalNamespace::StoragePreference storageLocation);

  /// @brief Method LoadFileAsync, addr 0x35af5e8, size 0x70, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task_1<::StringW>* LoadFileAsync(::StringW fileName, ::GlobalNamespace::StoragePreference storageLocation);

  static inline ::GlobalNamespace::NoFileStorage* New_ctor();

  /// @brief Method SaveFileAsync, addr 0x35af554, size 0x94, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::Task* SaveFileAsync(::StringW fileName, ::StringW value, ::GlobalNamespace::StoragePreference storageLocation);

  /// @brief Method .ctor, addr 0x35af75c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IFileStorage"
  constexpr ::GlobalNamespace::IFileStorage* i___GlobalNamespace__IFileStorage() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoFileStorage();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoFileStorage", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoFileStorage(NoFileStorage&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoFileStorage", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoFileStorage(NoFileStorage const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24048 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoFileStorage) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
