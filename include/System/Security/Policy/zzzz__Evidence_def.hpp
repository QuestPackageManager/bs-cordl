#pragma once
// IWYU pragma private; include "System/Security/Policy/Evidence.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Evidence)
namespace System::Collections {
class ArrayList;
}
namespace System::Collections {
class ICollection;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::Security::Policy {
class Evidence_EvidenceEnumerator;
}
namespace System {
class Array;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Security::Policy {
class Evidence;
}
namespace System::Security::Policy {
class Evidence_EvidenceEnumerator;
}
// Write type traits
MARK_REF_T(::System::Security::Policy::Evidence*);
MARK_REF_T(::System::Security::Policy::Evidence_EvidenceEnumerator*);
DEFINE_IL2CPP_CLASS(::System::Security::Policy::Evidence*, "System.Security.Policy", "Evidence");
DEFINE_IL2CPP_CLASS(::System::Security::Policy::Evidence_EvidenceEnumerator*, "System.Security.Policy", "Evidence/EvidenceEnumerator");
// Dependencies System.Object
namespace System::Security::Policy {
// Is value type: false
// CS Name: System.Security.Policy.Evidence/EvidenceEnumerator
class CORDL_TYPE Evidence_EvidenceEnumerator : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Current)) ::System::Object* Current;

  /// @brief Field assemblyEnum, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_assemblyEnum, put = __cordl_internal_set_assemblyEnum)) ::System::Collections::IEnumerator* assemblyEnum;

  /// @brief Field currentEnum, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_currentEnum, put = __cordl_internal_set_currentEnum)) ::System::Collections::IEnumerator* currentEnum;

  /// @brief Field hostEnum, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_hostEnum, put = __cordl_internal_set_hostEnum)) ::System::Collections::IEnumerator* hostEnum;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Method MoveNext, addr 0x5f2febc, size 0x12c, virtual true, abstract: false, final true
  inline bool MoveNext();

  static inline ::System::Security::Policy::Evidence_EvidenceEnumerator* New_ctor(::System::Collections::IEnumerator* hostenum, ::System::Collections::IEnumerator* assemblyenum);

  /// @brief Method Reset, addr 0x5f2ffe8, size 0x124, virtual true, abstract: false, final true
  inline void Reset();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get_assemblyEnum() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get_assemblyEnum();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get_currentEnum() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get_currentEnum();

  constexpr ::System::Collections::IEnumerator* const& __cordl_internal_get_hostEnum() const;

  constexpr ::System::Collections::IEnumerator*& __cordl_internal_get_hostEnum();

  constexpr void __cordl_internal_set_assemblyEnum(::System::Collections::IEnumerator* value);

  constexpr void __cordl_internal_set_currentEnum(::System::Collections::IEnumerator* value);

  constexpr void __cordl_internal_set_hostEnum(::System::Collections::IEnumerator* value);

  /// @brief Method .ctor, addr 0x5f2feb0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::IEnumerator* hostenum, ::System::Collections::IEnumerator* assemblyenum);

