// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710135003C[] __asm__("g_710135003C");
extern u8 G_71013D6F98[] __asm__("g_71013D6F98");
extern u8 G_71013D6F9C[] __asm__("g_71013D6F9C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101AB2768[] __asm__("g_7101AB2768");
extern u8 G_7101AB2770[] __asm__("g_7101AB2770") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1350234 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
};

u64 Init1350234(Obj1350234* self, u64 a1);

// 0x7101350234
u64 Init1350234(Obj1350234* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk28;
    u64 m52;
    void* m53;
    if ((v0 - 4) >= 4) {
        u64 m33;
        void* m34;
        if (v0 > 3) {
            At<u32>(frame, 0xC) = (u32)a1;
            u8 t1 = __atomic_load_n((u8*)(G_7101AB2770), __ATOMIC_ACQUIRE);
            if ((((u32)t1 >> 0) & 1) == 0) {
                u64 r0 = Fn___cxa_guard_acquire(G_7101AB2770, 0);
                if ((u32)r0 != 0) {
                    At<u64>(G_7101AB2768, 0) = 0;
                    RegisterExitHandler(G_710135003C, G_7101AB2768, gDsoHandle);
                    Fn___cxa_guard_release(G_7101AB2770);
                }
            }
            m33 = (u64)At<u32>(frame, 0xC);
            m34 = G_7101AB2768;
        } else {
            void* m24;
            switch (v0) {
            case 0:
                {
                    m24 = self;
                }
                break;
            case 1:
                {
                    m24 = (u8*)self + 0x8;
                }
                break;
            case 2:
                {
                    m24 = (u8*)self + 0x10;
                }
                break;
            case 3:
                {
                    m24 = (u8*)self + 0x18;
                }
                break;
            }
            m33 = a1;
            m34 = m24;
        }
        m52 = m33;
        m53 = m34;
    } else {
        m52 = a1;
        m53 = (u8*)self + 0x20;
    }
    self->mUnk28 = (u32)m52;
    void* m115;
    if (((u32)m52 - 4) >= 4) {
        void* m96;
        if ((u32)m52 > 3) {
            u8 t3 = __atomic_load_n((u8*)(G_7101AB2770), __ATOMIC_ACQUIRE);
            if ((((u32)t3 >> 0) & 1) == 0) {
                u64 r3 = Fn___cxa_guard_acquire(G_7101AB2770, m52);
                if ((u32)r3 != 0) {
                    At<u64>(G_7101AB2768, 0) = 0;
                    RegisterExitHandler(G_710135003C, G_7101AB2768, gDsoHandle);
                    Fn___cxa_guard_release(G_7101AB2770);
                }
            }
            m96 = G_7101AB2768;
        } else {
            void* m87;
            switch ((u32)m52) {
            case 0:
                {
                    m87 = self;
                }
                break;
            case 1:
                {
                    m87 = (u8*)self + 0x8;
                }
                break;
            case 2:
                {
                    m87 = (u8*)self + 0x10;
                }
                break;
            case 3:
                {
                    m87 = (u8*)self + 0x18;
                }
                break;
            }
            m96 = m87;
        }
        m115 = m96;
    } else {
        m115 = (u8*)self + 0x20;
    }
    u64 v2 = At<u64>(m115, 0);
    if (v2 == 0) {
        return v2;
    }
    u64 v5 = (u64)VtableEntry(v2, 0x18);
    return ((u64 (*)(u64, u64, u64))v5)(v2, At<u64>(m53, 0), v5);
}
