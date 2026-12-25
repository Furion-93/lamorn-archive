// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100FB77C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB77C0");

struct Blob1 {
    u8 mData[1];
};

struct Props9CD4E8 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71009CD4E8(Props9CD4E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CD4E8");

// 0x71009CD4E8
void Fn_71009CD4E8(Props9CD4E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEBFF2FEC:
            Fn_7100FB77C0(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
