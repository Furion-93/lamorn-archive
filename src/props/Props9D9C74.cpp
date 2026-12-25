// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100784554(void* out, CInputStream& in) __asm__("Fn_7100784554");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props9D9C74 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71009D9C74(Props9D9C74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D9C74");

// 0x71009D9C74
void Fn_71009D9C74(Props9D9C74* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4804971F:
            {
                Blob4 tmp;
                Fn_7100784554(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x875C5B33:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 100
            break;  // count 100
        case 0x0C78DEE8:
            p->mUnk0C = Fn_ReadEnum5D5A50(in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
