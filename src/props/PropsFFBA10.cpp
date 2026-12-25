// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D6A3C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6A3C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};

struct PropsFFBA10 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob56 mUnk40;  // 0x40
    Blob56 mUnk78;  // 0x78
    Blob56 mUnkB0;  // 0xB0
    Blob56 mUnkE8;  // 0xE8
    Blob56 mUnk120;  // 0x120
    Blob56 mUnk158;  // 0x158
    Blob56 mUnk190;  // 0x190
    Blob56 mUnk1C8;  // 0x1C8
    Blob1 mUnk200;  // 0x200
    Blob1 mUnk201;  // 0x201
    Blob1 mUnk202;  // 0x202
    Blob1 mUnk203;  // 0x203
    Blob1 mUnk204;  // 0x204
};

void Fn_7100FFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFBA10");

// 0x7100FFBA10
void Fn_7100FFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE24ABD90:
            Fn_71011D6A3C(&p->mUnkE8, in, scope);
            break;
        case 0x6CEC03C2:
            Fn_71011D6A3C(&p->mUnk1C8, in, scope);
            break;
        case 0xAD78DD76:
            Fn_71011D6A3C(&p->mUnk78, in, scope);
            break;
        case 0x4F8A0870:
            Fn_ReadBool(&p->mUnk200, in, scope);
            break;
        case 0x03DA1AC2:
            Fn_71011D6A3C(&p->mUnk40, in, scope);
            break;
        case 0x7CC000A3:
            Fn_71011D6A3C(&p->mUnk190, in, scope);
            break;
        case 0xBE259D7B:
            Fn_71011D6A3C(&p->mUnk120, in, scope);
            break;
        case 0x521999C3:
            Fn_71011D6A3C(&p->mUnk08, in, scope);
            break;
        case 0x8F5F033A:
            Fn_71011D6A3C(&p->mUnkB0, in, scope);
            break;
        case 0xA2924A95:
            Fn_71011D6A3C(&p->mUnk158, in, scope);
            break;
        case 0x2A23A734:
            Fn_ReadBool(&p->mUnk204, in, scope);
            break;
        case 0x2A791EB7:
            Fn_ReadBool(&p->mUnk203, in, scope);
            break;
        case 0xECC32E91:
            Fn_ReadBool(&p->mUnk202, in, scope);
            break;
        case 0x73255ADF:
            Fn_ReadBool(&p->mUnk201, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
