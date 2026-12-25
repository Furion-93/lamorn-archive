// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71007B0440(CInputStream& in) __asm__("Fn_71007B0440");
u32 Fn_71007B0480(CInputStream& in) __asm__("Fn_71007B0480");
u32 Fn_71007B04C0(CInputStream& in) __asm__("Fn_71007B04C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props7B02A0 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_71007B02A0(Props7B02A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B02A0");

// 0x71007B02A0
void Fn_71007B02A0(Props7B02A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0xBA4C0185:
            p->mUnk14 = Fn_71007B0480(in);  // count 32
            break;  // count 32
        case 0x3EF0CB2C:
            p->mUnk0C = Fn_71007B0440(in);  // count 64
            break;  // count 64
        case 0xBC549C44:
            Fn_ReadBool(&p->mUnk24, in, scope);  // count 125
            break;  // count 125
        case 0xFCB2F2C3:
            p->mUnk10 = Fn_71007B0440(in);  // count 296
            break;  // count 296
        case 0xCA145F46:
            p->mUnk1C = Fn_71007B0480(in);  // count 125
            break;  // count 125
        case 0xB3175372:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 500
            break;  // count 500
        case 0xDA6BC002:
            p->mUnk08 = Fn_71007B04C0(in);  // count 500
            break;  // count 500
        case 0xA8021E3B:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
