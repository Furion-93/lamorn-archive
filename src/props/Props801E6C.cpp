// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100802090(CInputStream& in) __asm__("Fn_7100802090");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};

struct Props801E6C {
    Blob12 mUnk00;  // 0x00
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100801E6C
void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3A853144:
            p->mUnk0C = Fn_7100802090(in);
            break;
        case 0x40FAE32E:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0xE7F2EA06:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC6EC6350:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
