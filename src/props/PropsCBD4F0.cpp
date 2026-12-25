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

struct PropsCBD4F0 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void Fn_7100CBD4F0(PropsCBD4F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CBD4F0");

// 0x7100CBD4F0
void Fn_7100CBD4F0(PropsCBD4F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3164
        u16 size = in.ReadShort();  // count 3164
        switch (id) {  // count 3164
        case 0xB26A78B1:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x48CCADDE:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x06F8BA22:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0xDE7AC7CF:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 41
            break;  // count 41
        case 0x135A75ED:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 41
            break;  // count 41
        case 0x28C24BDC:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 41
            break;  // count 41
        case 0xA9E35DA8:
            Fn_ReadProperty(&p->mUnk64, in, scope);  // count 41
            break;  // count 41
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
