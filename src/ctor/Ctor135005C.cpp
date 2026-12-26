// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_710135003C[] __asm__("g_710135003C");
extern u8 G_71013D6F90[] __asm__("g_71013D6F90");
extern u8 G_71013D6F94[] __asm__("g_71013D6F94");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_7101AB2768[] __asm__("g_7101AB2768");
extern u8 G_7101AB2770[] __asm__("g_7101AB2770") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj135005C {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
};

f32 Init135005C(Obj135005C* self, f32 f0, f32 f1);

// 0x710135005C
f32 Init135005C(Obj135005C* self, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk28;
    void* m55;
    f32 m44;
    if ((v0 - 4) >= 4) {
        void* m36;
        f32 m25;
        if (v0 > 3) {
            At<f32>(frame, 0xC) = f0;
            u8 t1 = __atomic_load_n((u8*)(G_7101AB2770), __ATOMIC_ACQUIRE);
            if ((((u32)t1 >> 0) & 1) == 0) {
                u64 r0 = Fn___cxa_guard_acquire(G_7101AB2770);
                if ((u32)r0 != 0) {
                    At<u64>(G_7101AB2768, 0) = 0;
                    RegisterExitHandler(G_710135003C, G_7101AB2768, gDsoHandle);
                    Fn___cxa_guard_release(G_7101AB2770);
                }
            }
            f32 v1 = At<f32>(frame, 0xC);
            m36 = G_7101AB2768;
            m25 = v1;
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
            m36 = m24;
            m25 = f0;
        }
        m55 = m36;
        m44 = m25;
    } else {
        m55 = (u8*)self + 0x20;
        m44 = f0;
    }
    u64 v2 = At<u64>(m55, 0);
    if (v2 != 0) {
        ((void (*)(u64, f32))VtableEntry(v2, 0x30))(v2, m44);
        u64 v5 = At<u64>(m55, 0);
        ((void (*)(u64, f32))VtableEntry(v5, 0x20))(v5, f1);
    }
    u32 v8 = self->mUnk28;
    void* m135;
    if ((v8 - 4) >= 4) {
        void* m116;
        if (v8 > 3) {
            u8 t3 = __atomic_load_n((u8*)(G_7101AB2770), __ATOMIC_ACQUIRE);
            if ((((u32)t3 >> 0) & 1) == 0) {
                u64 r5 = Fn___cxa_guard_acquire(G_7101AB2770);
                if ((u32)r5 != 0) {
                    At<u64>(G_7101AB2768, 0) = 0;
                    RegisterExitHandler(G_710135003C, G_7101AB2768, gDsoHandle);
                    Fn___cxa_guard_release(G_7101AB2770);
                }
            }
            m116 = G_7101AB2768;
        } else {
            void* m105;
            switch (v8) {
            case 0:
                {
                    m105 = self;
                }
                break;
            case 1:
                {
                    m105 = (u8*)self + 0x8;
                }
                break;
            case 2:
                {
                    m105 = (u8*)self + 0x10;
                }
                break;
            case 3:
                {
                    m105 = (u8*)self + 0x18;
                }
                break;
            }
            m116 = m105;
        }
        m135 = m116;
    } else {
        m135 = (u8*)self + 0x20;
    }
    u64 v9 = At<u64>(m135, 0);
    if (v9 == 0) {
        return 0.0f;
    }
    u64 v11 = (u64)VtableEntry(v9, 0x50);
    return ((f32 (*)(u64, u64, f32))v11)(v9, v11, JUNK_S(0));
}
