#pragma once
// IWYU pragma private; include "System/Reflection/Assembly.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Assembly)
namespace System::Globalization {
class CultureInfo;
}
namespace System::IO {
class Stream;
}
namespace System::Reflection {
struct AssemblyNameFlags;
}
namespace System::Reflection {
class AssemblyName;
}
namespace System::Reflection {
class Assembly_ResolveEventHolder;
}
namespace System::Reflection {
class ICustomAttributeProvider;
}
namespace System::Reflection {
class ManifestResourceInfo;
}
namespace System::Reflection {
class Module;
}
namespace System::Reflection {
class RuntimeAssembly;
}
namespace System::Runtime::InteropServices {
class _Assembly;
}
namespace System::Runtime::Serialization {
class ISerializable;
}
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System::Security::Policy {
class Evidence;
}
namespace System::Threading {
struct StackCrawlMark;
}
namespace System {
class Exception;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace System {
class Version;
}
// Forward declare root types
namespace System::Reflection {
class Assembly;
}
namespace System::Reflection {
class Assembly_ResolveEventHolder;
}
// Write type traits
MARK_REF_T(::System::Reflection::Assembly*);
MARK_REF_T(::System::Reflection::Assembly_ResolveEventHolder*);
DEFINE_IL2CPP_CLASS(::System::Reflection::Assembly*, "System.Reflection", "Assembly");
DEFINE_IL2CPP_CLASS(::System::Reflection::Assembly_ResolveEventHolder*, "System.Reflection", "Assembly/ResolveEventHolder");
// Dependencies System.Object
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.Assembly/ResolveEventHolder
class CORDL_TYPE Assembly_ResolveEventHolder : public ::System::Object {
public:
  // Declarations
  static inline ::System::Reflection::Assembly_ResolveEventHolder* New_ctor();

  /// @brief Method .ctor, addr 0x5fc3d24, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Assembly_ResolveEventHolder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Assembly_ResolveEventHolder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Assembly_ResolveEventHolder(Assembly_ResolveEventHolder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Assembly_ResolveEventHolder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Assembly_ResolveEventHolder(Assembly_ResolveEventHolder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3536 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Reflection::Assembly_ResolveEventHolder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
// [ComDefaultInterface(typeof(System.Runtime.InteropServices._Assembly))]
// [ComVisible(true)]
// [ClassInterface((System.Runtime.InteropServices.ClassInterfaceType)0)]
// Dependencies System.Object
namespace System::Reflection {
// Is value type: false
// CS Name: System.Reflection.Assembly
class CORDL_TYPE Assembly : public ::System::Object {
public:
  // Declarations
  using ResolveEventHolder = ::System::Reflection::Assembly_ResolveEventHolder;

  __declspec(property(get = get_CodeBase)) ::StringW CodeBase;

  __declspec(property(get = get_FullName)) ::StringW FullName;

  /// @brief [MonoTODO]
  __declspec(property(get = get_IsFullyTrusted)) bool IsFullyTrusted;

  __declspec(property(get = get_Location)) ::StringW Location;

  __declspec(property(get = get_MonoAssembly)) ::System::IntPtr MonoAssembly;

  /// @brief [ComVisible(false)]
  __declspec(property(get = get_ReflectionOnly)) bool ReflectionOnly;

  /// @brief Convert operator to "::System::Reflection::ICustomAttributeProvider"
  constexpr operator ::System::Reflection::ICustomAttributeProvider*() noexcept;

  /// @brief Convert operator to "::System::Runtime::InteropServices::_Assembly"
  constexpr operator ::System::Runtime::InteropServices::_Assembly*() noexcept;

  /// @brief Convert operator to "::System::Runtime::Serialization::ISerializable"
  constexpr operator ::System::Runtime::Serialization::ISerializable*() noexcept;

  /// @brief Method CreateNIE, addr 0x5fc3bc0, size 0x80, virtual false, abstract: false, final false
  static inline ::System::Exception* CreateNIE();

  /// @brief Method Equals, addr 0x5fc3bb4, size 0xc, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* o);

  /// @brief Method GetAssembly, addr 0x5fc2f2c, size 0x84, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* GetAssembly(::System::Type* type);

  /// @brief Method GetCallingAssembly, addr 0x5fc35ac, size 0x14, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* GetCallingAssembly();

  /// @brief Method GetCustomAttributes, addr 0x5fc2be8, size 0x38, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Object*> GetCustomAttributes(::System::Type* attributeType, bool inherit);

  /// @brief Method GetCustomAttributes, addr 0x5fc2bb0, size 0x38, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Object*> GetCustomAttributes(bool inherit);

  /// @brief Method GetExecutingAssembly, addr 0x5fc355c, size 0x50, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* GetExecutingAssembly();

