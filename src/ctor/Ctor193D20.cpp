// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj193D20 {
    u8 mData[1];
};

struct Ret193D20 {
    u8 mPad0[0x18];
};

Ret193D20 Fn_7100193D20(Obj193D20* self) __asm__("Fn_7100193D20");

// 0x7100193D20
Ret193D20 Fn_7100193D20(Obj193D20* self) {
    Ret193D20 ret;
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m69;
    if (v1 == 0) {
        m69 = G_71013C0168;  // cold
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u64 t8 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x97E16E10u) {
                    u64 t5 = (u64)(v2 + (v3 << 2));
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);  // cold
                        u64 t6 = (u64)(l0 - v2);  // cold
                        u64 t7 = (u64)(v6 + t6);  // cold
                        m4 = t7;  // cold
                        break;  // cold
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        void* m63;
        void* m57;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x97E16E10u);
        if (!ent0) {
            m57 = G_71013C0168;  // cold
        } else {
            void* m51;
            void* m45;
            void* m39;
            void* m33;
            u64 v8 = (u64)ent0;
            u8 t13 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
            if ((((u32)t13 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                if (!((u32)r2 == 0)) {  // cold
                    Fn_memcpy(G_710190F798, G_71013C0168, 0x30);  // cold
                    Fn___cxa_guard_release(G_710190F7C8);  // cold
                }
            }
            u32 v15 = (u32)At<u8>((void*)v8, 0x11C);
            void* m27;
            if (v15 != 0) {
                m27 = (u8*)v8 + 0xEC;  // cold
            } else {
                m27 = G_710190F798;
            }
            m33 = m27;
            m39 = m33;
            m45 = m39;
            m51 = m45;
            m57 = m51;
        }
        m63 = m57;
        m69 = m63;
    }
    Fn_memcpy(&ret, m69, 0x30);
    return ret;
}
