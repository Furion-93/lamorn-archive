// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsA6F3D8 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob16 mUnk0C;  // 0x0C
    Blob20 mUnk1C;  // 0x1C
    Blob4 mUnk30;  // 0x30
    u8 mPadUnk34[0x4];
    Blob264 mUnk38;  // 0x38
    Blob1 mUnk140;  // 0x140
};

void Fn_7100A6F3D8(PropsA6F3D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6F3D8");

// 0x7100A6F3D8
void Fn_7100A6F3D8(PropsA6F3D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4EC08696:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7D700F17:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk0C = tmp;
            }
            break;
        case 0x8F3E8DE6:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x4F708A90:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xA6D90D8D:
            Fn_710034D318(&p->mUnk38, in, *(void* const*)&scope);
            break;
        case 0x69614667:
            Fn_710034D318(&p->mUnk140, in, *(void* const*)&scope);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
