# Open W functions: who works on what

Every session, local or cloud, enters itself here **before** it starts a function, and only starts functions
that are free or already its own: one owner per function, so no two sessions work on the same one. Fetch
master first and commit the claim on its own (small PR, merged at once) so other sessions see it. When the
function is done (M/m/O) or given up, remove its row or set Owner back to `-` with a short note.

Owner: `-` = free, otherwise a short session name (e.g. `local-1`, `cloud-tools`). Blocker: what is known so
far (coverage original / compiled from equiv; more in docs/notes/open-u-notes.md and the spec headers in tools/synth/).

State of master 2026-12-19: no W function is left.

| Address | Size | Source | Spec | Blocker / state | Owner |
|---|---|---|---|---|---|
