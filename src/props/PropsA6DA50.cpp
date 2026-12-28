// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");

struct PropsA6DA50 {
    u8 _00[0x8];
    u8 mList08[0x20];        // 0x08
    u8 mList28[0x20];        // 0x28
    u8 mList48[0x20];        // 0x48
    StreamString mString68;  // 0x68
    StreamString mString80;  // 0x80
    u32 mFlags98;            // 0x98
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
            ReadSharedList7C3E40(&p->mList08, in, scope);
            break;
        case 0x4EE91A9E:
            ReadSharedList7C3E40(&p->mList28, in, scope);
            break;
        case 0x29F82993:
            ReadSharedList7C3E40(&p->mList48, in, scope);
            break;
        case 0x6E39FAE4:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags98 = tmp;
            }
            break;
        case 0xDD9863BF:
            ReadString(&p->mString80, in, scope);  // count 1
            break;  // count 1
        case 0xD772581C:
            ReadString(&p->mString68, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
