// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadArrayA7B1F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7B1F0");
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProps8CE4CC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8CE4CCP11Props8CE4CCR12CInputStreamRK14LooseDataScope");

struct PropsA7AF50 {
    u8 _00[0x8];
    u8 mArray08[0x20];      // 0x08
    u8 mProps28[0x80];      // 0x28
    u8 mPropsA8[0x80];      // 0xA8
    u8 mProps128[0x4];      // 0x128
    u8 mProps12C[0x4];      // 0x12C
    IdAndGuid mIdGuid130;   // 0x130
    IdAndGuid mIdGuid144;   // 0x144
    u8 mProps158[0xA8];     // 0x158
    StreamCurve mCurve200;  // 0x200
    StreamCurve mCurve230;  // 0x230
    StreamCurve mCurve260;  // 0x260
    u8 mUnk290[0x1];        // 0x290
};

void ReadPropsA7AF50(PropsA7AF50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7AF50");

// 0x7100A7AF50
[[gnu::cold]] void ReadPropsA7AF50(PropsA7AF50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x9B25DA56:
            ReadArrayA7B1F0(&p->mArray08, in, scope);  // count 1000
            break;  // count 1000
        case 0xB7216DAB:
            ReadProps5BA474(&p->mProps28, in, scope);  // count 1000
            break;  // count 1000
        case 0xB3FE8D97:
            ReadProps5BA474(&p->mPropsA8, in, scope);  // count 1000
            break;  // count 1000
        case 0x5FD4384D:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid130 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x4CDD9E2E:
            ReadProperties34A6E4(&p->mProps128, in, scope);  // count 1000
            break;  // count 1000
        case 0xFE1A6BB9:
            ReadProperties34A6E4(&p->mProps12C, in, scope);  // count 1000
            break;  // count 1000
        case 0x7B3379D3:
            ReadProps8CE4CC(&p->mProps158, in, scope);  // count 1000
            break;  // count 1000
        case 0x0BBEA0F3:
            ReadCurveInto(&p->mCurve200, in, scope);  // count 1000
            break;  // count 1000
        case 0x396EAD71:
            ReadCurveInto(&p->mCurve230, in, scope);  // count 1000
            break;  // count 1000
        case 0xF43672E7:
            ReadCurveInto(&p->mCurve260, in, scope);  // count 1000
            break;  // count 1000
        case 0xF8CC922A:
            Fn_71004C7AD8(&p->mUnk290, in, scope);  // count 1000
            break;  // count 1000
        case 0x894ECDB9:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid144 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
