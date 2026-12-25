// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA13B68 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void ReadPropsA13B68(PropsA13B68* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A13B68
[[gnu::cold]] void ReadPropsA13B68(PropsA13B68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xC50D7D47:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 8000
            break;  // count 8000
        case 0x11AE1EE9:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 2000
            break;  // count 2000
        case 0x17D1BEE7:
            Fn_ReadProperty(&p->mUnk60, in, scope);  // count 8000
            break;  // count 8000
        case 0xA2997AAB:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 8000
            break;  // count 8000
        case 0x75C2954A:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xD0B7961B:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 4000
            break;  // count 4000
        case 0x4E765482:
            Fn_ReadProperty(&p->mUnk64, in, scope);  // count 4444
            break;  // count 4444
        default:
            in.Skip(size);  // count 500
            break;  // count 500
        }
    }
}
