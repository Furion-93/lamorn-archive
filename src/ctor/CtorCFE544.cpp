// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100244684(u64, u64) __asm__("Fn_7100244684");

struct ObjCFE544 {
    u8 mData[1];
};

u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2);

// 0x7100CFE544
u32 GetCFE544(ObjCFE544* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    if (r0 == 0) {
        return 0x0;  // cold
    } else {
        u64 v2 = At<u64>((void*)r0, 0x0);
        if (v2 == 0) {
            return 0x0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u8* m11;
            if ((u32)v4 == 0) {
                u64 t0 = (u64)(v3 + (v4 << 2));  // cold
                u8* m0;  // cold
                if (v3 == t0) {  // cold
                    m0 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
                } else {
                    u64 v5 = At<u64>((void*)v2, 0xB0);
                    u64 t1 = (u64)(v3 - v3);
                    u64 t2 = (u64)(v5 + t1);
                    m0 = (u8*)(t2);
                }
                m11 = m0;  // cold
            } else {
                u64 t3 = (u64)(v4 << 2);  // warm 300
                u8* m4;  // warm 300
                u8* l0 = (u8*)(v3);  // warm 300
                u64 l1 = t3;  // warm 300
                for (;;) {  // warm 300
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u8* nl0 = l0 + 0x4;
                    u32 v6 = At<u32>(l0, 0x0);
                    if (v6 == 0xF6B8017Fu) {
                        u64 t4 = (u64)(v3 + (v4 << 2));
                        if ((u64)l0 == t4) {
                            m4 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0xB0);
                            u64 t5 = (u64)((u64)l0 - v3);
                            u64 t6 = (u64)(v7 + t5);
                            m4 = (u8*)(t6);
                            break;
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u8*)((u64)(u64)G_71013CE3C0);
                            break;
                        }
                    }
                }
                m11 = m4;  // warm 300
            }
            u32 v8 = At<u32>(m11, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0xF6B8017Fu);
            if (!ent0) {
                return 0x0;  // cold
            } else {
                u64 v9 = (u64)ent0;
                return Fn_7100244684(v9, a1);
            }
        }
    }
}
