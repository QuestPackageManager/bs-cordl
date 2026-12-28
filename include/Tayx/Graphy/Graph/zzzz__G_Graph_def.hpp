#pragma once
// IWYU pragma private; include "Tayx/Graphy/Graph/G_Graph.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(G_Graph)
// Forward declare root types
namespace Tayx::Graphy::Graph {
class G_Graph;
}
// Write type traits
MARK_REF_T(::Tayx::Graphy::Graph::G_Graph*);
DEFINE_IL2CPP_CLASS(::Tayx::Graphy::Graph::G_Graph*, "Tayx.Graphy.Graph", "G_Graph");
// Dependencies UnityEngine.MonoBehaviour
namespace Tayx::Graphy::Graph {
// Is value type: false
// CS Name: Tayx.Graphy.Graph.G_Graph
class CORDL_TYPE G_Graph : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Method CreatePoints, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void CreatePoints();

  static inline ::Tayx::Graphy::Graph::G_Graph* New_ctor();

  /// @brief Method UpdateGraph, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void UpdateGraph();

  /// @brief Method .ctor, addr 0x688be6c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr G_Graph();

public:
  // Ctor Parameters [CppParam { name: "", ty: "G_Graph", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  G_Graph(G_Graph&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "G_Graph", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  G_Graph(G_Graph const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22193 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Tayx::Graphy::Graph::G_Graph) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Tayx::Graphy::Graph
