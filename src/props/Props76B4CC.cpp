// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps76B658(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps76B658P11Props76B658R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};

struct Props76B4CC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    Blob1 mUnk2A;  // 0x2A
    Blob1 mUnk2B;  // 0x2B
};

void Fn_710076B4CC(Props76B4CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076B4CC");

// 0x710076B4CC
void Fn_710076B4CC(Props76B4CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x79D1D083:
            Fn_ReadProps76B658(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0x8390AD46:
            Fn_ReadProps76B658(&p->mUnk14, in, scope);  // count 3332
            break;  // count 3332
        case 0x55319F97:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 370
            break;  // count 370
        case 0x01E244FE:
            Fn_ReadBool(&p->mUnk2B, in, scope);  // count 123
            break;  // count 123
        case 0xE442A555:
            Fn_ReadBool(&p->mUnk29, in, scope);  // count 125
            break;  // count 125
        case 0x638C650B:
            Fn_ReadBool(&p->mUnk28, in, scope);  // count 13
            break;  // count 13
        case 0x3158457A:
            Fn_ReadBool(&p->mUnk2A, in, scope);  // count 4
            break;  // count 4
        case 0xD1429CF4:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
