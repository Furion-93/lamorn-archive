// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct Props1143F9C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_7101143F9C(Props1143F9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101143F9C");

// 0x7101143F9C
void Fn_7101143F9C(Props1143F9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x28C67520:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);
            break;
        case 0x57385910:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x84B97E0E:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
