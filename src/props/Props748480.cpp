// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100748670(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100748670");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};

struct Props748480 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob12 mUnk28;  // 0x28
    Blob1 mUnk34;  // 0x34
};

void ReadProps748480(Props748480* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100748480
void ReadProps748480(Props748480* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD8144C07:
            Fn_7100748670(&p->mUnk08, in, scope);
            break;
        case 0x88CBB6FC:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x4BAEB65C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
