// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71010B91B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B91B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props10B9EA8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
    Blob1 mUnk1B;  // 0x1B
};

void Fn_71010B9EA8(Props10B9EA8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B9EA8");

// 0x71010B9EA8
[[gnu::cold]] void Fn_71010B9EA8(Props10B9EA8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7075DE92:
            Fn_71010B91B0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6B492AF0:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x34E3D2F8:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 10000
            break;  // count 10000
        case 0xE228EE5F:
            Fn_ReadBool(&p->mUnk1A, in, scope);  // count 10000
            break;  // count 10000
        case 0xAC27FDB8:
            Fn_ReadBool(&p->mUnk1B, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
