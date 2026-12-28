#pragma once
// IWYU pragma private; include "OVR/OpenVR/IVRSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IVRSettings)
namespace OVR::OpenVR {
struct EVRSettingsError;
}
namespace OVR::OpenVR {
class IVRSettings__GetBool;
}
namespace OVR::OpenVR {
class IVRSettings__GetFloat;
}
namespace OVR::OpenVR {
class IVRSettings__GetInt32;
}
namespace OVR::OpenVR {
class IVRSettings__GetSettingsErrorNameFromEnum;
}
namespace OVR::OpenVR {
class IVRSettings__GetString;
}
namespace OVR::OpenVR {
class IVRSettings__RemoveKeyInSection;
}
namespace OVR::OpenVR {
class IVRSettings__RemoveSection;
}
namespace OVR::OpenVR {
class IVRSettings__SetBool;
}
namespace OVR::OpenVR {
class IVRSettings__SetFloat;
}
namespace OVR::OpenVR {
class IVRSettings__SetInt32;
}
namespace OVR::OpenVR {
class IVRSettings__SetString;
}
namespace OVR::OpenVR {
class IVRSettings__Sync;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace OVR::OpenVR {
class IVRSettings__GetBool;
}
namespace OVR::OpenVR {
class IVRSettings__GetFloat;
}
namespace OVR::OpenVR {
class IVRSettings__GetInt32;
}
namespace OVR::OpenVR {
class IVRSettings__GetSettingsErrorNameFromEnum;
}
namespace OVR::OpenVR {
class IVRSettings__GetString;
}
namespace OVR::OpenVR {
class IVRSettings__RemoveKeyInSection;
}
namespace OVR::OpenVR {
class IVRSettings__RemoveSection;
}
namespace OVR::OpenVR {
class IVRSettings__SetBool;
}
namespace OVR::OpenVR {
class IVRSettings__SetFloat;
}
namespace OVR::OpenVR {
class IVRSettings__SetInt32;
}
namespace OVR::OpenVR {
class IVRSettings__SetString;
}
namespace OVR::OpenVR {
class IVRSettings__Sync;
}
namespace OVR::OpenVR {
struct IVRSettings;
}
// Write type traits
MARK_REF_T(::OVR::OpenVR::IVRSettings__GetBool*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__GetFloat*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__GetInt32*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__GetString*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__RemoveKeyInSection*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__RemoveSection*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__SetBool*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__SetFloat*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__SetInt32*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__SetString*);
MARK_REF_T(::OVR::OpenVR::IVRSettings__Sync*);
MARK_VAL_T(::OVR::OpenVR::IVRSettings);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__GetBool*, "OVR.OpenVR", "IVRSettings/_GetBool");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__GetFloat*, "OVR.OpenVR", "IVRSettings/_GetFloat");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__GetInt32*, "OVR.OpenVR", "IVRSettings/_GetInt32");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum*, "OVR.OpenVR", "IVRSettings/_GetSettingsErrorNameFromEnum");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__GetString*, "OVR.OpenVR", "IVRSettings/_GetString");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__RemoveKeyInSection*, "OVR.OpenVR", "IVRSettings/_RemoveKeyInSection");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__RemoveSection*, "OVR.OpenVR", "IVRSettings/_RemoveSection");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__SetBool*, "OVR.OpenVR", "IVRSettings/_SetBool");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__SetFloat*, "OVR.OpenVR", "IVRSettings/_SetFloat");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__SetInt32*, "OVR.OpenVR", "IVRSettings/_SetInt32");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__SetString*, "OVR.OpenVR", "IVRSettings/_SetString");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings__Sync*, "OVR.OpenVR", "IVRSettings/_Sync");
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IVRSettings, "OVR.OpenVR", "IVRSettings");
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_GetSettingsErrorNameFromEnum
class CORDL_TYPE IVRSettings__GetSettingsErrorNameFromEnum : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627c63c, size 0x88, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::OVR::OpenVR::EVRSettingsError eError, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627c6c4, size 0x24, virtual true, abstract: false, final false
  inline ::System::IntPtr EndInvoke(::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627c628, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(::OVR::OpenVR::EVRSettingsError eError);

  static inline ::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627c5bc, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__GetSettingsErrorNameFromEnum();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetSettingsErrorNameFromEnum", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__GetSettingsErrorNameFromEnum(IVRSettings__GetSettingsErrorNameFromEnum&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetSettingsErrorNameFromEnum", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__GetSettingsErrorNameFromEnum(IVRSettings__GetSettingsErrorNameFromEnum const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8436 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_Sync
class CORDL_TYPE IVRSettings__Sync : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627c768, size 0xac, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(bool bForce, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627c814, size 0x24, virtual true, abstract: false, final false
  inline bool EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627c754, size 0x14, virtual true, abstract: false, final false
  inline bool Invoke(bool bForce, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__Sync* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627c6e8, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__Sync();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__Sync", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__Sync(IVRSettings__Sync&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__Sync", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__Sync(IVRSettings__Sync const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8437 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__Sync) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_SetBool
class CORDL_TYPE IVRSettings__SetBool : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627c8cc, size 0xc0, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, bool bValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627c98c, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627c8b8, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, bool bValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__SetBool* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627c838, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__SetBool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetBool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__SetBool(IVRSettings__SetBool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetBool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__SetBool(IVRSettings__SetBool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8438 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__SetBool) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_SetInt32
class CORDL_TYPE IVRSettings__SetInt32 : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627ca38, size 0xc0, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, int32_t nValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627caf8, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627ca24, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, int32_t nValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__SetInt32* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627c9a4, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__SetInt32();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetInt32", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__SetInt32(IVRSettings__SetInt32&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetInt32", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__SetInt32(IVRSettings__SetInt32 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8439 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__SetInt32) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_SetFloat
class CORDL_TYPE IVRSettings__SetFloat : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627cba4, size 0xc0, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, float_t flValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627cc64, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627cb90, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, float_t flValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__SetFloat* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627cb10, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__SetFloat();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetFloat", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__SetFloat(IVRSettings__SetFloat&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetFloat", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__SetFloat(IVRSettings__SetFloat const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8440 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__SetFloat) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_SetString
class CORDL_TYPE IVRSettings__SetString : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627cd10, size 0xac, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::StringW pchValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627cdbc, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627ccfc, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::StringW pchValue, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__SetString* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627cc7c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__SetString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__SetString(IVRSettings__SetString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__SetString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__SetString(IVRSettings__SetString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8441 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__SetString) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_GetBool
class CORDL_TYPE IVRSettings__GetBool : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627ce68, size 0xa4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627cf0c, size 0x24, virtual true, abstract: false, final false
  inline bool EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627ce54, size 0x14, virtual true, abstract: false, final false
  inline bool Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__GetBool* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627cdd4, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__GetBool();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetBool", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__GetBool(IVRSettings__GetBool&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetBool", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__GetBool(IVRSettings__GetBool const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8442 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__GetBool) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_GetInt32
class CORDL_TYPE IVRSettings__GetInt32 : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627cfc4, size 0xa4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627d068, size 0x24, virtual true, abstract: false, final false
  inline int32_t EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627cfb0, size 0x14, virtual true, abstract: false, final false
  inline int32_t Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__GetInt32* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627cf30, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__GetInt32();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetInt32", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__GetInt32(IVRSettings__GetInt32&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetInt32", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__GetInt32(IVRSettings__GetInt32 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8443 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__GetInt32) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_GetFloat
class CORDL_TYPE IVRSettings__GetFloat : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627d120, size 0xa4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627d1c4, size 0x24, virtual true, abstract: false, final false
  inline float_t EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627d10c, size 0x14, virtual true, abstract: false, final false
  inline float_t Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__GetFloat* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627d08c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__GetFloat();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetFloat", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__GetFloat(IVRSettings__GetFloat&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetFloat", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__GetFloat(IVRSettings__GetFloat const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8444 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__GetFloat) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_GetString
class CORDL_TYPE IVRSettings__GetString : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627d27c, size 0xc8, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::System::Text::StringBuilder* pchValue, uint32_t unValueLen,
                                             ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627d344, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627d268, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::System::Text::StringBuilder* pchValue, uint32_t unValueLen, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__GetString* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627d1e8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__GetString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__GetString(IVRSettings__GetString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__GetString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__GetString(IVRSettings__GetString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8445 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__GetString) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_RemoveSection
class CORDL_TYPE IVRSettings__RemoveSection : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627d3f0, size 0x98, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627d488, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627d3dc, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__RemoveSection* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627d35c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__RemoveSection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__RemoveSection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__RemoveSection(IVRSettings__RemoveSection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__RemoveSection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__RemoveSection(IVRSettings__RemoveSection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8446 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__RemoveSection) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)3)]
// Dependencies System.MulticastDelegate
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.IVRSettings/_RemoveKeyInSection
class CORDL_TYPE IVRSettings__RemoveKeyInSection : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x627d534, size 0xa4, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::AsyncCallback* callback,
                                             ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x627d5d8, size 0x18, virtual true, abstract: false, final false
  inline void EndInvoke(::by_ref<::OVR::OpenVR::EVRSettingsError> peError, ::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x627d520, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::StringW pchSection, ::StringW pchSettingsKey, ::by_ref<::OVR::OpenVR::EVRSettingsError> peError);

  static inline ::OVR::OpenVR::IVRSettings__RemoveKeyInSection* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x627d4a0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings__RemoveKeyInSection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__RemoveKeyInSection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IVRSettings__RemoveKeyInSection(IVRSettings__RemoveKeyInSection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IVRSettings__RemoveKeyInSection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IVRSettings__RemoveKeyInSection(IVRSettings__RemoveKeyInSection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8447 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::OVR::OpenVR::IVRSettings__RemoveKeyInSection) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.IVRSettings
struct CORDL_TYPE IVRSettings {
public:
  // Declarations
  using _GetBool = ::OVR::OpenVR::IVRSettings__GetBool;

  using _GetFloat = ::OVR::OpenVR::IVRSettings__GetFloat;

  using _GetInt32 = ::OVR::OpenVR::IVRSettings__GetInt32;

  using _GetSettingsErrorNameFromEnum = ::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum;

  using _GetString = ::OVR::OpenVR::IVRSettings__GetString;

  using _RemoveKeyInSection = ::OVR::OpenVR::IVRSettings__RemoveKeyInSection;

  using _RemoveSection = ::OVR::OpenVR::IVRSettings__RemoveSection;

  using _SetBool = ::OVR::OpenVR::IVRSettings__SetBool;

  using _SetFloat = ::OVR::OpenVR::IVRSettings__SetFloat;

  using _SetInt32 = ::OVR::OpenVR::IVRSettings__SetInt32;

  using _SetString = ::OVR::OpenVR::IVRSettings__SetString;

  using _Sync = ::OVR::OpenVR::IVRSettings__Sync;

  // Ctor Parameters []
  // @brief default ctor
  constexpr IVRSettings();

  // Ctor Parameters [CppParam { name: "GetSettingsErrorNameFromEnum", ty: "::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum*", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "Sync", ty: "::OVR::OpenVR::IVRSettings__Sync*", modifiers: "", def_value: None, comment: None }, CppParam { name: "SetBool", ty: "::OVR::OpenVR::IVRSettings__SetBool*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "SetInt32", ty: "::OVR::OpenVR::IVRSettings__SetInt32*", modifiers: "", def_value: None, comment: None }, CppParam { name: "SetFloat", ty:
  // "::OVR::OpenVR::IVRSettings__SetFloat*", modifiers: "", def_value: None, comment: None }, CppParam { name: "SetString", ty: "::OVR::OpenVR::IVRSettings__SetString*", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "GetBool", ty: "::OVR::OpenVR::IVRSettings__GetBool*", modifiers: "", def_value: None, comment: None }, CppParam { name: "GetInt32", ty:
  // "::OVR::OpenVR::IVRSettings__GetInt32*", modifiers: "", def_value: None, comment: None }, CppParam { name: "GetFloat", ty: "::OVR::OpenVR::IVRSettings__GetFloat*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "GetString", ty: "::OVR::OpenVR::IVRSettings__GetString*", modifiers: "", def_value: None, comment: None }, CppParam { name: "RemoveSection", ty:
  // "::OVR::OpenVR::IVRSettings__RemoveSection*", modifiers: "", def_value: None, comment: None }, CppParam { name: "RemoveKeyInSection", ty: "::OVR::OpenVR::IVRSettings__RemoveKeyInSection*",
  // modifiers: "", def_value: None, comment: None }]
  constexpr IVRSettings(::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum* GetSettingsErrorNameFromEnum, ::OVR::OpenVR::IVRSettings__Sync* Sync, ::OVR::OpenVR::IVRSettings__SetBool* SetBool,
                        ::OVR::OpenVR::IVRSettings__SetInt32* SetInt32, ::OVR::OpenVR::IVRSettings__SetFloat* SetFloat, ::OVR::OpenVR::IVRSettings__SetString* SetString,
                        ::OVR::OpenVR::IVRSettings__GetBool* GetBool, ::OVR::OpenVR::IVRSettings__GetInt32* GetInt32, ::OVR::OpenVR::IVRSettings__GetFloat* GetFloat,
                        ::OVR::OpenVR::IVRSettings__GetString* GetString, ::OVR::OpenVR::IVRSettings__RemoveSection* RemoveSection,
                        ::OVR::OpenVR::IVRSettings__RemoveKeyInSection* RemoveKeyInSection) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8448 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x60 };

  /// @brief Field GetSettingsErrorNameFromEnum, offset: 0x0, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__GetSettingsErrorNameFromEnum* GetSettingsErrorNameFromEnum;

  /// @brief Field Sync, offset: 0x8, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__Sync* Sync;

  /// @brief Field SetBool, offset: 0x10, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__SetBool* SetBool;

  /// @brief Field SetInt32, offset: 0x18, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__SetInt32* SetInt32;

  /// @brief Field SetFloat, offset: 0x20, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__SetFloat* SetFloat;

  /// @brief Field SetString, offset: 0x28, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__SetString* SetString;

  /// @brief Field GetBool, offset: 0x30, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__GetBool* GetBool;

  /// @brief Field GetInt32, offset: 0x38, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__GetInt32* GetInt32;

  /// @brief Field GetFloat, offset: 0x40, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__GetFloat* GetFloat;

  /// @brief Field GetString, offset: 0x48, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__GetString* GetString;

  /// @brief Field RemoveSection, offset: 0x50, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__RemoveSection* RemoveSection;

  /// @brief Field RemoveKeyInSection, offset: 0x58, size: 0x8, def value: None
  ::OVR::OpenVR::IVRSettings__RemoveKeyInSection* RemoveKeyInSection;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::IVRSettings, GetSettingsErrorNameFromEnum) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, Sync) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, SetBool) == 0x10, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, SetInt32) == 0x18, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, SetFloat) == 0x20, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, SetString) == 0x28, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, GetBool) == 0x30, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, GetInt32) == 0x38, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, GetFloat) == 0x40, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, GetString) == 0x48, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, RemoveSection) == 0x50, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IVRSettings, RemoveKeyInSection) == 0x58, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::IVRSettings) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
