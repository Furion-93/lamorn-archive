// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsA41640 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob264 mUnk20;  // 0x20
    Blob1 mUnk128;  // 0x128
};

void Fn_7100A41640(PropsA41640* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A41640");

// 0x7100A41640
[[gnu::cold]] void Fn_7100A41640(PropsA41640* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xFC0DB77F:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF3D26375:
            Fn_710034D318(&p->mUnk20, in, *(void* const*)&scope);  // count 1000
            break;  // count 1000
        case 0x8732E4F4:
            Fn_710034D318(&p->mUnk128, in, *(void* const*)&scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
