// Reads twelve big-endian words in a row (a 3x4 transform, kept as raw words here; callers 0x7100310390,
// 0x710033BCC0, ...). The original keeps the byte swap as a separate cold block. Names are guesses.
#include "game/InputStream.h"

struct Transform34 {
    u32 m[12];
};

void ReadTransform34(Transform34* out, CInputStream& in);  // 0x710033D608

// 0x710033D608
void ReadTransform34(Transform34* out, CInputStream& in) {
    out->m[0] = in.ReadLongInline();  // inline ReadLongInline
    out->m[1] = in.ReadLongInline();  // inline ReadLongInline
    out->m[2] = in.ReadLongInline();  // inline ReadLongInline
    out->m[3] = in.ReadLongInline();  // inline ReadLongInline
    out->m[4] = in.ReadLongInline();  // inline ReadLongInline
    out->m[5] = in.ReadLongInline();  // inline ReadLongInline
    out->m[6] = in.ReadLongInline();  // inline ReadLongInline
    out->m[7] = in.ReadLongInline();  // inline ReadLongInline
    out->m[8] = in.ReadLongInline();  // inline ReadLongInline
    out->m[9] = in.ReadLongInline();  // inline ReadLongInline
    out->m[10] = in.ReadLongInline();  // inline ReadLongInline
    out->m[11] = in.ReadLongInline();  // inline ReadLongInline
}
