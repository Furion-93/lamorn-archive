// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100A7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 Fn_7100A7C560(CInputStream& in) __asm__("Fn_7100A7C560");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct Props104C374 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
};

void Fn_710104C374(Props104C374* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710104C374");

// 0x710104C374
[[gnu::cold]] void Fn_710104C374(Props104C374* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0E58F65F:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE11CC754:
            p->mUnk24 = Fn_7100A7C520(in);  // count 10000
            break;  // count 10000
        case 0x8C95EBB5:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xA60F6249:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x623B24F3:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x25130E44:
            p->mUnk20 = Fn_7100A7C560(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
