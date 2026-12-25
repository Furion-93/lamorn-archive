// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100A28290(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A28290");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA281CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA281CCP11PropsA281CCR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA28084 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob8 mUnk48;  // 0x48
    Blob48 mUnk50;  // 0x50
    Blob1 mUnk80;  // 0x80
};

void Fn_7100A28084(PropsA28084* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A28084");

// 0x7100A28084
void Fn_7100A28084(PropsA28084* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x75E2BEE1:
            Fn_71004C7AD8(&p->mUnk50, in, scope);
            break;
        case 0xF2F60EDB:
            Fn_7100A28290(&p->mUnk08, in, scope);
            break;
        case 0x125DB925:
            Fn_7100A28290(&p->mUnk28, in, scope);
            break;
        case 0xA638514A:
            Fn_ReadPropsA281CC(&p->mUnk48, in, scope);
            break;
        case 0x0CFD871D:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