  /// @brief Method GetFlags, addr 0x5fc2e5c, size 0x2c, virtual false, abstract: false, final false
  inline ::System::Reflection::AssemblyNameFlags GetFlags();

  /// @brief Method GetHashCode, addr 0x5fc3ba0, size 0x14, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetManifestResourceInfo, addr 0x5fc3b30, size 0x38, virtual true, abstract: false, final false
  inline ::System::Reflection::ManifestResourceInfo* GetManifestResourceInfo(::StringW resourceName);

  /// @brief Method GetManifestResourceNames, addr 0x5fc35c4, size 0x38, virtual true, abstract: false, final false
  inline ::ArrayW<::StringW> GetManifestResourceNames();

  /// @brief Method GetManifestResourceStream, addr 0x5fc2c20, size 0x38, virtual true, abstract: false, final false
  inline ::System::IO::Stream* GetManifestResourceStream(::StringW name);

  /// @brief Method GetManifestResourceStream, addr 0x5fc2dc8, size 0x10, virtual false, abstract: false, final false
  inline ::System::IO::Stream* GetManifestResourceStream(::StringW name, ::by_ref<::System::Threading::StackCrawlMark> stackMark, bool skipSecurityCheck);

  /// @brief Method GetManifestResourceStream, addr 0x5fc2c58, size 0x170, virtual false, abstract: false, final false
  inline ::System::IO::Stream* GetManifestResourceStream(::System::Type* type, ::StringW name, bool skipSecurityCheck, ::by_ref<::System::Threading::StackCrawlMark> stackMark);

  /// @brief Method GetModule, addr 0x5fc3c6c, size 0x24, virtual true, abstract: false, final false
  inline ::System::Reflection::Module* GetModule(::StringW name);

  /// @brief Method GetModules, addr 0x5fc3cb4, size 0x24, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Reflection::Module*> GetModules(bool getResourceModules);

  /// @brief Method GetModulesInternal, addr 0x5fc3524, size 0x38, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Reflection::Module*> GetModulesInternal();

  /// @brief Method GetName, addr 0x5fc2f10, size 0x14, virtual true, abstract: false, final false
  inline ::System::Reflection::AssemblyName* GetName();

  /// @brief Method GetName, addr 0x5fc2ed8, size 0x38, virtual true, abstract: false, final false
  inline ::System::Reflection::AssemblyName* GetName(bool copiedName);

