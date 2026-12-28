// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps9CD840(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CD840");

struct Props9CD784 {
    u8 _00[0x8];
    u8 mProps08[0x48];  // 0x08
    bool mUnk50;        // 0x50
};

void ReadProps9CD784(Props9CD784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CD784");

// 0x71009CD784
[[gnu::cold]] void ReadProps9CD784(Props9CD784* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC33BA8AB:
            ReadProps9CD840(&p->mProps08, in, scope);
            break;
        case 0xDE09700F:
            ReadBool(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
