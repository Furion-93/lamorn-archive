// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsACB458 {
    Blob48 mUnk00;  // 0x00
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void ReadPropsACB458(PropsACB458* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100ACB458
[[gnu::cold]] void ReadPropsACB458(PropsACB458* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7220638C:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x1DE55DAF:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x2D7B2DD1:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
