#pragma once
// IWYU pragma private; include "Mono/Unity/UnityTls.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UnityTls)
namespace Mono::Unity {
struct UnityTls_unitytls_ciphersuite;
}
namespace Mono::Unity {
struct UnityTls_unitytls_error_code;
}
namespace Mono::Unity {
struct UnityTls_unitytls_errorstate;
}
namespace Mono::Unity {
class UnityTls_unitytls_interface_struct;
}
namespace Mono::Unity {
struct UnityTls_unitytls_key;
}
namespace Mono::Unity {
struct UnityTls_unitytls_key_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_log_level;
}
namespace Mono::Unity {
struct UnityTls_unitytls_protocol;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx_callbacks;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_certificate_callback;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx_protocolrange;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_read_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_trace_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_write_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_x509verify_callback;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509list;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509list_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509name;
}
namespace Mono::Unity {
class UnityTls_unitytls_x509verify_callback;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509verify_result;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_append_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_create_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Mono::Unity {
struct UnityTls_unitytls_ciphersuite;
}
namespace Mono::Unity {
struct UnityTls_unitytls_error_code;
}
namespace Mono::Unity {
struct UnityTls_unitytls_log_level;
}
namespace Mono::Unity {
struct UnityTls_unitytls_protocol;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509verify_result;
}
namespace Mono::Unity {
class UnityTls;
}
namespace Mono::Unity {
class UnityTls_unitytls_interface_struct;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_certificate_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_read_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_trace_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_write_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_tlsctx_x509verify_callback;
}
namespace Mono::Unity {
class UnityTls_unitytls_x509verify_callback;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_append_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_create_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_free_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t;
}
namespace Mono::Unity {
class unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t;
}
namespace Mono::Unity {
struct UnityTls_unitytls_errorstate;
}
namespace Mono::Unity {
struct UnityTls_unitytls_key;
}
namespace Mono::Unity {
struct UnityTls_unitytls_key_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx_callbacks;
}
namespace Mono::Unity {
struct UnityTls_unitytls_tlsctx_protocolrange;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509list;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509list_ref;
}
namespace Mono::Unity {
struct UnityTls_unitytls_x509name;
}
// Write type traits
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_ciphersuite);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_error_code);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_log_level);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_protocol);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_x509verify_result);
MARK_REF_T(::Mono::Unity::UnityTls*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_interface_struct*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback*);
MARK_REF_T(::Mono::Unity::UnityTls_unitytls_x509verify_callback*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t*);
MARK_REF_T(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t*);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_errorstate);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_key);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_key_ref);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_tlsctx);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_x509_ref);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_x509list);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_x509list_ref);
MARK_VAL_T(::Mono::Unity::UnityTls_unitytls_x509name);
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_ciphersuite, "Mono.Unity", "UnityTls/unitytls_ciphersuite");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_error_code, "Mono.Unity", "UnityTls/unitytls_error_code");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_log_level, "Mono.Unity", "UnityTls/unitytls_log_level");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_protocol, "Mono.Unity", "UnityTls/unitytls_protocol");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509verify_result, "Mono.Unity", "UnityTls/unitytls_x509verify_result");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls*, "Mono.Unity", "UnityTls");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_interface_struct*, "Mono.Unity", "UnityTls/unitytls_interface_struct");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback*, "Mono.Unity", "UnityTls/unitytls_tlsctx_certificate_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback*, "Mono.Unity", "UnityTls/unitytls_tlsctx_read_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback*, "Mono.Unity", "UnityTls/unitytls_tlsctx_trace_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback*, "Mono.Unity", "UnityTls/unitytls_tlsctx_write_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback*, "Mono.Unity", "UnityTls/unitytls_tlsctx_x509verify_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509verify_callback*, "Mono.Unity", "UnityTls/unitytls_x509verify_callback");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_errorstate_create_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_errorstate_raise_error_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_key_free_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_key_get_ref_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_key_parse_der_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_key_parse_pem_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_random_generate_bytes_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_client_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_server_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_free_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_ciphersuite_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_protocol_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_notify_close_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_process_handshake_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_read_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t*, "Mono.Unity",
                    "UnityTls/unitytls_interface_struct/unitytls_tlsctx_server_require_client_authentication_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t*, "Mono.Unity",
                    "UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_certificate_callback_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t*, "Mono.Unity",
                    "UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_supported_ciphersuites_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_callback_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_level_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t*, "Mono.Unity",
                    "UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_x509verify_callback_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_tlsctx_write_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509_export_der_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_append_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_create_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_free_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_get_ref_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509list_get_x509_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509verify_default_ca_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t*, "Mono.Unity", "UnityTls/unitytls_interface_struct/unitytls_x509verify_explicit_ca_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t*, "Mono.Unity",
                    "UnityTls/unitytls_interface_struct/unitytls_x509verify_result_to_string_t");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_errorstate, "Mono.Unity", "UnityTls/unitytls_errorstate");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_key, "Mono.Unity", "UnityTls/unitytls_key");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_key_ref, "Mono.Unity", "UnityTls/unitytls_key_ref");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx, "Mono.Unity", "UnityTls/unitytls_tlsctx");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks, "Mono.Unity", "UnityTls/unitytls_tlsctx_callbacks");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange, "Mono.Unity", "UnityTls/unitytls_tlsctx_protocolrange");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509_ref, "Mono.Unity", "UnityTls/unitytls_x509_ref");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509list, "Mono.Unity", "UnityTls/unitytls_x509list");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509list_ref, "Mono.Unity", "UnityTls/unitytls_x509list_ref");
DEFINE_IL2CPP_CLASS(::Mono::Unity::UnityTls_unitytls_x509name, "Mono.Unity", "UnityTls/unitytls_x509name");
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_error_code
struct CORDL_TYPE UnityTls_unitytls_error_code {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint32_t;

