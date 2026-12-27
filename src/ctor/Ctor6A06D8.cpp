// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
bool Fn_71006A082C(u64, u64, f32) __asm__("Fn_71006A082C");
u64 CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 FindCastEntity6A0864(u64, u64) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");

struct Obj6A06D8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

bool Fn_71006A06D8(Obj6A06D8* self, u64 a1) __asm__("Fn_71006A06D8");

// 0x71006A06D8
bool Fn_71006A06D8(Obj6A06D8* self, u64 a1) {  // hot
    u64 r0 = FindCastEntity6A0864(self->mUnk20, a1);
    u64 r1 = CastEntity6A07E4(r0);
    bool m35;
    if (r1 == 0) {
        m35 = false;
    } else {
        u32 v1 = At<u32>(r1, 0x48);
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m35 = false;
        } else {
            u64 v5 = At<u64>((u8*)((u64)ent0), 0x20);
            if (v5 == 0) {
                m35 = false;
            } else {
                u32 v11 = ((const ParamSet*)(v5))->GetCounted(0x10F0704Au);  // inline GetCounted
                bool m17;
                if ((u32)(v11 + 1) == 0) {
                    m17 = false;
                } else {
                    u64 r2 = Fn_71006A082C(r1, a1, At<f32>((u8*)self->mUnk30, 0x2E8));
                    m17 = !((r2) & 1);
                }
                m35 = m17;
            }
        }
    }
    return m35;
}