  /// @brief Method get_Current, addr 0x5f3010c, size 0xa8, virtual true, abstract: false, final true
  inline ::System::Object* get_Current();

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Evidence_EvidenceEnumerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Evidence_EvidenceEnumerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Evidence_EvidenceEnumerator(Evidence_EvidenceEnumerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Evidence_EvidenceEnumerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Evidence_EvidenceEnumerator(Evidence_EvidenceEnumerator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2920 };

  /// @brief Field currentEnum, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::IEnumerator* ___currentEnum;

  /// @brief Field hostEnum, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::IEnumerator* ___hostEnum;

  /// @brief Field assemblyEnum, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::IEnumerator* ___assemblyEnum;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Policy::Evidence_EvidenceEnumerator, ___currentEnum) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Security::Policy::Evidence_EvidenceEnumerator, ___hostEnum) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Security::Policy::Evidence_EvidenceEnumerator, ___assemblyEnum) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Security::Policy::Evidence_EvidenceEnumerator) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Policy
// [ComVisible(true)]
// [MonoTODO("Serialization format not compatible with .NET")]
// Dependencies System.Object
namespace System::Security::Policy {
// Is value type: false
// CS Name: System.Security.Policy.Evidence
class CORDL_TYPE Evidence : public ::System::Object {
public:
  // Declarations
  using EvidenceEnumerator = ::System::Security::Policy::Evidence_EvidenceEnumerator;

  /// @brief [Obsolete]
  __declspec(property(get = get_Count)) int32_t Count;

  __declspec(property(get = get_IsSynchronized)) bool IsSynchronized;

  __declspec(property(get = get_SyncRoot)) ::System::Object* SyncRoot;

  /// @brief Field _locked, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__locked, put = __cordl_internal_set__locked)) bool _locked;

  /// @brief Field assemblyEvidenceList, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_assemblyEvidenceList, put = __cordl_internal_set_assemblyEvidenceList)) ::System::Collections::ArrayList* assemblyEvidenceList;

  /// @brief Field hostEvidenceList, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_hostEvidenceList, put = __cordl_internal_set_hostEvidenceList)) ::System::Collections::ArrayList* hostEvidenceList;

  /// @brief Convert operator to "::System::Collections::ICollection"
  constexpr operator ::System::Collections::ICollection*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// [Obsolete]
  /// @brief Method CopyTo, addr 0x5f2fd50, size 0xc4, virtual true, abstract: false, final true
  inline void CopyTo(::System::Array* array, int32_t index);

  /// [Obsolete]
  /// @brief Method GetEnumerator, addr 0x5f2fe14, size 0x9c, virtual true, abstract: false, final true
  inline ::System::Collections::IEnumerator* GetEnumerator();

  static inline ::System::Security::Policy::Evidence* New_ctor();

  constexpr bool const& __cordl_internal_get__locked() const;

  constexpr bool& __cordl_internal_get__locked();

  constexpr ::System::Collections::ArrayList* const& __cordl_internal_get_assemblyEvidenceList() const;

  constexpr ::System::Collections::ArrayList*& __cordl_internal_get_assemblyEvidenceList();

  constexpr ::System::Collections::ArrayList* const& __cordl_internal_get_hostEvidenceList() const;

  constexpr ::System::Collections::ArrayList*& __cordl_internal_get_hostEvidenceList();

  constexpr void __cordl_internal_set__locked(bool value);

  constexpr void __cordl_internal_set_assemblyEvidenceList(::System::Collections::ArrayList* value);

  constexpr void __cordl_internal_set_hostEvidenceList(::System::Collections::ArrayList* value);

  /// @brief Method .ctor, addr 0x5f2fce4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Count, addr 0x5f2fce8, size 0x5c, virtual true, abstract: false, final true
  inline int32_t get_Count();

  /// @brief Method get_IsSynchronized, addr 0x5f2fd44, size 0x8, virtual true, abstract: false, final true
  inline bool get_IsSynchronized();

  /// @brief Method get_SyncRoot, addr 0x5f2fd4c, size 0x4, virtual true, abstract: false, final true
  inline ::System::Object* get_SyncRoot();

  /// @brief Convert to "::System::Collections::ICollection"
  constexpr ::System::Collections::ICollection* i___System__Collections__ICollection() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Evidence();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Evidence", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Evidence(Evidence&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Evidence", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Evidence(Evidence const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2921 };

  /// @brief Field _locked, offset: 0x10, size: 0x1, def value: None
  bool ____locked;

  /// @brief Field hostEvidenceList, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::ArrayList* ___hostEvidenceList;

  /// @brief Field assemblyEvidenceList, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::ArrayList* ___assemblyEvidenceList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Policy::Evidence, ____locked) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Security::Policy::Evidence, ___hostEvidenceList) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Security::Policy::Evidence, ___assemblyEvidenceList) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Security::Policy::Evidence) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Policy