  /// @brief Method GetObjectData, addr 0x5fc2b40, size 0x38, virtual true, abstract: false, final false
  inline void GetObjectData(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method GetPublicKey, addr 0x5fc2e04, size 0x2c, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetPublicKey();

  /// @brief Method GetReferencedAssemblies, addr 0x5fc3c90, size 0x24, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Reflection::AssemblyName*> GetReferencedAssemblies();

  /// @brief Method GetReferencedAssemblies, addr 0x5fc35fc, size 0x2b0, virtual false, abstract: false, final false
  static inline ::ArrayW<::System::Reflection::AssemblyName*> GetReferencedAssemblies(::System::Reflection::Assembly* _cordl_module);

  /// @brief Method GetSimpleName, addr 0x5fc2dd8, size 0x2c, virtual false, abstract: false, final false
  inline ::StringW GetSimpleName();

  /// @brief Method GetType, addr 0x5fc2ebc, size 0x18, virtual true, abstract: false, final false
  inline ::System::Type* GetType(::StringW name);

  /// @brief Method GetType, addr 0x5fc2ea8, size 0x14, virtual true, abstract: false, final false
  inline ::System::Type* GetType(::StringW name, bool throwOnError);

  /// @brief Method GetType, addr 0x5fc3c48, size 0x24, virtual true, abstract: false, final false
  inline ::System::Type* GetType(::StringW name, bool throwOnError, bool ignoreCase);

  /// @brief Method GetTypes, addr 0x5fc2e94, size 0x14, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Type*> GetTypes();

  /// @brief Method GetTypes, addr 0x5fc2e88, size 0xc, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Type*> GetTypes(bool exportedOnly);

  /// @brief Method GetVersion, addr 0x5fc2e30, size 0x2c, virtual false, abstract: false, final false
  inline ::System::Version* GetVersion();

  /// @brief Method InternalGetReferencedAssemblies, addr 0x5fc35c0, size 0x4, virtual false, abstract: false, final false
  static inline ::System::IntPtr InternalGetReferencedAssemblies(::System::Reflection::Assembly* _cordl_module);

  /// @brief Method InternalGetSatelliteAssembly, addr 0x5fc2fb0, size 0x3e8, virtual false, abstract: false, final false
  inline ::System::Reflection::RuntimeAssembly* InternalGetSatelliteAssembly(::StringW name, ::System::Globalization::CultureInfo* culture, ::System::Version* version, bool throwOnFileNotFound,
                                                                             ::by_ref<::System::Threading::StackCrawlMark> stackMark);

  /// @brief Method InternalGetType, addr 0x5fc2ed4, size 0x4, virtual false, abstract: false, final false
  inline ::System::Type* InternalGetType(::System::Reflection::Module* _cordl_module, ::StringW name, bool throwOnError, bool ignoreCase);

  /// @brief Method IsDefined, addr 0x5fc2b78, size 0x38, virtual true, abstract: false, final false
  inline bool IsDefined(::System::Type* attributeType, bool inherit);

  /// @brief Method Load, addr 0x5fc343c, size 0x24, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* Load(::StringW assemblyString);

  /// @brief Method LoadFrom, addr 0x5fc3438, size 0x4, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* LoadFrom(::StringW assemblyFile, bool refOnly, ::by_ref<::System::Threading::StackCrawlMark> stackMark);

  /// [Obsolete("This method has been deprecated. Please use Assembly.Load() instead. http://go.microsoft.com/fwlink/?linkid=14202")]
  /// @brief Method LoadWithPartialName, addr 0x5fc34a4, size 0xc, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* LoadWithPartialName(::StringW partialName);

  /// [Obsolete("This method has been deprecated. Please use Assembly.Load() instead. http://go.microsoft.com/fwlink/?linkid=14202")]
  /// @brief Method LoadWithPartialName, addr 0x5fc34b0, size 0x8, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* LoadWithPartialName(::StringW partialName, ::System::Security::Policy::Evidence* securityEvidence);

  /// @brief Method LoadWithPartialName, addr 0x5fc34bc, size 0x68, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* LoadWithPartialName(::StringW partialName, ::System::Security::Policy::Evidence* securityEvidence, bool oldBehavior);

  static inline ::System::Reflection::Assembly* New_ctor();

  /// @brief Method ReflectionOnlyLoad, addr 0x5fc3460, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* ReflectionOnlyLoad(::StringW assemblyString);

  /// @brief Method ToString, addr 0x5fc2f24, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x5fc3d20, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_CodeBase, addr 0x5fc2a60, size 0x38, virtual true, abstract: false, final false
  inline ::StringW get_CodeBase();

  /// @brief Method get_FullName, addr 0x5fc2a98, size 0x38, virtual true, abstract: false, final false
  inline ::StringW get_FullName();

  /// @brief Method get_IsFullyTrusted, addr 0x5fc3c40, size 0x8, virtual false, abstract: false, final false
  inline bool get_IsFullyTrusted();

  /// @brief Method get_Location, addr 0x5fc2b08, size 0x38, virtual true, abstract: false, final false
  inline ::StringW get_Location();

  /// @brief Method get_MonoAssembly, addr 0x5fc2ad0, size 0x38, virtual true, abstract: false, final false
  inline ::System::IntPtr get_MonoAssembly();

  /// @brief Method get_ReflectionOnly, addr 0x5fc3b68, size 0x38, virtual true, abstract: false, final false
  inline bool get_ReflectionOnly();

  /// @brief Convert to "::System::Reflection::ICustomAttributeProvider"
  constexpr ::System::Reflection::ICustomAttributeProvider* i___System__Reflection__ICustomAttributeProvider() noexcept;

  /// @brief Convert to "::System::Runtime::InteropServices::_Assembly"
  constexpr ::System::Runtime::InteropServices::_Assembly* i___System__Runtime__InteropServices___Assembly() noexcept;

  /// @brief Convert to "::System::Runtime::Serialization::ISerializable"
  constexpr ::System::Runtime::Serialization::ISerializable* i___System__Runtime__Serialization__ISerializable() noexcept;

  /// @brief Method load_with_partial_name, addr 0x5fc34b8, size 0x4, virtual false, abstract: false, final false
  static inline ::System::Reflection::Assembly* load_with_partial_name(::StringW name, ::System::Security::Policy::Evidence* e);

  /// @brief Method op_Equality, addr 0x5fc3cd8, size 0x48, virtual false, abstract: false, final false
  static inline bool op_Equality(::System::Reflection::Assembly* left, ::System::Reflection::Assembly* right);

  /// @brief Method op_Inequality, addr 0x5fc33e0, size 0x58, virtual false, abstract: false, final false
  static inline bool op_Inequality(::System::Reflection::Assembly* left, ::System::Reflection::Assembly* right);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Assembly();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Assembly", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Assembly(Assembly&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Assembly", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Assembly(Assembly const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3537 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Reflection::Assembly) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection
