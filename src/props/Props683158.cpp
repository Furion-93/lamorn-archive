// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006E70E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob264 {
    u8 mData[264];
};

struct Props683158 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob1 mUnk110;  // 0x110
    Blob1 mUnk111;  // 0x111
};

void Fn_7100683158(Props683158* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100683158");

// 0x7100683158
void Fn_7100683158(Props683158* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB3E05BBE:
            Fn_71006E70E0(&p->mUnk08, in, scope);  // count 8000
            break;  // count 8000
        case 0x6DEE89FE:
            Fn_ReadBool(&p->mUnk111, in, scope);  // cold
            break;  // cold
        case 0xA68650C5:
            Fn_ReadBool(&p->mUnk110, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
