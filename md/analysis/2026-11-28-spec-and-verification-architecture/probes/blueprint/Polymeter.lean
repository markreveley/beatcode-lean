import Verso
import VersoManual
import VersoBlueprint

open Verso.Genre
open Verso.Genre.Manual
open Informal

#doc (Manual) "Polymeter" =>

:::group "polymeter"
An example for the probe, not a proposed unit: lanes that cycle at their own lengths.
:::

:::definition "starts_cycle" (parent := "polymeter")
A lane that cycles every `len` steps starts a cycle at step `k` when `len` divides `k`.
:::

```lean "starts_cycle"
namespace Polymeter

def startsCycle (len k : Nat) : Prop := len ∣ k

end Polymeter
```

:::theorem "realign" (parent := "polymeter")
Two lanes that cycle every `m` and every `n` steps start a cycle together exactly at
the steps that are multiples of the least common multiple of `m` and `n`.
This rests on {uses "starts_cycle"}[].
:::

```lean "realign"
namespace Polymeter

theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := by
  unfold startsCycle
  exact Nat.lcm_dvd_iff.symm

end Polymeter
```

:::theorem "swing_on_grid" (parent := "polymeter") (lean := "Beatcode.Swing.onGrid")
On the subdivision grid, the swing shaper gives every event the onset that `bc` gives it.
This statement names a Lean declaration that has not been written.
:::
