// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");

struct PropsA6DA50 {
    u8 _00[0x8];
    u8 mUnk08[0x20];      // 0x08
    u8 mUnk28[0x20];      // 0x28
    u8 mUnk48[0x20];      // 0x48
    StreamString mUnk68;  // 0x68
    StreamString mUnk80;  // 0x80
    u32 mUnk98;           // 0x98
};

void ReadPropsA6DA50(PropsA6DA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6DA50");

// 0x7100A6DA50
void ReadPropsA6DA50(PropsA6DA50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF649AD2D:
            Fn_71007C3E40(&p->mUnk08, in, scope);
            break;
        case 0x4EE91A9E:
            Fn_71007C3E40(&p->mUnk28, in, scope);
            break;
        case 0x29F82993:
            Fn_71007C3E40(&p->mUnk48, in, scope);
            break;
        case 0x6E39FAE4:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0xDD9863BF:
            ReadString(&p->mUnk80, in, scope);  // count 1
            break;  // count 1
        case 0xD772581C:
            ReadString(&p->mUnk68, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
