// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71004C8C64[] __asm__("g_71004C8C64");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710189ED18[] __asm__("g_710189ED18") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710189EDBC[] __asm__("g_710189EDBC");
extern u8 G_710189EE20[] __asm__("g_710189EE20") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj616C70 {
    u8 mData[1];
};

void* Fn_7100616C70(Obj616C70* self) __asm__("Fn_7100616C70");

// 0x7100616C70
void* Fn_7100616C70(Obj616C70* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = At<u32>((void*)v0, 0x74);
    void* m108;
    if (v1 == 0) {
        u8 t1 = __atomic_load_n((u8*)(G_710189EE20), __ATOMIC_ACQUIRE);  // warm 1
        if ((((u32)t1 >> 0) & 1) == 0) {  // warm 1
            u64 r0 = Fn___cxa_guard_acquire(G_710189EE20);  // cold
            if (!((u32)r0 == 0)) {  // cold
                Fn_memset(G_710189ED18, 0x0, 0xF8);  // cold
                At<void*>(G_710189ED18, 0xA0) = (G_710189ED18 + 0xC);  // cold
                At<void*>(G_710189ED18, 0xE8) = (G_710189EDBC + 0x10);  // cold
                At<u64>(G_710189ED18, 0xD8) = 0x0;  // cold
                At<u64>(G_710189ED18, 0xE0) = 0x0;  // cold
                At<u64>(G_710189ED18, 0xF8) = 0x0;  // cold
                At<u64>(G_710189ED18, 0x100) = 0x0;  // cold
                Fn_7100015B50(G_71004C8C64, G_710189ED18, G_71017725E0);  // cold
                Fn___cxa_guard_release(G_710189EE20);  // cold
            }
        }
        m108 = G_710189ED18;  // warm 1
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 v3 = At<u64>((void*)v0, 0x60);
        u64 v4 = (u64)(s32)At<u32>((void*)v0, 0x70);
        u64 t2 = (u64)(v3 - v4);
        u64 t3 = (u64)((v3 < v4) ? v3 : t2);
        u64 t4 = (u64)((u8*)v2) + (t3 << 2);
        u32 v5 = At<u32>((void*)t4, 0x0);
        void* m102;
        void* m95;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)self, v5, 0x88E7782u);
        if (!ent0) {
            u8 t9 = __atomic_load_n((u8*)(G_710189EE20), __ATOMIC_ACQUIRE);  // cold
            if ((((u32)t9 >> 0) & 1) == 0) {  // cold
                u64 r8 = Fn___cxa_guard_acquire(G_710189EE20);  // cold
                if (!((u32)r8 == 0)) {  // cold
                    Fn_memset(G_710189ED18, 0x0, 0xF8);  // cold
                    At<void*>(G_710189ED18, 0xA0) = (G_710189ED18 + 0xC);  // cold
                    At<void*>(G_710189ED18, 0xE8) = (G_710189EDBC + 0x10);  // cold
                    At<u64>(G_710189ED18, 0xD8) = 0x0;  // cold
                    At<u64>(G_710189ED18, 0xE0) = 0x0;  // cold
                    At<u64>(G_710189ED18, 0xF8) = 0x0;  // cold
                    At<u64>(G_710189ED18, 0x100) = 0x0;  // cold
                    Fn_7100015B50(G_71004C8C64, G_710189ED18, G_71017725E0);  // cold
                    Fn___cxa_guard_release(G_710189EE20);  // cold
                }
            }
            m95 = G_710189ED18;  // cold
        } else {
            void* m88;
            void* m81;
            void* m74;
            u64 v6 = (u64)ent0;
            u64 v11 = At<u64>((void*)v6, 0x30);
            m74 = (u8*)v11 + 0x20;
            m81 = m74;
            m88 = m81;
            m95 = m88;
        }
        m102 = m95;
        m108 = m102;
    }
    return m108;
}
