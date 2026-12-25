// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");

struct ObjCAE320 {
    u8 mData[1];
};

u32 GetCAE320(ObjCAE320* self, u8* a1);

// 0x7100CAE320
u32 GetCAE320(ObjCAE320* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x387CD84Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];  // cold
                if (l0 == t4) {  // cold
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {  // cold
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x387CD84Eu);
    if (!ent0) {
        u64 r2 = Fn_GetHashVal43BB0(0xE);
        return Fn_71000592D0((u8*)self + 0x6F0310, r2, (u8*)self + 0x6F0480, 0x1);
    } else {
        u64 v6 = (u64)ent0;  // warm 1
        u32 v13 = (u32)At<u8>((void*)v6, 0x1B4);  // warm 1
        if (v13 != 0) {  // warm 1
            return 0x0;  // warm 1
        } else {  // warm 1
            u64 r14 = Fn_GetHashVal43BB0(0xE);  // warm 1
            return Fn_71000592D0((u8*)self + 0x6F0310, r14, (u8*)self + 0x6F0480, 0x1);  // warm 1
        }
    }
}
