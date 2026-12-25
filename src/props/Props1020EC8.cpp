// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props1020EC8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob16 mUnk68;  // 0x68
    Blob16 mUnk78;  // 0x78
    Blob16 mUnk88;  // 0x88
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob48 mUnk158;  // 0x158
    Blob4 mUnk188;  // 0x188
    Blob4 mUnk18C;  // 0x18C
    Blob4 mUnk190;  // 0x190
    Blob4 mUnk194;  // 0x194
    Blob4 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob4 mUnk1AC;  // 0x1AC
    Blob4 mUnk1B0;  // 0x1B0
    Blob1 mUnk1B4;  // 0x1B4
};

void Fn_7101020EC8(Props1020EC8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101020EC8");

// 0x7101020EC8
void Fn_7101020EC8(Props1020EC8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x131C967A:
            Fn_ReadProperty(&p->mUnk1B4, in, scope);
            break;
        case 0x69277E45:
            Fn_71003628D0(&p->mUnk188, in, scope);
            break;
        case 0xCBDCF987:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x4A594E9C:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        case 0x352EEF1E:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x7F7D75C3:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0xA0DB62E0:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x397ECF2B:
            Fn_ReadProperty(&p->mUnk1B0, in, scope);
            break;
        case 0xDDA27363:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0xF47D0542:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x523AFADF:
            Fn_71003628D0(&p->mUnk18C, in, scope);
            break;
        case 0x56FD0874:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0xC10C6303:
            Fn_ReadProperty(&p->mUnk198, in, scope);
            break;
        case 0xC32E64C7:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x39C657FA:
            Fn_71003628D0(&p->mUnk190, in, scope);
            break;
        case 0x41980435:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0x1E36A06D:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x1FFEF09E:
            Fn_71001E2C20(&p->mUnk158, in, scope);
            break;
        case 0x6C431204:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x79FA408D:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        case 0x8951F6C0:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x3857484E:
            Fn_ReadProperty(&p->mUnk194, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
