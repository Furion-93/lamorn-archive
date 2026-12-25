// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100748670(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100748670");
u32 Fn_71007E8E00(CInputStream& in) __asm__("Fn_71007E8E00");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7E8D04 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    u32 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_71007E8D04(Props7E8D04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E8D04");

// 0x71007E8D04
void Fn_71007E8D04(Props7E8D04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4444
        u16 size = in.ReadShort();  // count 4444
        switch (id) {  // count 4444
        case 0xADC8C639:
            Fn_7100748670(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0xD65B4B45:
            Fn_ReadBool(&p->mUnk2C, in, scope);  // count 1111
            break;  // count 1111
        case 0xD49923C7:
            p->mUnk28 = Fn_71007E8E00(in);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
