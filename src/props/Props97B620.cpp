// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710097B6B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710097B6B0");

struct Blob1 {
    u8 mData[1];
};

struct Props97B620 {
    Blob1 mUnk00;  // 0x00
};

void ReadProps97B620(Props97B620* p, CInputStream& in, const LooseDataScope& scope);

// 0x710097B620
void ReadProps97B620(Props97B620* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x631AE6BA:
            Fn_710097B6B0(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
