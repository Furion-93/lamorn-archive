// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props95E7FC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
};

void Fn_710095E7FC(Props95E7FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710095E7FC");

// 0x710095E7FC
void Fn_710095E7FC(Props95E7FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4675E9D0:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x2819C55F:
            Fn_ReadBool(&p->mUnk3A, in, scope);  // count 1
            break;  // count 1
        case 0xB167C1BF:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0xBB95D4D9:
            Fn_ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
