// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob128 {
    u8 mData[128];
};

struct Props8F1060 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
};

void Fn_71008F1060(Props8F1060* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F1060");

// 0x71008F1060
void Fn_71008F1060(Props8F1060* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x23924B3D:
            Fn_71005BA474(&p->mUnk08, in, scope);
            break;
        case 0x9115EBBA:
            Fn_ReadProperty(&p->mUnk90, in, scope);  // count 100
            break;  // count 100
        case 0x3A940179:
            Fn_ReadProperty(&p->mUnk88, in, scope);  // count 2
            break;  // count 2
        case 0x3469E5CA:
            Fn_ReadBool(&p->mUnk94, in, scope);  // count 2
            break;  // count 2
        case 0xCB4D7E99:
            Fn_ReadProperty(&p->mUnk8C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
