// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props1009C20 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
    Blob1 mUnk11;  // 0x11
    Blob1 mUnk12;  // 0x12
    Blob1 mUnk13;  // 0x13
};

void Fn_7101009C20(Props1009C20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101009C20");

// 0x7101009C20
[[gnu::cold]] void Fn_7101009C20(Props1009C20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x63162A7B:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5AA73F8C:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x8C75C29E:
            Fn_ReadBool(&p->mUnk11, in, scope);  // count 10000
            break;  // count 10000
        case 0x8802E5C5:
            Fn_ReadBool(&p->mUnk12, in, scope);  // count 10000
            break;  // count 10000
        case 0xB574F8CE:
            Fn_ReadBool(&p->mUnk13, in, scope);  // count 10000
            break;  // count 10000
        case 0x622EB60D:
            p->mUnk0C = Fn_ReadEnum5B99A0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
