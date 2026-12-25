// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100A837D0(CInputStream& in) __asm__("Fn_7100A837D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA83660 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100A83660(PropsA83660* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A83660");

// 0x7100A83660
void Fn_7100A83660(PropsA83660* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2005
        u16 size = in.ReadShort();  // count 2005
        switch (id) {  // count 2005
        case 0x539EEA02:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0xB9FE78EE:
            Fn_ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xF79F3979:
            p->mUnk1C = Fn_7100A837D0(in);  // count 1
            break;  // count 1
        case 0x36AD358E:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0x6C802547:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x83E82DCB:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0x08878B79:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
