// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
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

struct Props90A0FC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void Fn_710090A0FC(Props90A0FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090A0FC");

// 0x710090A0FC
void Fn_710090A0FC(Props90A0FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2650
        u16 size = in.ReadShort();  // count 2650
        switch (id) {  // count 2650
        case 0x2D4E8175:
            Fn_71003628D0(&p->mUnk24, in, scope);
            break;
        case 0xF2561AC2:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 666
            break;  // count 666
        case 0x17AE207F:
            Fn_71003628D0(&p->mUnk2C, in, scope);  // count 444
            break;  // count 444
        case 0xBCCBE1AD:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 125
            break;  // count 125
        case 0x0FECAE3E:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 197
            break;  // count 197
        case 0xB18F036D:
            Fn_ReadBool(&p->mUnk34, in, scope);  // count 131
            break;  // count 131
        case 0xC62C6D2B:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 87
            break;  // count 87
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
