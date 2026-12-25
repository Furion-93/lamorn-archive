// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");
void Fn_ReadProps72E63C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps72E63CP11Props72E63CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob28 {
    u8 mData[28];
};

struct Props72E454 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob28 mUnk24;  // 0x24
    Blob28 mUnk40;  // 0x40
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
};

void Fn_710072E454(Props72E454* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072E454");

// 0x710072E454
void Fn_710072E454(Props72E454* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x25CF54DD:
            Fn_ReadProps72E63C(&p->mUnk40, in, scope);
            break;
        case 0x40DB1DCD:
            Fn_ReadProps72E63C(&p->mUnk08, in, scope);
            break;
        case 0xACEF340C:
            Fn_ReadProperties34A9AC(&p->mUnk5C, in, scope);
            break;
        case 0x65F9D4FD:
            Fn_ReadProps72E63C(&p->mUnk24, in, scope);
            break;
        case 0xBBB6CA4C:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
