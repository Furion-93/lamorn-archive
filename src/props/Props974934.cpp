// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_710079C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_7100974A30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100974A30");

struct Props974934 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x20];    // 0x18
    u32 mUnk38;         // 0x38
};

void ReadProps974934(Props974934* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100974934");

// 0x7100974934
void ReadProps974934(Props974934* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB3EDB674:
            Fn_7100974A30(&p->mUnk18, in, scope);
            break;
        case 0x32232312:
            {
                StreamVec3 tmp;  // cold
                ReadVec3(&tmp, in);  // cold
                p->mUnk08.CopyFrom(tmp);  // cold
            }
            break;  // cold
        case 0x748DE81C:
            p->mUnk38 = Fn_710079C590(in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
