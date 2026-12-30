// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void Fn_71007C4010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C4010");

struct Props7C3C98 {
    u8 _00[0x8];
    u8 mUnk08[0x10];   // 0x08
    u8 mList18[0x20];  // 0x18
    f32 mUnk38;        // 0x38
};

void ReadProps7C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3C98");

// 0x71007C3C98
[[gnu::cold]] void ReadProps7C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xCFE618C2:
                Fn_71007C4010(&p->mUnk08, in, scope);  // count 123456789
                break;
            case 0x3BB00FA3:
                ReadSharedList7C3E40(&p->mList18, in, scope);  // count 123102911
                break;
            case 0xF248A30C:
                ReadFloat(&p->mUnk38, in, scope);  // count 1000000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
