// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 RegistryOf(u64) __asm__("Fn_7100063580");
u64 Fn_710012C764(u64, u64, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710012C764");
void Register(u64, void*) __asm__("Fn_71001C0B60");
bool Fn_7100213190(u64, void*, u64, u64) __asm__("Fn_7100213190");
Pair2 Fn_710021325C(void*, u64, void*, u64) __asm__("Fn_710021325C");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");
void LockMutex(void*, u64, u64, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj212FE8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x21];
    u8 mUnkE9;  // 0xE9
    u8 mUnkEA;  // 0xEA
};

u64 Fn_7100212FE8(Obj212FE8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100212FE8");

// 0x7100212FE8
u64 Fn_7100212FE8(Obj212FE8* self, u64 a1, u64 a2, u64 a3) {
    u32 t0 = self->mUnk1C & 0xF8u;
    u8* v1 = (u8*)self->mUnk20;
    u32 v2 = self->mUnkE9;
    u64 m26;
    u64 m27;
    u64 m28;
    if (v2 == 0) {
        m26 = a1;
        m27 = a2;
        m28 = a3;
    } else {
        u64 v3 = self->mUnkC0;
        self->mUnkE9 = 0;
        u64 m9;
        u64 m10;
        u64 m11;
        if (v3 == 0) {
            m9 = a1;
            m10 = a2;
            m11 = v3;
        } else {
            Pair2 p0 = Fn_710021325C(self, a1, At<u8*>(v1, 0x38) + 0x30, v3);
            u64 r0 = p0.x;
            m9 = p0.y;
            m10 = 0;
            m11 = 0;
        }
        m26 = m9;
        m27 = m10;
        m28 = m11;
    }
    u32 v5 = self->mUnkEA;
    u64 v6 = self->mUnkC0;
    u32 m41;
    u32 m39;
    u64 m99;
    u64 m102;
    if (t0 != 0xD8u || v5 == 0) {
        u32 v7 = At<u8>(v6, 0x48);
        if (!(((v7 >> 1) & 1) == 0)) {
            m41 = v7;
            m39 = 0;
            goto tail0;
        }
    } else {
        u32 v8 = At<u8>(v6, 0x48);
        f32 v9 = At<f32>(v6, 0xA4);
        bool t2 = ((u32)(v8 & 2) == 0);
        if (!((v9 > 0.0f) ^ t2)) {
            m41 = v8;
            m39 = (v9 > 0.0f) << 1;
            goto tail0;
        }
    }
    m99 = m27;
    m102 = m28;
    goto tail1;
    tail0:;
    {
        u32 t7 = (m41 & 0xFFFFFFFDu) | m39;
        At<u8>(v6, 0x48) = (u8)t7;
        u64 m77;
        u64 m80;
        if (((m41 >> 2) & 1) != 0) {
            m77 = m27;
            m80 = m28;
        } else {
            u64 m55;
            u64 m58;
            if ((t7 & 3) != 3) {
                m55 = m27;
                m58 = m28;
            } else {
                u64 l0 = At<u64>(v6, 0x28);
                for (;;) {
                    u64 v11 = At<u64>(l0, 0);
                    if (v11 == 0) {
                        break;
                    }
                    l0 = v11;
                }
                LockMutex((u8*)l0 + 0x78, m26, m27, m28);
                u64 v12 = At<u64>(l0, 0x30);
                At<u64>(v6, 0x18) = v12;
                At<u64>(v6, 0x20) = 0;
                if (v12 != 0) {
                    At<u64>(v12, 0x20) = v6;
                }
                At<void*>(l0, 0x38) = At<u8*>(l0, 0x38) + 0x1;
                if (At<u64>(l0, 0x28) == 0) {
                    At<u64>(l0, 0x28) = v6;
                }
                if (At<u64>(l0, 0x30) == v12) {
                    At<u64>(l0, 0x30) = v6;
                }
                u8* r2 = (u8*)RegistryOf(l0);
                Register(At<u64>(r2, 0), (u8*)v6 + 0x38);
                UnlockMutex((u8*)l0 + 0x78);
                u32 v17 = At<u8>(v6, 0x48);
                At<u8>(v6, 0x48) = (u8)(v17 | 4);
                m55 = 0;
                m58 = 0;
            }
            m77 = m55;
            m80 = m58;
        }
        m99 = m77;
        m102 = m80;
    }
    tail1:;
    u64 v18 = self->mUnkC0;
    u64 v19 = At<u64>(v1, 0x38);
    bool r5 = Fn_7100213190(v19, (u8*)v18 + 0x110, m99, m102);
    if (!r5) {
        At<u8>(v18, 0x60) = 1;
        Floats4f r6 = RawMemcpy((u8*)v18 + 0x110, v19, 0x30);
        return Fn_710012C764(v18, v19, r6.f0, r6.f1, r6.f2, r6.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
    }
    return r5;
}
