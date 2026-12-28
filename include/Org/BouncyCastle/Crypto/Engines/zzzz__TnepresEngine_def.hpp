#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Engines/TnepresEngine.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Crypto/Engines/zzzz__SerpentEngineBase_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TnepresEngine)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Engines {
class TnepresEngine;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Engines::TnepresEngine*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Engines::TnepresEngine*, "Org.BouncyCastle.Crypto.Engines", "TnepresEngine");
// Dependencies Org.BouncyCastle.Crypto.Engines.SerpentEngineBase
namespace Org::BouncyCastle::Crypto::Engines {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Engines.TnepresEngine
class CORDL_TYPE TnepresEngine : public ::Org::BouncyCastle::Crypto::Engines::SerpentEngineBase {
public:
  // Declarations
  __declspec(property(get = get_AlgorithmName)) ::StringW AlgorithmName;

  /// @brief Method DecryptBlock, addr 0x3669de0, size 0x171c, virtual true, abstract: false, final false
  inline void DecryptBlock(::ArrayW<uint8_t> input, int32_t inOff, ::ArrayW<uint8_t> output, int32_t outOff);

  /// @brief Method EncryptBlock, addr 0x3668974, size 0x146c, virtual true, abstract: false, final false
  inline void EncryptBlock(::ArrayW<uint8_t> input, int32_t inOff, ::ArrayW<uint8_t> output, int32_t outOff);

  /// @brief Method MakeWorkingKey, addr 0x36674a4, size 0x14d0, virtual true, abstract: false, final false
  inline ::ArrayW<int32_t> MakeWorkingKey(::ArrayW<uint8_t> key);

  static inline ::Org::BouncyCastle::Crypto::Engines::TnepresEngine* New_ctor();

  /// @brief Method .ctor, addr 0x366b4fc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_AlgorithmName, addr 0x3667460, size 0x44, virtual true, abstract: false, final false
  inline ::StringW get_AlgorithmName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TnepresEngine();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TnepresEngine", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TnepresEngine(TnepresEngine&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TnepresEngine", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TnepresEngine(TnepresEngine const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 880 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Engines::TnepresEngine) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Engines
