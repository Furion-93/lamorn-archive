// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");

struct Props870A40 {
    u8 _00[0x8];
    u8 mUnk08[0x50];         // 0x08
    StreamString mString58;  // 0x58
    f32 mUnk70;              // 0x70
    f32 mUnk74;              // 0x74
    f32 mUnk78;              // 0x78
};

void ReadProps870A40(Props870A40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100870A40");

// 0x7100870A40
void ReadProps870A40(Props870A40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2529
        u16 size = in.ReadShort();  // count 2529
        switch (id) {  // count 2529
        case 0x180BBA82:
            ReadFloat(&p->mUnk78, in, scope);  // count 370
            break;  // count 370
        case 0x945249E2:
            Fn_71005B55E0(&p->mUnk08, in, scope);  // count 1111
            break;  // count 1111
        case 0x9806C2CB:
            ReadString(&p->mString58, in, scope);  // count 16
            break;  // count 16
        case 0xD6532082:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0xBE83A761:
            ReadFloat(&p->mUnk70, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