  /// @brief Nested struct __UnityTls_unitytls_error_code_Unwrapped
  enum struct __UnityTls_unitytls_error_code_Unwrapped : uint32_t {
    __E_UNITYTLS_SUCCESS = static_cast<uint32_t>(0x0u),
    __E_UNITYTLS_INVALID_ARGUMENT = static_cast<uint32_t>(0x1u),
    __E_UNITYTLS_INVALID_FORMAT = static_cast<uint32_t>(0x2u),
    __E_UNITYTLS_INVALID_PASSWORD = static_cast<uint32_t>(0x3u),
    __E_UNITYTLS_INVALID_STATE = static_cast<uint32_t>(0x4u),
    __E_UNITYTLS_BUFFER_OVERFLOW = static_cast<uint32_t>(0x5u),
    __E_UNITYTLS_OUT_OF_MEMORY = static_cast<uint32_t>(0x6u),
    __E_UNITYTLS_INTERNAL_ERROR = static_cast<uint32_t>(0x7u),
    __E_UNITYTLS_NOT_SUPPORTED = static_cast<uint32_t>(0x8u),
    __E_UNITYTLS_ENTROPY_SOURCE_FAILED = static_cast<uint32_t>(0x9u),
    __E_UNITYTLS_STREAM_CLOSED = static_cast<uint32_t>(0xau),
    __E_UNITYTLS_DER_PARSE_ERROR = static_cast<uint32_t>(0xbu),
    __E_UNITYTLS_KEY_PARSE_ERROR = static_cast<uint32_t>(0xcu),
    __E_UNITYTLS_SSL_ERROR = static_cast<uint32_t>(0xdu),
    __E_UNITYTLS_USER_CUSTOM_ERROR_START = static_cast<uint32_t>(0x100000u),
    __E_UNITYTLS_USER_WOULD_BLOCK = static_cast<uint32_t>(0x100001u),
    __E_UNITYTLS_USER_WOULD_BLOCK_READ = static_cast<uint32_t>(0x100002u),
    __E_UNITYTLS_USER_WOULD_BLOCK_WRITE = static_cast<uint32_t>(0x100003u),
    __E_UNITYTLS_USER_READ_FAILED = static_cast<uint32_t>(0x100004u),
    __E_UNITYTLS_USER_WRITE_FAILED = static_cast<uint32_t>(0x100005u),
    __E_UNITYTLS_USER_UNKNOWN_ERROR = static_cast<uint32_t>(0x100006u),
    __E_UNITYTLS_SSL_NEEDS_VERIFY = static_cast<uint32_t>(0x100007u),
    __E_UNITYTLS_HANDSHAKE_STEP = static_cast<uint32_t>(0x100008u),
    __E_UNITYTLS_USER_CUSTOM_ERROR_END = static_cast<uint32_t>(0x200000u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnityTls_unitytls_error_code_Unwrapped() const noexcept {
    return static_cast<__UnityTls_unitytls_error_code_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint32_t() const noexcept {
    return static_cast<uint32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_error_code();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_error_code(uint32_t value__) noexcept;

  /// @brief Field UNITYTLS_BUFFER_OVERFLOW value: U32(5)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_BUFFER_OVERFLOW;

  /// @brief Field UNITYTLS_DER_PARSE_ERROR value: U32(11)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_DER_PARSE_ERROR;

  /// @brief Field UNITYTLS_ENTROPY_SOURCE_FAILED value: U32(9)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_ENTROPY_SOURCE_FAILED;

  /// @brief Field UNITYTLS_HANDSHAKE_STEP value: U32(1048584)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_HANDSHAKE_STEP;

  /// @brief Field UNITYTLS_INTERNAL_ERROR value: U32(7)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_INTERNAL_ERROR;

  /// @brief Field UNITYTLS_INVALID_ARGUMENT value: U32(1)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_INVALID_ARGUMENT;

  /// @brief Field UNITYTLS_INVALID_FORMAT value: U32(2)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_INVALID_FORMAT;

  /// @brief Field UNITYTLS_INVALID_PASSWORD value: U32(3)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_INVALID_PASSWORD;

  /// @brief Field UNITYTLS_INVALID_STATE value: U32(4)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_INVALID_STATE;

  /// @brief Field UNITYTLS_KEY_PARSE_ERROR value: U32(12)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_KEY_PARSE_ERROR;

  /// @brief Field UNITYTLS_NOT_SUPPORTED value: U32(8)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_NOT_SUPPORTED;

  /// @brief Field UNITYTLS_OUT_OF_MEMORY value: U32(6)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_OUT_OF_MEMORY;

  /// @brief Field UNITYTLS_SSL_ERROR value: U32(13)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_SSL_ERROR;

  /// @brief Field UNITYTLS_SSL_NEEDS_VERIFY value: U32(1048583)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_SSL_NEEDS_VERIFY;

  /// @brief Field UNITYTLS_STREAM_CLOSED value: U32(10)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_STREAM_CLOSED;

  /// @brief Field UNITYTLS_SUCCESS value: U32(0)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_SUCCESS;

  /// @brief Field UNITYTLS_USER_CUSTOM_ERROR_END value: U32(2097152)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_CUSTOM_ERROR_END;

  /// @brief Field UNITYTLS_USER_CUSTOM_ERROR_START value: U32(1048576)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_CUSTOM_ERROR_START;

  /// @brief Field UNITYTLS_USER_READ_FAILED value: U32(1048580)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_READ_FAILED;

  /// @brief Field UNITYTLS_USER_UNKNOWN_ERROR value: U32(1048582)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_UNKNOWN_ERROR;

  /// @brief Field UNITYTLS_USER_WOULD_BLOCK value: U32(1048577)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_WOULD_BLOCK;

  /// @brief Field UNITYTLS_USER_WOULD_BLOCK_READ value: U32(1048578)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_WOULD_BLOCK_READ;

  /// @brief Field UNITYTLS_USER_WOULD_BLOCK_WRITE value: U32(1048579)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_WOULD_BLOCK_WRITE;

  /// @brief Field UNITYTLS_USER_WRITE_FAILED value: U32(1048581)
  static ::Mono::Unity::UnityTls_unitytls_error_code const UNITYTLS_USER_WRITE_FAILED;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11885 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  uint32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_error_code, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_error_code) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_log_level
struct CORDL_TYPE UnityTls_unitytls_log_level {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint32_t;

  /// @brief Nested struct __UnityTls_unitytls_log_level_Unwrapped
  enum struct __UnityTls_unitytls_log_level_Unwrapped : uint32_t {
    __E_UNITYTLS_LOGLEVEL_MIN = static_cast<uint32_t>(0x0u),
    __E_UNITYTLS_LOGLEVEL_FATAL = static_cast<uint32_t>(0x0u),
    __E_UNITYTLS_LOGLEVEL_ERROR = static_cast<uint32_t>(0x1u),
    __E_UNITYTLS_LOGLEVEL_WARN = static_cast<uint32_t>(0x2u),
    __E_UNITYTLS_LOGLEVEL_INFO = static_cast<uint32_t>(0x3u),
    __E_UNITYTLS_LOGLEVEL_DEBUG = static_cast<uint32_t>(0x4u),
    __E_UNITYTLS_LOGLEVEL_TRACE = static_cast<uint32_t>(0x5u),
    __E_UNITYTLS_LOGLEVEL_MAX = static_cast<uint32_t>(0x5u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnityTls_unitytls_log_level_Unwrapped() const noexcept {
    return static_cast<__UnityTls_unitytls_log_level_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint32_t() const noexcept {
    return static_cast<uint32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_log_level();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_log_level(uint32_t value__) noexcept;

  /// @brief Field UNITYTLS_LOGLEVEL_DEBUG value: U32(4)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_DEBUG;

  /// @brief Field UNITYTLS_LOGLEVEL_ERROR value: U32(1)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_ERROR;

  /// @brief Field UNITYTLS_LOGLEVEL_FATAL value: U32(0)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_FATAL;

  /// @brief Field UNITYTLS_LOGLEVEL_INFO value: U32(3)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_INFO;

  /// @brief Field UNITYTLS_LOGLEVEL_MAX value: U32(5)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_MAX;

  /// @brief Field UNITYTLS_LOGLEVEL_MIN value: U32(0)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_MIN;

  /// @brief Field UNITYTLS_LOGLEVEL_TRACE value: U32(5)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_TRACE;

  /// @brief Field UNITYTLS_LOGLEVEL_WARN value: U32(2)
  static ::Mono::Unity::UnityTls_unitytls_log_level const UNITYTLS_LOGLEVEL_WARN;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11886 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  uint32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_log_level, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_log_level) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies Mono.Unity.UnityTls::unitytls_error_code
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_errorstate
struct CORDL_TYPE UnityTls_unitytls_errorstate {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_errorstate();

  // Ctor Parameters [CppParam { name: "magic", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "code", ty: "::Mono::Unity::UnityTls_unitytls_error_code", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "reserved", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_errorstate(uint32_t magic, ::Mono::Unity::UnityTls_unitytls_error_code code, uint64_t reserved) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11887 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field magic, offset: 0x0, size: 0x4, def value: None
  uint32_t magic;

  /// @brief Field code, offset: 0x4, size: 0x4, def value: None
  ::Mono::Unity::UnityTls_unitytls_error_code code;

  /// @brief Field reserved, offset: 0x8, size: 0x8, def value: None
  uint64_t reserved;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_errorstate, magic) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_errorstate, code) == 0x4, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_errorstate, reserved) == 0x8, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_errorstate) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_key
#pragma pack(push, 0)
struct CORDL_TYPE UnityTls_unitytls_key {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_key();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11888 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_key) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_key_ref
struct CORDL_TYPE UnityTls_unitytls_key_ref {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_key_ref();

  // Ctor Parameters [CppParam { name: "handle", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_key_ref(uint64_t handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11889 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field handle, offset: 0x0, size: 0x8, def value: None
  uint64_t handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_key_ref, handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_key_ref) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_x509_ref
struct CORDL_TYPE UnityTls_unitytls_x509_ref {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509_ref();

  // Ctor Parameters [CppParam { name: "handle", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_x509_ref(uint64_t handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11890 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field handle, offset: 0x0, size: 0x8, def value: None
  uint64_t handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_x509_ref, handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509_ref) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_x509list
#pragma pack(push, 0)
struct CORDL_TYPE UnityTls_unitytls_x509list {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509list();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11891 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509list) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_x509list_ref
struct CORDL_TYPE UnityTls_unitytls_x509list_ref {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509list_ref();

  // Ctor Parameters [CppParam { name: "handle", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_x509list_ref(uint64_t handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11892 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field handle, offset: 0x0, size: 0x8, def value: None
  uint64_t handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_x509list_ref, handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509list_ref) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [Flags]
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_x509verify_result
struct CORDL_TYPE UnityTls_unitytls_x509verify_result {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint32_t;

  /// @brief Nested struct __UnityTls_unitytls_x509verify_result_Unwrapped
  enum struct __UnityTls_unitytls_x509verify_result_Unwrapped : uint32_t {
    __E_UNITYTLS_X509VERIFY_SUCCESS = static_cast<uint32_t>(0x0u),
    __E_UNITYTLS_X509VERIFY_NOT_DONE = static_cast<uint32_t>(0x80000000u),
    __E_UNITYTLS_X509VERIFY_FATAL_ERROR = static_cast<uint32_t>(0xffffffffu),
    __E_UNITYTLS_X509VERIFY_FLAG_EXPIRED = static_cast<uint32_t>(0x1u),
    __E_UNITYTLS_X509VERIFY_FLAG_REVOKED = static_cast<uint32_t>(0x2u),
    __E_UNITYTLS_X509VERIFY_FLAG_CN_MISMATCH = static_cast<uint32_t>(0x4u),
    __E_UNITYTLS_X509VERIFY_FLAG_NOT_TRUSTED = static_cast<uint32_t>(0x8u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_NOT_TRUSTED = static_cast<uint32_t>(0x10u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_EXPIRED = static_cast<uint32_t>(0x20u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_MISSING = static_cast<uint32_t>(0x40u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_SKIP_VERIFY = static_cast<uint32_t>(0x80u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_OTHER = static_cast<uint32_t>(0x100u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_FUTURE = static_cast<uint32_t>(0x200u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_FUTURE = static_cast<uint32_t>(0x400u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_KEY_USAGE = static_cast<uint32_t>(0x800u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_EXT_KEY_USAGE = static_cast<uint32_t>(0x1000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_NS_CERT_TYPE = static_cast<uint32_t>(0x2000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_MD = static_cast<uint32_t>(0x4000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_PK = static_cast<uint32_t>(0x8000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_KEY = static_cast<uint32_t>(0x10000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_MD = static_cast<uint32_t>(0x20000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_PK = static_cast<uint32_t>(0x40000u),
    __E_UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_KEY = static_cast<uint32_t>(0x80000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR1 = static_cast<uint32_t>(0x10000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR2 = static_cast<uint32_t>(0x20000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR3 = static_cast<uint32_t>(0x40000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR4 = static_cast<uint32_t>(0x80000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR5 = static_cast<uint32_t>(0x100000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR6 = static_cast<uint32_t>(0x200000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR7 = static_cast<uint32_t>(0x400000u),
    __E_UNITYTLS_X509VERIFY_FLAG_USER_ERROR8 = static_cast<uint32_t>(0x800000u),
    __E_UNITYTLS_X509VERIFY_FLAG_UNKNOWN_ERROR = static_cast<uint32_t>(0x8000000u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnityTls_unitytls_x509verify_result_Unwrapped() const noexcept {
    return static_cast<__UnityTls_unitytls_x509verify_result_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint32_t() const noexcept {
    return static_cast<uint32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509verify_result();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_x509verify_result(uint32_t value__) noexcept;

  /// @brief Field UNITYTLS_X509VERIFY_FATAL_ERROR value: U32(4294967295)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FATAL_ERROR;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_KEY value: U32(65536)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_KEY;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_MD value: U32(16384)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_MD;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_PK value: U32(32768)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_BAD_PK;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_EXT_KEY_USAGE value: U32(4096)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_EXT_KEY_USAGE;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_FUTURE value: U32(512)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_FUTURE;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_KEY_USAGE value: U32(2048)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_KEY_USAGE;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_MISSING value: U32(64)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_MISSING;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_NS_CERT_TYPE value: U32(8192)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_NS_CERT_TYPE;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_OTHER value: U32(256)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_OTHER;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCERT_SKIP_VERIFY value: U32(128)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCERT_SKIP_VERIFY;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_KEY value: U32(524288)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_KEY;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_MD value: U32(131072)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_MD;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_PK value: U32(262144)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_BAD_PK;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_EXPIRED value: U32(32)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_EXPIRED;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_FUTURE value: U32(1024)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_FUTURE;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_BADCRL_NOT_TRUSTED value: U32(16)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_BADCRL_NOT_TRUSTED;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_CN_MISMATCH value: U32(4)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_CN_MISMATCH;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_EXPIRED value: U32(1)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_EXPIRED;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_NOT_TRUSTED value: U32(8)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_NOT_TRUSTED;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_REVOKED value: U32(2)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_REVOKED;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_UNKNOWN_ERROR value: U32(134217728)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_UNKNOWN_ERROR;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR1 value: U32(65536)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR1;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR2 value: U32(131072)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR2;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR3 value: U32(262144)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR3;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR4 value: U32(524288)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR4;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR5 value: U32(1048576)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR5;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR6 value: U32(2097152)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR6;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR7 value: U32(4194304)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR7;

  /// @brief Field UNITYTLS_X509VERIFY_FLAG_USER_ERROR8 value: U32(8388608)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_FLAG_USER_ERROR8;

  /// @brief Field UNITYTLS_X509VERIFY_NOT_DONE value: U32(2147483648)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_NOT_DONE;

  /// @brief Field UNITYTLS_X509VERIFY_SUCCESS value: U32(0)
  static ::Mono::Unity::UnityTls_unitytls_x509verify_result const UNITYTLS_X509VERIFY_SUCCESS;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11893 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  uint32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_x509verify_result, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509verify_result) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_x509verify_callback
class CORDL_TYPE UnityTls_unitytls_x509verify_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411638, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(void* userData, ::Mono::Unity::UnityTls_unitytls_x509_ref cert, ::Mono::Unity::UnityTls_unitytls_x509verify_result result,
                                                                   ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::UnityTls_unitytls_x509verify_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64115b8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509verify_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_x509verify_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_x509verify_callback(UnityTls_unitytls_x509verify_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_x509verify_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_x509verify_callback(UnityTls_unitytls_x509verify_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11894 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509verify_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx
#pragma pack(push, 0)
struct CORDL_TYPE UnityTls_unitytls_tlsctx {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11895 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_x509name
#pragma pack(push, 0)
struct CORDL_TYPE UnityTls_unitytls_x509name {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_x509name();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11896 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Size padding 0x1 - 0x0 = 0x1, packed as 0x1
  uint8_t _cordl_size_padding[0x1];

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_x509name) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_ciphersuite
struct CORDL_TYPE UnityTls_unitytls_ciphersuite {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint32_t;

  /// @brief Nested struct __UnityTls_unitytls_ciphersuite_Unwrapped
  enum struct __UnityTls_unitytls_ciphersuite_Unwrapped : uint32_t {
    __E_UNITYTLS_CIPHERSUITE_INVALID = static_cast<uint32_t>(0xffffffu),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnityTls_unitytls_ciphersuite_Unwrapped() const noexcept {
    return static_cast<__UnityTls_unitytls_ciphersuite_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint32_t() const noexcept {
    return static_cast<uint32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_ciphersuite();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_ciphersuite(uint32_t value__) noexcept;

  /// @brief Field UNITYTLS_CIPHERSUITE_INVALID value: U32(16777215)
  static ::Mono::Unity::UnityTls_unitytls_ciphersuite const UNITYTLS_CIPHERSUITE_INVALID;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11897 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  uint32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_ciphersuite, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_ciphersuite) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_protocol
struct CORDL_TYPE UnityTls_unitytls_protocol {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint32_t;

  /// @brief Nested struct __UnityTls_unitytls_protocol_Unwrapped
  enum struct __UnityTls_unitytls_protocol_Unwrapped : uint32_t {
    __E_UNITYTLS_PROTOCOL_TLS_1_0 = static_cast<uint32_t>(0x0u),
    __E_UNITYTLS_PROTOCOL_TLS_1_1 = static_cast<uint32_t>(0x1u),
    __E_UNITYTLS_PROTOCOL_TLS_1_2 = static_cast<uint32_t>(0x2u),
    __E_UNITYTLS_PROTOCOL_INVALID = static_cast<uint32_t>(0x3u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UnityTls_unitytls_protocol_Unwrapped() const noexcept {
    return static_cast<__UnityTls_unitytls_protocol_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint32_t() const noexcept {
    return static_cast<uint32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_protocol();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_protocol(uint32_t value__) noexcept;

  /// @brief Field UNITYTLS_PROTOCOL_INVALID value: U32(3)
  static ::Mono::Unity::UnityTls_unitytls_protocol const UNITYTLS_PROTOCOL_INVALID;

  /// @brief Field UNITYTLS_PROTOCOL_TLS_1_0 value: U32(0)
  static ::Mono::Unity::UnityTls_unitytls_protocol const UNITYTLS_PROTOCOL_TLS_1_0;

  /// @brief Field UNITYTLS_PROTOCOL_TLS_1_1 value: U32(1)
  static ::Mono::Unity::UnityTls_unitytls_protocol const UNITYTLS_PROTOCOL_TLS_1_1;

  /// @brief Field UNITYTLS_PROTOCOL_TLS_1_2 value: U32(2)
  static ::Mono::Unity::UnityTls_unitytls_protocol const UNITYTLS_PROTOCOL_TLS_1_2;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11898 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  uint32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_protocol, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_protocol) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies Mono.Unity.UnityTls::unitytls_protocol
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_protocolrange
struct CORDL_TYPE UnityTls_unitytls_tlsctx_protocolrange {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_protocolrange();

  // Ctor Parameters [CppParam { name: "min", ty: "::Mono::Unity::UnityTls_unitytls_protocol", modifiers: "", def_value: None, comment: None }, CppParam { name: "max", ty:
  // "::Mono::Unity::UnityTls_unitytls_protocol", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_tlsctx_protocolrange(::Mono::Unity::UnityTls_unitytls_protocol min, ::Mono::Unity::UnityTls_unitytls_protocol max) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11899 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field min, offset: 0x0, size: 0x4, def value: None
  ::Mono::Unity::UnityTls_unitytls_protocol min;

  /// @brief Field max, offset: 0x4, size: 0x4, def value: None
  ::Mono::Unity::UnityTls_unitytls_protocol max;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange, min) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange, max) == 0x4, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_write_callback
class CORDL_TYPE UnityTls_unitytls_tlsctx_write_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64116cc, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(void* userData, uint8_t* data, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x641164c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_write_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_write_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_tlsctx_write_callback(UnityTls_unitytls_tlsctx_write_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_write_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_tlsctx_write_callback(UnityTls_unitytls_tlsctx_write_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11900 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_read_callback
class CORDL_TYPE UnityTls_unitytls_tlsctx_read_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411760, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(void* userData, uint8_t* buffer, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64116e0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_read_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_read_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_tlsctx_read_callback(UnityTls_unitytls_tlsctx_read_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_read_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_tlsctx_read_callback(UnityTls_unitytls_tlsctx_read_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11901 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_trace_callback
class CORDL_TYPE UnityTls_unitytls_tlsctx_trace_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64117f4, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(void* userData, ::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, uint8_t* traceMessage, ::System::IntPtr traceMessageLen);

  static inline ::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411774, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_trace_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_trace_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_tlsctx_trace_callback(UnityTls_unitytls_tlsctx_trace_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_trace_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_tlsctx_trace_callback(UnityTls_unitytls_tlsctx_trace_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11902 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_certificate_callback
class CORDL_TYPE UnityTls_unitytls_tlsctx_certificate_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411888, size 0x20, virtual true, abstract: false, final false
  inline void Invoke(void* userData, ::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, uint8_t* cn, ::System::IntPtr cnLen, ::Mono::Unity::UnityTls_unitytls_x509name* caList, ::System::IntPtr caListLen,
                     ::Mono::Unity::UnityTls_unitytls_x509list_ref* chain, ::Mono::Unity::UnityTls_unitytls_key_ref* key, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411808, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_certificate_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_certificate_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_tlsctx_certificate_callback(UnityTls_unitytls_tlsctx_certificate_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_certificate_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_tlsctx_certificate_callback(UnityTls_unitytls_tlsctx_certificate_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11903 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_x509verify_callback
class CORDL_TYPE UnityTls_unitytls_tlsctx_x509verify_callback : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411928, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(void* userData, ::Mono::Unity::UnityTls_unitytls_x509list_ref chain, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64118a8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_x509verify_callback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_x509verify_callback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_tlsctx_x509verify_callback(UnityTls_unitytls_tlsctx_x509verify_callback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_tlsctx_x509verify_callback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_tlsctx_x509verify_callback(UnityTls_unitytls_tlsctx_x509verify_callback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11904 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies
namespace Mono::Unity {
// Is value type: true
// CS Name: Mono.Unity.UnityTls/unitytls_tlsctx_callbacks
struct CORDL_TYPE UnityTls_unitytls_tlsctx_callbacks {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_tlsctx_callbacks();

  // Ctor Parameters [CppParam { name: "read", ty: "::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback*", modifiers: "", def_value: None, comment: None }, CppParam { name: "write", ty:
  // "::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback*", modifiers: "", def_value: None, comment: None }, CppParam { name: "data", ty: "void*", modifiers: "", def_value: None, comment: None }]
  constexpr UnityTls_unitytls_tlsctx_callbacks(::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback* read, ::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback* write, void* data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11905 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field read, offset: 0x0, size: 0x8, def value: None
  ::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback* read;

  /// @brief Field write, offset: 0x8, size: 0x8, def value: None
  ::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback* write;

  /// @brief Field data, offset: 0x10, size: 0x8, def value: None
  void* data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks, read) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks, write) == 0x8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks, data) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_create_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64119a8, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_errorstate Invoke();

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411940, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t(unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t(unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11906 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_errorstate_raise_error_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411a3c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_errorstate* errorState, ::Mono::Unity::UnityTls_unitytls_error_code errorCode);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64119bc, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t(unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t(unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11907 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_get_ref_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411ad0, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_key_ref Invoke(::Mono::Unity::UnityTls_unitytls_key* key, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411a50, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t(unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t(unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11908 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_der_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411b64, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_key* Invoke(uint8_t* buffer, ::System::IntPtr bufferLen, uint8_t* password, ::System::IntPtr passwordLen,
                                                      ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411ae4, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t(unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t(unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11909 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_parse_pem_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411bf8, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_key* Invoke(uint8_t* buffer, ::System::IntPtr bufferLen, uint8_t* password, ::System::IntPtr passwordLen,
                                                      ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411b78, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t(unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t(unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11910 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_key_free_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_key_free_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411c88, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_key* key);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411c0c, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_key_free_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_free_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_key_free_t(unitytls_interface_struct_UnityTls_unitytls_key_free_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_key_free_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_key_free_t(unitytls_interface_struct_UnityTls_unitytls_key_free_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11911 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509_export_der_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411d08, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(::Mono::Unity::UnityTls_unitytls_x509_ref cert, uint8_t* buffer, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411c9c, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t(unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t(unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11912 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_ref_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411d9c, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509list_ref Invoke(::Mono::Unity::UnityTls_unitytls_x509list* list, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411d1c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t(unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t(unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11913 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_get_x509_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411e1c, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509_ref Invoke(::Mono::Unity::UnityTls_unitytls_x509list_ref list, ::System::IntPtr index, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411db0, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t(unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t(unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11914 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_create_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_create_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411eac, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509list* Invoke(::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411e30, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_create_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_create_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_create_t(unitytls_interface_struct_UnityTls_unitytls_x509list_create_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_create_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_create_t(unitytls_interface_struct_UnityTls_unitytls_x509list_create_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11915 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_append_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411f40, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_x509list* list, ::Mono::Unity::UnityTls_unitytls_x509_ref cert, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411ec0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_append_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_append_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_append_t(unitytls_interface_struct_UnityTls_unitytls_x509list_append_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_append_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_append_t(unitytls_interface_struct_UnityTls_unitytls_x509list_append_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11916 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_append_der_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6411fd4, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_x509list* list, uint8_t* buffer, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411f54, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t(unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t(unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11917 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509list_free_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509list_free_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412064, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_x509list* list);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6411fe8, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509list_free_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_free_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509list_free_t(unitytls_interface_struct_UnityTls_unitytls_x509list_free_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509list_free_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509list_free_t(unitytls_interface_struct_UnityTls_unitytls_x509list_free_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11918 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_default_ca_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64120e4, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(::Mono::Unity::UnityTls_unitytls_x509list_ref chain, uint8_t* cn, ::System::IntPtr cnLen,
                                                                   ::Mono::Unity::UnityTls_unitytls_x509verify_callback* cb, void* userData, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412078, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11919 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_explicit_ca_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412164, size 0x18, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(::Mono::Unity::UnityTls_unitytls_x509list_ref chain, ::Mono::Unity::UnityTls_unitytls_x509list_ref trustCA, uint8_t* cn,
                                                                   ::System::IntPtr cnLen, ::Mono::Unity::UnityTls_unitytls_x509verify_callback* cb, void* userData,
                                                                   ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64120f8, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11920 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_server_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64121e8, size 0x3c, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_tlsctx* Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange supportedProtocols, ::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks callbacks,
                                                         uint64_t certChain, uint64_t leafCertificateKey, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x641217c, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11921 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_create_client_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412290, size 0x3c, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_tlsctx* Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange supportedProtocols, ::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks callbacks,
                                                         uint8_t* cn, ::System::IntPtr cnLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412224, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11922 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_server_require_client_authentication_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x641234c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_x509list_ref clientAuthCAList, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64122cc, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11923 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_certificate_callback_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64123e0, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback* cb, void* userData,
                     ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412360, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11924 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_callback_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412474, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback* cb, void* userData, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64123f4, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11925 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_x509verify_callback_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412508, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback* cb, void* userData,
                     ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412488, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11926 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_supported_ciphersuites_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x641259c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_ciphersuite* supportedCiphersuites, ::System::IntPtr supportedCiphersuitesLen,
                     ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x641251c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11927 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_ciphersuite_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412630, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_ciphersuite Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64125b0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11928 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_get_protocol_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64126c4, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_protocol Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412644, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11929 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_process_handshake_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412758, size 0x14, virtual true, abstract: false, final false
  inline ::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64126d8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11930 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_read_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64127ec, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, uint8_t* buffer, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x641276c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11931 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_write_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412880, size 0x14, virtual true, abstract: false, final false
  inline ::System::IntPtr Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, uint8_t* data, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412800, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11932 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_notify_close_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412914, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412894, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11933 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_free_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64129a4, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412928, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11934 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_random_generate_bytes_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412a38, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(uint8_t* buffer, ::System::IntPtr bufferLen, ::Mono::Unity::UnityTls_unitytls_errorstate* errorState);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64129b8, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t(unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t(unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11935 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_x509verify_result_to_string_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412ab8, size 0x14, virtual true, abstract: false, final false
  inline char16_t* Invoke(::Mono::Unity::UnityTls_unitytls_x509verify_result v);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412a4c, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t(unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11936 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// [UnmanagedFunctionPointer((System.Runtime.InteropServices.CallingConvention)2)]
// Dependencies System.MulticastDelegate
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct/unitytls_tlsctx_set_trace_level_t
class CORDL_TYPE unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6412b4c, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx* ctx, ::Mono::Unity::UnityTls_unitytls_log_level level);

  static inline ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6412acc, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t();

public:
  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t(unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11937 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies Mono.Unity.UnityTls::unitytls_tlsctx_protocolrange, System.Object
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls/unitytls_interface_struct
class CORDL_TYPE UnityTls_unitytls_interface_struct : public ::System::Object {
public:
  // Declarations
  using unitytls_errorstate_create_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t;

  using unitytls_errorstate_raise_error_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t;

  using unitytls_key_free_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t;

  using unitytls_key_get_ref_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t;

  using unitytls_key_parse_der_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t;

  using unitytls_key_parse_pem_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t;

  using unitytls_random_generate_bytes_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t;

  using unitytls_tlsctx_create_client_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t;

  using unitytls_tlsctx_create_server_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t;

  using unitytls_tlsctx_free_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t;

  using unitytls_tlsctx_get_ciphersuite_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t;

  using unitytls_tlsctx_get_protocol_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t;

  using unitytls_tlsctx_notify_close_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t;

  using unitytls_tlsctx_process_handshake_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t;

  using unitytls_tlsctx_read_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t;

  using unitytls_tlsctx_server_require_client_authentication_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t;

  using unitytls_tlsctx_set_certificate_callback_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t;

  using unitytls_tlsctx_set_supported_ciphersuites_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t;

  using unitytls_tlsctx_set_trace_callback_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t;

  using unitytls_tlsctx_set_trace_level_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t;

  using unitytls_tlsctx_set_x509verify_callback_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t;

  using unitytls_tlsctx_write_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t;

  using unitytls_x509_export_der_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t;

  using unitytls_x509list_append_der_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t;

  using unitytls_x509list_append_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t;

  using unitytls_x509list_create_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t;

  using unitytls_x509list_free_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t;

  using unitytls_x509list_get_ref_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t;

  using unitytls_x509list_get_x509_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t;

  using unitytls_x509verify_default_ca_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t;

  using unitytls_x509verify_explicit_ca_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t;

  using unitytls_x509verify_result_to_string_t = ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t;

  /// @brief Field UNITYTLS_INVALID_HANDLE, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_UNITYTLS_INVALID_HANDLE, put = __cordl_internal_set_UNITYTLS_INVALID_HANDLE)) uint64_t UNITYTLS_INVALID_HANDLE;

  /// @brief Field UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT,
                      put = __cordl_internal_set_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT)) ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT;

  /// @brief Field unitytls_errorstate_create, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_errorstate_create,
                      put = __cordl_internal_set_unitytls_errorstate_create)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t* unitytls_errorstate_create;

  /// @brief Field unitytls_errorstate_raise_error, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_errorstate_raise_error,
                      put = __cordl_internal_set_unitytls_errorstate_raise_error)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t* unitytls_errorstate_raise_error;

  /// @brief Field unitytls_key_free, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_key_free,
                      put = __cordl_internal_set_unitytls_key_free)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t* unitytls_key_free;

  /// @brief Field unitytls_key_get_ref, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_key_get_ref,
                      put = __cordl_internal_set_unitytls_key_get_ref)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t* unitytls_key_get_ref;

  /// @brief Field unitytls_key_parse_der, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_key_parse_der,
                      put = __cordl_internal_set_unitytls_key_parse_der)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t* unitytls_key_parse_der;

  /// @brief Field unitytls_key_parse_pem, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_key_parse_pem,
                      put = __cordl_internal_set_unitytls_key_parse_pem)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t* unitytls_key_parse_pem;

  /// @brief Field unitytls_random_generate_bytes, offset 0x110, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_random_generate_bytes,
                      put = __cordl_internal_set_unitytls_random_generate_bytes)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t* unitytls_random_generate_bytes;

  /// @brief Field unitytls_tlsctx_create_client, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_create_client,
                      put = __cordl_internal_set_unitytls_tlsctx_create_client)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t* unitytls_tlsctx_create_client;

  /// @brief Field unitytls_tlsctx_create_server, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_create_server,
                      put = __cordl_internal_set_unitytls_tlsctx_create_server)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t* unitytls_tlsctx_create_server;

  /// @brief Field unitytls_tlsctx_free, offset 0x108, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_free,
                      put = __cordl_internal_set_unitytls_tlsctx_free)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t* unitytls_tlsctx_free;

  /// @brief Field unitytls_tlsctx_get_ciphersuite, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_get_ciphersuite,
                      put = __cordl_internal_set_unitytls_tlsctx_get_ciphersuite)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t* unitytls_tlsctx_get_ciphersuite;

  /// @brief Field unitytls_tlsctx_get_protocol, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_get_protocol,
                      put = __cordl_internal_set_unitytls_tlsctx_get_protocol)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t* unitytls_tlsctx_get_protocol;

  /// @brief Field unitytls_tlsctx_notify_close, offset 0x100, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_notify_close,
                      put = __cordl_internal_set_unitytls_tlsctx_notify_close)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t* unitytls_tlsctx_notify_close;

  /// @brief Field unitytls_tlsctx_process_handshake, offset 0xe8, size 0x8
  __declspec(property(
      get = __cordl_internal_get_unitytls_tlsctx_process_handshake,
      put = __cordl_internal_set_unitytls_tlsctx_process_handshake)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t* unitytls_tlsctx_process_handshake;

  /// @brief Field unitytls_tlsctx_read, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_read,
                      put = __cordl_internal_set_unitytls_tlsctx_read)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t* unitytls_tlsctx_read;

  /// @brief Field unitytls_tlsctx_server_require_client_authentication, offset 0xb0, size 0x8
  __declspec(property(
      get = __cordl_internal_get_unitytls_tlsctx_server_require_client_authentication,
      put = __cordl_internal_set_unitytls_tlsctx_server_require_client_authentication)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t*
      unitytls_tlsctx_server_require_client_authentication;

  /// @brief Field unitytls_tlsctx_set_certificate_callback, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_set_certificate_callback,
                      put = __cordl_internal_set_unitytls_tlsctx_set_certificate_callback)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t*
      unitytls_tlsctx_set_certificate_callback;

  /// @brief Field unitytls_tlsctx_set_supported_ciphersuites, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_set_supported_ciphersuites,
                      put = __cordl_internal_set_unitytls_tlsctx_set_supported_ciphersuites)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t*
      unitytls_tlsctx_set_supported_ciphersuites;

  /// @brief Field unitytls_tlsctx_set_trace_callback, offset 0xc0, size 0x8
  __declspec(property(
      get = __cordl_internal_get_unitytls_tlsctx_set_trace_callback,
      put = __cordl_internal_set_unitytls_tlsctx_set_trace_callback)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t* unitytls_tlsctx_set_trace_callback;

  /// @brief Field unitytls_tlsctx_set_trace_level, offset 0x120, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_set_trace_level,
                      put = __cordl_internal_set_unitytls_tlsctx_set_trace_level)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t* unitytls_tlsctx_set_trace_level;

  /// @brief Field unitytls_tlsctx_set_x509verify_callback, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_set_x509verify_callback,
                      put = __cordl_internal_set_unitytls_tlsctx_set_x509verify_callback)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t*
      unitytls_tlsctx_set_x509verify_callback;

  /// @brief Field unitytls_tlsctx_write, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_tlsctx_write,
                      put = __cordl_internal_set_unitytls_tlsctx_write)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t* unitytls_tlsctx_write;

  /// @brief Field unitytls_x509_export_der, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509_export_der,
                      put = __cordl_internal_set_unitytls_x509_export_der)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t* unitytls_x509_export_der;

  /// @brief Field unitytls_x509list_append, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_append,
                      put = __cordl_internal_set_unitytls_x509list_append)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t* unitytls_x509list_append;

  /// @brief Field unitytls_x509list_append_der, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_append_der,
                      put = __cordl_internal_set_unitytls_x509list_append_der)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* unitytls_x509list_append_der;

  /// @brief Field unitytls_x509list_append_pem, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_append_pem,
                      put = __cordl_internal_set_unitytls_x509list_append_pem)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* unitytls_x509list_append_pem;

  /// @brief Field unitytls_x509list_create, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_create,
                      put = __cordl_internal_set_unitytls_x509list_create)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t* unitytls_x509list_create;

  /// @brief Field unitytls_x509list_free, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_free,
                      put = __cordl_internal_set_unitytls_x509list_free)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t* unitytls_x509list_free;

  /// @brief Field unitytls_x509list_get_ref, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_get_ref,
                      put = __cordl_internal_set_unitytls_x509list_get_ref)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t* unitytls_x509list_get_ref;

  /// @brief Field unitytls_x509list_get_x509, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509list_get_x509,
                      put = __cordl_internal_set_unitytls_x509list_get_x509)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t* unitytls_x509list_get_x509;

  /// @brief Field unitytls_x509verify_default_ca, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509verify_default_ca,
                      put = __cordl_internal_set_unitytls_x509verify_default_ca)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t* unitytls_x509verify_default_ca;

  /// @brief Field unitytls_x509verify_explicit_ca, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_unitytls_x509verify_explicit_ca,
                      put = __cordl_internal_set_unitytls_x509verify_explicit_ca)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t* unitytls_x509verify_explicit_ca;

  /// @brief Field unitytls_x509verify_result_to_string, offset 0x118, size 0x8
  __declspec(property(
      get = __cordl_internal_get_unitytls_x509verify_result_to_string,
      put = __cordl_internal_set_unitytls_x509verify_result_to_string)) ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t* unitytls_x509verify_result_to_string;

  static inline ::Mono::Unity::UnityTls_unitytls_interface_struct* New_ctor();

  constexpr uint64_t const& __cordl_internal_get_UNITYTLS_INVALID_HANDLE() const;

  constexpr uint64_t& __cordl_internal_get_UNITYTLS_INVALID_HANDLE();

  constexpr ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange const& __cordl_internal_get_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT() const;

  constexpr ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange& __cordl_internal_get_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t* const& __cordl_internal_get_unitytls_errorstate_create() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t*& __cordl_internal_get_unitytls_errorstate_create();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t* const& __cordl_internal_get_unitytls_errorstate_raise_error() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t*& __cordl_internal_get_unitytls_errorstate_raise_error();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t* const& __cordl_internal_get_unitytls_key_free() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t*& __cordl_internal_get_unitytls_key_free();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t* const& __cordl_internal_get_unitytls_key_get_ref() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t*& __cordl_internal_get_unitytls_key_get_ref();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t* const& __cordl_internal_get_unitytls_key_parse_der() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t*& __cordl_internal_get_unitytls_key_parse_der();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t* const& __cordl_internal_get_unitytls_key_parse_pem() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t*& __cordl_internal_get_unitytls_key_parse_pem();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t* const& __cordl_internal_get_unitytls_random_generate_bytes() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t*& __cordl_internal_get_unitytls_random_generate_bytes();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t* const& __cordl_internal_get_unitytls_tlsctx_create_client() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t*& __cordl_internal_get_unitytls_tlsctx_create_client();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t* const& __cordl_internal_get_unitytls_tlsctx_create_server() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t*& __cordl_internal_get_unitytls_tlsctx_create_server();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t* const& __cordl_internal_get_unitytls_tlsctx_free() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t*& __cordl_internal_get_unitytls_tlsctx_free();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t* const& __cordl_internal_get_unitytls_tlsctx_get_ciphersuite() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t*& __cordl_internal_get_unitytls_tlsctx_get_ciphersuite();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t* const& __cordl_internal_get_unitytls_tlsctx_get_protocol() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t*& __cordl_internal_get_unitytls_tlsctx_get_protocol();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t* const& __cordl_internal_get_unitytls_tlsctx_notify_close() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t*& __cordl_internal_get_unitytls_tlsctx_notify_close();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t* const& __cordl_internal_get_unitytls_tlsctx_process_handshake() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t*& __cordl_internal_get_unitytls_tlsctx_process_handshake();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t* const& __cordl_internal_get_unitytls_tlsctx_read() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t*& __cordl_internal_get_unitytls_tlsctx_read();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t* const&
  __cordl_internal_get_unitytls_tlsctx_server_require_client_authentication() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t*& __cordl_internal_get_unitytls_tlsctx_server_require_client_authentication();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t* const& __cordl_internal_get_unitytls_tlsctx_set_certificate_callback() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t*& __cordl_internal_get_unitytls_tlsctx_set_certificate_callback();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t* const& __cordl_internal_get_unitytls_tlsctx_set_supported_ciphersuites() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t*& __cordl_internal_get_unitytls_tlsctx_set_supported_ciphersuites();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t* const& __cordl_internal_get_unitytls_tlsctx_set_trace_callback() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t*& __cordl_internal_get_unitytls_tlsctx_set_trace_callback();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t* const& __cordl_internal_get_unitytls_tlsctx_set_trace_level() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t*& __cordl_internal_get_unitytls_tlsctx_set_trace_level();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t* const& __cordl_internal_get_unitytls_tlsctx_set_x509verify_callback() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t*& __cordl_internal_get_unitytls_tlsctx_set_x509verify_callback();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t* const& __cordl_internal_get_unitytls_tlsctx_write() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t*& __cordl_internal_get_unitytls_tlsctx_write();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t* const& __cordl_internal_get_unitytls_x509_export_der() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t*& __cordl_internal_get_unitytls_x509_export_der();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t* const& __cordl_internal_get_unitytls_x509list_append() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t*& __cordl_internal_get_unitytls_x509list_append();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* const& __cordl_internal_get_unitytls_x509list_append_der() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t*& __cordl_internal_get_unitytls_x509list_append_der();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* const& __cordl_internal_get_unitytls_x509list_append_pem() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t*& __cordl_internal_get_unitytls_x509list_append_pem();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t* const& __cordl_internal_get_unitytls_x509list_create() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t*& __cordl_internal_get_unitytls_x509list_create();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t* const& __cordl_internal_get_unitytls_x509list_free() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t*& __cordl_internal_get_unitytls_x509list_free();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t* const& __cordl_internal_get_unitytls_x509list_get_ref() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t*& __cordl_internal_get_unitytls_x509list_get_ref();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t* const& __cordl_internal_get_unitytls_x509list_get_x509() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t*& __cordl_internal_get_unitytls_x509list_get_x509();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t* const& __cordl_internal_get_unitytls_x509verify_default_ca() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t*& __cordl_internal_get_unitytls_x509verify_default_ca();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t* const& __cordl_internal_get_unitytls_x509verify_explicit_ca() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t*& __cordl_internal_get_unitytls_x509verify_explicit_ca();

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t* const& __cordl_internal_get_unitytls_x509verify_result_to_string() const;

  constexpr ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t*& __cordl_internal_get_unitytls_x509verify_result_to_string();

  constexpr void __cordl_internal_set_UNITYTLS_INVALID_HANDLE(uint64_t value);

  constexpr void __cordl_internal_set_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange value);

  constexpr void __cordl_internal_set_unitytls_errorstate_create(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t* value);

  constexpr void __cordl_internal_set_unitytls_errorstate_raise_error(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t* value);

  constexpr void __cordl_internal_set_unitytls_key_free(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t* value);

  constexpr void __cordl_internal_set_unitytls_key_get_ref(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t* value);

  constexpr void __cordl_internal_set_unitytls_key_parse_der(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t* value);

  constexpr void __cordl_internal_set_unitytls_key_parse_pem(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t* value);

  constexpr void __cordl_internal_set_unitytls_random_generate_bytes(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_create_client(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_create_server(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_free(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_get_ciphersuite(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_get_protocol(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_notify_close(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_process_handshake(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_read(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t* value);

  constexpr void
  __cordl_internal_set_unitytls_tlsctx_server_require_client_authentication(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_set_certificate_callback(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_set_supported_ciphersuites(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_set_trace_callback(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_set_trace_level(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_set_x509verify_callback(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t* value);

  constexpr void __cordl_internal_set_unitytls_tlsctx_write(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t* value);

  constexpr void __cordl_internal_set_unitytls_x509_export_der(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_append(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_append_der(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_append_pem(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_create(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_free(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_get_ref(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t* value);

  constexpr void __cordl_internal_set_unitytls_x509list_get_x509(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t* value);

  constexpr void __cordl_internal_set_unitytls_x509verify_default_ca(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t* value);

  constexpr void __cordl_internal_set_unitytls_x509verify_explicit_ca(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t* value);

  constexpr void __cordl_internal_set_unitytls_x509verify_result_to_string(::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t* value);

  /// @brief Method .ctor, addr 0x641193c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls_unitytls_interface_struct();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_interface_struct", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls_unitytls_interface_struct(UnityTls_unitytls_interface_struct&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls_unitytls_interface_struct", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls_unitytls_interface_struct(UnityTls_unitytls_interface_struct const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11938 };

  /// @brief Field UNITYTLS_INVALID_HANDLE, offset: 0x10, size: 0x8, def value: None
  uint64_t ___UNITYTLS_INVALID_HANDLE;

  /// @brief Field UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT, offset: 0x18, size: 0x8, def value: None
  ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange ___UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT;

  /// @brief Field unitytls_errorstate_create, offset: 0x20, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_create_t* ___unitytls_errorstate_create;

  /// @brief Field unitytls_errorstate_raise_error, offset: 0x28, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_errorstate_raise_error_t* ___unitytls_errorstate_raise_error;

  /// @brief Field unitytls_key_get_ref, offset: 0x30, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_get_ref_t* ___unitytls_key_get_ref;

  /// @brief Field unitytls_key_parse_der, offset: 0x38, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_der_t* ___unitytls_key_parse_der;

  /// @brief Field unitytls_key_parse_pem, offset: 0x40, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_parse_pem_t* ___unitytls_key_parse_pem;

  /// @brief Field unitytls_key_free, offset: 0x48, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_key_free_t* ___unitytls_key_free;

  /// @brief Field unitytls_x509_export_der, offset: 0x50, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509_export_der_t* ___unitytls_x509_export_der;

  /// @brief Field unitytls_x509list_get_ref, offset: 0x58, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_ref_t* ___unitytls_x509list_get_ref;

  /// @brief Field unitytls_x509list_get_x509, offset: 0x60, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_get_x509_t* ___unitytls_x509list_get_x509;

  /// @brief Field unitytls_x509list_create, offset: 0x68, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_create_t* ___unitytls_x509list_create;

  /// @brief Field unitytls_x509list_append, offset: 0x70, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_t* ___unitytls_x509list_append;

  /// @brief Field unitytls_x509list_append_der, offset: 0x78, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* ___unitytls_x509list_append_der;

  /// @brief Field unitytls_x509list_append_pem, offset: 0x80, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_append_der_t* ___unitytls_x509list_append_pem;

  /// @brief Field unitytls_x509list_free, offset: 0x88, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509list_free_t* ___unitytls_x509list_free;

  /// @brief Field unitytls_x509verify_default_ca, offset: 0x90, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_default_ca_t* ___unitytls_x509verify_default_ca;

  /// @brief Field unitytls_x509verify_explicit_ca, offset: 0x98, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_explicit_ca_t* ___unitytls_x509verify_explicit_ca;

  /// @brief Field unitytls_tlsctx_create_server, offset: 0xa0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_server_t* ___unitytls_tlsctx_create_server;

  /// @brief Field unitytls_tlsctx_create_client, offset: 0xa8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_create_client_t* ___unitytls_tlsctx_create_client;

  /// @brief Field unitytls_tlsctx_server_require_client_authentication, offset: 0xb0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_server_require_client_authentication_t* ___unitytls_tlsctx_server_require_client_authentication;

  /// @brief Field unitytls_tlsctx_set_certificate_callback, offset: 0xb8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_certificate_callback_t* ___unitytls_tlsctx_set_certificate_callback;

  /// @brief Field unitytls_tlsctx_set_trace_callback, offset: 0xc0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_callback_t* ___unitytls_tlsctx_set_trace_callback;

  /// @brief Field unitytls_tlsctx_set_x509verify_callback, offset: 0xc8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_x509verify_callback_t* ___unitytls_tlsctx_set_x509verify_callback;

  /// @brief Field unitytls_tlsctx_set_supported_ciphersuites, offset: 0xd0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_supported_ciphersuites_t* ___unitytls_tlsctx_set_supported_ciphersuites;

  /// @brief Field unitytls_tlsctx_get_ciphersuite, offset: 0xd8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_ciphersuite_t* ___unitytls_tlsctx_get_ciphersuite;

  /// @brief Field unitytls_tlsctx_get_protocol, offset: 0xe0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_get_protocol_t* ___unitytls_tlsctx_get_protocol;

  /// @brief Field unitytls_tlsctx_process_handshake, offset: 0xe8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_process_handshake_t* ___unitytls_tlsctx_process_handshake;

  /// @brief Field unitytls_tlsctx_read, offset: 0xf0, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_read_t* ___unitytls_tlsctx_read;

  /// @brief Field unitytls_tlsctx_write, offset: 0xf8, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_write_t* ___unitytls_tlsctx_write;

  /// @brief Field unitytls_tlsctx_notify_close, offset: 0x100, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_notify_close_t* ___unitytls_tlsctx_notify_close;

  /// @brief Field unitytls_tlsctx_free, offset: 0x108, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_free_t* ___unitytls_tlsctx_free;

  /// @brief Field unitytls_random_generate_bytes, offset: 0x110, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_random_generate_bytes_t* ___unitytls_random_generate_bytes;

  /// @brief Field unitytls_x509verify_result_to_string, offset: 0x118, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_x509verify_result_to_string_t* ___unitytls_x509verify_result_to_string;

  /// @brief Field unitytls_tlsctx_set_trace_level, offset: 0x120, size: 0x8, def value: None
  ::Mono::Unity::unitytls_interface_struct_UnityTls_unitytls_tlsctx_set_trace_level_t* ___unitytls_tlsctx_set_trace_level;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___UNITYTLS_INVALID_HANDLE) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_errorstate_create) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_errorstate_raise_error) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_key_get_ref) == 0x30, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_key_parse_der) == 0x38, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_key_parse_pem) == 0x40, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_key_free) == 0x48, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509_export_der) == 0x50, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_get_ref) == 0x58, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_get_x509) == 0x60, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_create) == 0x68, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_append) == 0x70, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_append_der) == 0x78, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_append_pem) == 0x80, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509list_free) == 0x88, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509verify_default_ca) == 0x90, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509verify_explicit_ca) == 0x98, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_create_server) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_create_client) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_server_require_client_authentication) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_set_certificate_callback) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_set_trace_callback) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_set_x509verify_callback) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_set_supported_ciphersuites) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_get_ciphersuite) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_get_protocol) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_process_handshake) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_read) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_write) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_notify_close) == 0x100, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_free) == 0x108, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_random_generate_bytes) == 0x110, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_x509verify_result_to_string) == 0x118, "Offset mismatch!");

static_assert(offsetof(::Mono::Unity::UnityTls_unitytls_interface_struct, ___unitytls_tlsctx_set_trace_level) == 0x120, "Offset mismatch!");

static_assert(sizeof(::Mono::Unity::UnityTls_unitytls_interface_struct) == 0x128, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
// Dependencies System.Object
namespace Mono::Unity {
// Is value type: false
// CS Name: Mono.Unity.UnityTls
class CORDL_TYPE UnityTls : public ::System::Object {
public:
  // Declarations
  using unitytls_ciphersuite = ::Mono::Unity::UnityTls_unitytls_ciphersuite;

  using unitytls_error_code = ::Mono::Unity::UnityTls_unitytls_error_code;

  using unitytls_errorstate = ::Mono::Unity::UnityTls_unitytls_errorstate;

  using unitytls_interface_struct = ::Mono::Unity::UnityTls_unitytls_interface_struct;

  using unitytls_key = ::Mono::Unity::UnityTls_unitytls_key;

  using unitytls_key_ref = ::Mono::Unity::UnityTls_unitytls_key_ref;

  using unitytls_log_level = ::Mono::Unity::UnityTls_unitytls_log_level;

  using unitytls_protocol = ::Mono::Unity::UnityTls_unitytls_protocol;

  using unitytls_tlsctx = ::Mono::Unity::UnityTls_unitytls_tlsctx;

  using unitytls_tlsctx_callbacks = ::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks;

  using unitytls_tlsctx_certificate_callback = ::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback;

  using unitytls_tlsctx_protocolrange = ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange;

  using unitytls_tlsctx_read_callback = ::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback;

  using unitytls_tlsctx_trace_callback = ::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback;

  using unitytls_tlsctx_write_callback = ::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback;

  using unitytls_tlsctx_x509verify_callback = ::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback;

  using unitytls_x509_ref = ::Mono::Unity::UnityTls_unitytls_x509_ref;

  using unitytls_x509list = ::Mono::Unity::UnityTls_unitytls_x509list;

  using unitytls_x509list_ref = ::Mono::Unity::UnityTls_unitytls_x509list_ref;

  using unitytls_x509name = ::Mono::Unity::UnityTls_unitytls_x509name;

  using unitytls_x509verify_callback = ::Mono::Unity::UnityTls_unitytls_x509verify_callback;

  using unitytls_x509verify_result = ::Mono::Unity::UnityTls_unitytls_x509verify_result;

  /// @brief Field marshalledInterface, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_marshalledInterface, put = setStaticF_marshalledInterface)) ::Mono::Unity::UnityTls_unitytls_interface_struct* marshalledInterface;

  /// @brief Method GetUnityTlsInterface, addr 0x6411594, size 0xc, virtual false, abstract: false, final false
  static inline ::System::IntPtr GetUnityTlsInterface();

  static inline ::Mono::Unity::UnityTls_unitytls_interface_struct* getStaticF_marshalledInterface();

  /// @brief Method get_IsSupported, addr 0x64115a0, size 0x18, virtual false, abstract: false, final false
  static inline bool get_IsSupported();

  /// @brief Method get_NativeInterface, addr 0x6411310, size 0xc8, virtual false, abstract: false, final false
  static inline ::Mono::Unity::UnityTls_unitytls_interface_struct* get_NativeInterface();

  static inline void setStaticF_marshalledInterface(::Mono::Unity::UnityTls_unitytls_interface_struct* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityTls();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityTls", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityTls(UnityTls&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityTls", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityTls(UnityTls const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11939 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Mono::Unity::UnityTls) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Mono::Unity
