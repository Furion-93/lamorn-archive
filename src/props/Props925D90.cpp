// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7101032B80(CInputStream& in) __asm__("Fn_7101032B80");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};

struct Props925D90 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void Fn_7100925D90(Props925D90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100925D90");

// 0x7100925D90
void Fn_7100925D90(Props925D90* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort(); // hot
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD72B9B16:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xCCEE6177:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        case 0x737EE484:
            p->mUnk10 = Fn_7101032B80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
