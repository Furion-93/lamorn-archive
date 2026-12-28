// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props61A050 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mList28[0x20];  // 0x28
    bool mUnk48;       // 0x48
};

void ReadProps61A050(Props61A050* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A050");

// 0x710061A050
void ReadProps61A050(Props61A050* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x72B21AF9:
            ReadSharedList61A140(&p->mList08, in, scope);
            break;
        case 0xF189B610:
            ReadSharedList61A140(&p->mList28, in, scope);
            break;
        case 0xE120BE66:
            ReadBool(&p->mUnk48, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
