// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100544670(CInputStream& in) __asm__("Fn_7100544670");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props7B7260 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71007B7260(Props7B7260* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B7260");

// 0x71007B7260
void Fn_71007B7260(Props7B7260* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3333
        u16 size = in.ReadShort();  // count 3333
        switch (id) {  // count 3333
        case 0xEB9C55CC:
            Fn_ReadProperties45CF6C(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0x62C8F3D2:
            p->mUnk0C = Fn_7100544670(in);  // cold
            break;  // cold
        case 0xA6BFF7F7:
            Fn_ReadBool(&p->mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
