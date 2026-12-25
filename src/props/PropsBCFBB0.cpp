// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsBCFBB0 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob128 mUnk18;  // 0x18
    u32 mUnk98;  // 0x98
    bool mUnk9C;  // 0x9C
};

void ReadPropsBCFBB0(PropsBCFBB0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BCFBB0
void ReadPropsBCFBB0(PropsBCFBB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE2014402:
            Fn_71005BA474(&p->mUnk18, in, scope);
            break;
        case 0x29AF9CA1:
            p->mUnk98 = ReadLongHot(in);
            break;
        case 0xCF131D96:
            p->mUnk9C = ReadBoolHot(in);
            break;
        case 0x2E5F1B36:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
