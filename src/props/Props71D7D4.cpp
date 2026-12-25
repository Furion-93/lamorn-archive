// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710071D9B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D9B0");
u32 Fn_710071DB50(CInputStream& in) __asm__("Fn_710071DB50");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props71D7D4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
};

void Fn_710071D7D4(Props71D7D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710071D7D4");

// 0x710071D7D4
void Fn_710071D7D4(Props71D7D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 2152
        u16 size = ReadShortHot(in);  // count 2152
        switch (id) {  // count 2152
        case 0x251BE819:
            Fn_ReadBool(&p->mUnk20, in, scope);  // count 32
            break;  // count 32
        case 0xCCB4659D:
            Fn_710071D9B0(&p->mUnk08, in, scope);
            break;
        case 0xAA21B9FE:
            p->mUnk1C = Fn_710071DB50(in);  // count 8
            break;  // count 8
        case 0x9BA981AF:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 444
            break;  // count 444
        case 0x6BAB6FF2:
            Fn_ReadBool(&p->mUnk21, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
