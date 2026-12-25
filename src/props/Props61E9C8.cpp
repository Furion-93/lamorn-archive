// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710061EC48(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061EC48");
void Fn_710061F244(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061F244");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob360 {
    u8 mData[360];
};

struct Props61E9C8 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob360 mUnk48;  // 0x48
    Blob360 mUnk1B0;  // 0x1B0
    Blob360 mUnk318;  // 0x318
    Blob360 mUnk480;  // 0x480
    Blob4 mUnk5E8;  // 0x5E8
    Blob1 mUnk5EC;  // 0x5EC
};

void ReadProps61E9C8(Props61E9C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x710061E9C8
void ReadProps61E9C8(Props61E9C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF79C57D1:
            Fn_710061EC48(&p->mUnk318, in, scope);
            break;
        case 0x291DEB14:
            Fn_710061EC48(&p->mUnk48, in, scope);
            break;
        case 0x78BC240F:
            Fn_710061EC48(&p->mUnk1B0, in, scope);
            break;
        case 0x98B8D690:
            Fn_710061EC48(&p->mUnk480, in, scope);
            break;
        case 0xAECF38E2:
            Fn_710061F244(&p->mUnk08, in, scope);
            break;
        case 0x06EA8B22:
            Fn_ReadBool(&p->mUnk5EC, in, scope);
            break;
        case 0x35A6F29A:
            Fn_71003628D0(&p->mUnk5E8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
