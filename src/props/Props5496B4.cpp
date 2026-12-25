// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Blob128 {
    u8 mData[128];
};

struct Props5496B4 {
    Blob128 mUnk00;  // 0x00
    bool mUnk80;  // 0x80
    bool mUnk81;  // 0x81
};

void ReadProps5496B4(Props5496B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005496B4
void ReadProps5496B4(Props5496B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3001F643:
            Fn_71005BA474(&p->mUnk00, in, scope);
            break;
        case 0x55072300:
            p->mUnk80 = ReadBoolHot(in);
            break;
        case 0xB05B44D2:
            p->mUnk81 = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
