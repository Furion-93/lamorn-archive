// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71007B4FC0(CInputStream& in) __asm__("Fn_71007B4FC0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA7E760 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void Fn_7100A7E760(PropsA7E760* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7E760");

// 0x7100A7E760
void Fn_7100A7E760(PropsA7E760* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 333
        u16 size = in.ReadShort();  // count 333
        switch (id) {  // count 333
        case 0x03F1E720:
            p->mUnk0C = Fn_71007B4FC0(in);  // count 333
            break;  // count 333
        case 0x1F1649CA:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x14C963B2:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
