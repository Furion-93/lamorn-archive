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

struct Props9991FC {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void ReadProps9991FC(Props9991FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009991FC
void ReadProps9991FC(Props9991FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x5E80770C:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 1620
            break;  // count 1620
        case 0xCE5990A8:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 2963
            break;  // count 2963
        case 0xE00E0695:
            Fn_ReadProperty(&p->mUnk60, in, scope);  // count 2962
            break;  // count 2962
        case 0x1D9C6462:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 2962
            break;  // count 2962
        case 0x7C29BA1A:
            Fn_ReadProperty(&p->mUnk64, in, scope);  // count 2962
            break;  // count 2962
        case 0xDCB698D7:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 2962
            break;  // count 2962
        case 0xA3567CA7:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 1432
            break;  // count 1432
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
