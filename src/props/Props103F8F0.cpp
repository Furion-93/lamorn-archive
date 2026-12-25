// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props103F8F0 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
    Blob1 mUnk11;  // 0x11
    Blob1 mUnk12;  // 0x12
};

void Fn_710103F8F0(Props103F8F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710103F8F0");

// 0x710103F8F0
[[gnu::cold]] void Fn_710103F8F0(Props103F8F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFA916FCA:
            Fn_71003628D0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6F1180EA:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xEB992BAD:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x4670F868:
            Fn_ReadBool(&p->mUnk11, in, scope);  // count 10000
            break;  // count 10000
        case 0x1D6156C3:
            Fn_ReadBool(&p->mUnk12, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
