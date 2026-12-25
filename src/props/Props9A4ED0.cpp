// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob264 {
    u8 mData[264];
};

struct Props9A4ED0 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob1 mUnk118;  // 0x118
    Blob1 mUnk119;  // 0x119
};

void Fn_71009A4ED0(Props9A4ED0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A4ED0");

// 0x71009A4ED0
[[gnu::cold]] void Fn_71009A4ED0(Props9A4ED0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xFA074B3D:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 2000
            break;  // count 2000
        case 0x78FC375C:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x3BDB7F3E:
            Fn_ReadBool(&p->mUnk118, in, scope);  // count 2000
            break;  // count 2000
        case 0x0D30FF24:
            Fn_ReadBool(&p->mUnk119, in, scope);  // count 1
            break;  // count 1
        case 0x525A063F:
            Fn_ReadProperty(&p->mUnk110, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
