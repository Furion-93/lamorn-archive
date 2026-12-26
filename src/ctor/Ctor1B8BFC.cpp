// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 kNoMarks[] __asm__("g_71013D20FC");
u32 Visible(void*, u64, u64, u64) __asm__("Fn_71002D5350");
u64 ResolveTarget(void*, void*, void*, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj1B8BFC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get1B8BFC(Obj1B8BFC* self, u8* a1, u8* a2, u8* a3);

// 0x71001B8BFC
u32 Get1B8BFC(Obj1B8BFC* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(v0, 0xC);
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)v1);
    if (r0 == 0) {
        return r0;
    }
    u64 v2 = self->mUnk08;
    if (At<u8>(v2, 0x14) != 0) {
        u32 v4 = At<u32>(v2, 0xC);
        if (v4 != 1) {
            if (v4 == 3) {  // cold
                u64 v5 = At<u64>(a2, 0);  // cold
                u64 r1 = ((u64 (*)(void*))At<u64>(v5, 0x10))(a2);  // cold
                u32 v8 = At<u32>(self->mUnk08, 0x10);  // cold
                return Visible((u8*)a1 + 0x38, r1, r0, (u64)v8);  // cold
            }  // cold
            if (v4 == 2) {  // cold
                u64 v9 = At<u64>(a2, 0);  // cold
                u64 r3 = ((u64 (*)(void*))At<u64>(v9, 0x10))(a2);  // cold
                u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
                u64 v12 = At<u64>(At<u64>(t0, 0), 0x20);  // cold
                u64 v13 = self->mUnk08;  // cold
                return Visible((u8*)a1 + 0x38, r3, v12, (u64)At<u32>(v13, 0x10));  // cold
            }  // cold
            if (v4 != 0) {  // cold
                return 0;  // cold
            }  // cold
            if ((u64)a3 == 0) {  // cold
                return 0;  // cold
            }  // cold
            u64 v16 = At<u64>(At<u64>(a2, 0), 0x10);  // cold
            u64 r5 = ((u64 (*)(void*))v16)(a2);  // cold
            u64 v17 = At<u64>(a3, 0x8);  // cold
            u32 v19 = At<u32>(self->mUnk08, 0x10);  // cold
            return Visible((u8*)a1 + 0x38, r5, v17, (u64)v19);  // cold
        }
        if ((u64)a3 == 0) {
            return 0;
        }
        u64 v20 = At<u64>(a2, 0);
        u64 v21 = At<u64>(a3, 0x8);
        u64 r7 = ((u64 (*)(void*))At<u64>(v20, 0x10))(a2);
        u32 v24 = At<u32>(self->mUnk08, 0x10);
        return Visible((u8*)a1 + 0x38, v21, r7, (u64)v24);
    }
    u64 v25 = At<u64>(r0, 0xD0);
    u64 v26 = (u64)(s32)At<u32>(r0, 0xC8);
    u64 m9;
    if ((u32)v26 == 0) {
        u64 m0 = v25 != (v25 + (v26 << 2)) ? At<u64>(r0, 0xB0) + (v25 - v25) : (u64)kNoParam;
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v25;
        u64 l1 = v26 << 2;
        for (;;) {
            u32 v28 = At<u32>(l0, 0);
            if (v28 == 0xAFD50F72u) {
                if (l0 != (v25 + (v26 << 2))) {
                    u64 v29 = At<u64>(r0, 0xB0);
                    m3 = v29 + (l0 - v25);
                    break;
                }
                m3 = (u64)kNoParam;
                break;
            }
            u64 t8 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t8;
        }
        m9 = m3;
    }
    u32 v30 = At<u32>(m9, 0);
    u64 m41;
    u64 m34;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v30, 0xAFD50F72u);
    if (!ent0) {
        m34 = 0;
    } else {
        u64 m27;
        u64 m20 = (u64)ent0;
        m27 = m20;
        m34 = m27;
    }
    m41 = m34;
    u64 t13 = (u64)((m41 == 0) ? (u64)kNoMarks : (u64)((u8*)m41 + 0x38));
    u32 v36 = At<u32>(v2, 0x8);
    u32 v37 = At<u32>(t13, 0);
    u32 t14 = (u32)(((u32)(v36 & v37) != 0) ? 1 : 0);
    return (u64)t14;
}
