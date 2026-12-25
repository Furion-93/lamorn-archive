// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71008EFA60(CInputStream& in) __asm__("Fn_71008EFA60");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob40 {
    u8 mData[40];
};

struct Props8EF96C {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob4 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

void Fn_71008EF96C(Props8EF96C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EF96C");

// 0x71008EF96C
void Fn_71008EF96C(Props8EF96C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD58E0278:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);
            break;
        case 0x0EC91192:
            p->mUnk34 = Fn_71008EFA60(in);  // count 100
            break;  // count 100
        case 0x1304C76D:
            {
                Blob4 tmp;  // count 10
                Fn_ReadByteFlags(&tmp, in);  // count 10
                p->mUnk30 = tmp;  // count 10
            }
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
