// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009B900C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B900C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props9B8EB8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob20 mUnk28;  // 0x28
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
};

void Fn_71009B8EB8(Props9B8EB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8EB8");

// 0x71009B8EB8
[[gnu::cold]] void Fn_71009B8EB8(Props9B8EB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF9C7C5EC:
            Fn_71009B900C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB09C9F28:
            Fn_71009B900C(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE0802FE:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk28 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x1C6F3E69:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x9636A284:
            Fn_ReadBool(&p->mUnk3D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
