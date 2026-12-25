// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71009DA090(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DA090");
void Fn_71009DA110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DA110");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9D9F9C {
    Blob32 mUnk00;  // 0x00
    Blob32 mUnk20;  // 0x20
    Blob1 mUnk40;  // 0x40
};

void ReadProps9D9F9C(Props9D9F9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D9F9C
[[gnu::cold]] void ReadProps9D9F9C(Props9D9F9C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x7F229334:
            Fn_71009DA090(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x0E111432:
            Fn_71006F2860(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0xBF230319:
            Fn_71009DA110(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
