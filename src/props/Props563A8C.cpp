// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum11D3C70(CInputStream& in) __asm__("Fn_71011D3C70");

struct Props563A8C {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    u32 mEnum18;  // 0x18
    bool mUnk1C;  // 0x1C
};

void ReadProps563A8C(Props563A8C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100563A8C
[[gnu::cold]] void ReadProps563A8C(Props563A8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x87511C6C:
            ReadFloat(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x16BB4CC5:
            ReadFloat(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0x848AFB06:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3CC3EF4B:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x90DDCB26:
            p->mEnum18 = ReadEnum11D3C70(in);  // count 1000
            break;  // count 1000
        case 0xB13B458B:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xB57C75CD:
            ReadFloat(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x8E5E3809:
            ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
