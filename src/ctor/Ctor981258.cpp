// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71012457FC[] __asm__("g_71012457FC");
extern u8 G_7101A0FAD4[] __asm__("g_7101A0FAD4");
extern u8 G_7101A0FAD8[] __asm__("g_7101A0FAD8");
Result Fn_71009813BC(u64, void*) __asm__("Fn_71009813BC");
u64 Fn_71009813C4(void*, u64) __asm__("Fn_71009813C4");
u64 Fn_7100981478(u64) __asm__("Fn_7100981478");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj981258 {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x14];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

u64 Fn_7100981258(Obj981258* self, u64 a1, u8* a2) __asm__("Fn_7100981258");

// 0x7100981258
u64 Fn_7100981258(Obj981258* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u64 r0 = Fn_71009813C4(self, a1);
    u32 v0 = self->mUnk74;
    u32 v1 = At<u32>(a2, 0x0);
    if (!(v0 == v1)) {
        self->mUnk74 = v1;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
        if (!ent0) {
            m3 = 0x0;  // cold
        } else {
            u64 m1;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r1 = Fn_7100981478(m6);
        if (!(r1 == 0)) {
            u64 v5 = At<u64>((void*)r1, 0x30);
            u32 v6 = (u32)At<u8>((void*)v5, 0x2C);
            if (!(v6 == 0)) {
                At<void*>(loc10, 0x8) = G_71012457FC;
                At<void*>(loc10, 0x0) = self;
                At<u64>(loc10, 0x10) = 0x0;
                At<u64>(loc10, 0x18) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_71009813BC(r1, (loc10 + 0x0)));
                u64 v7 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v8 = self->mUnk58;
                if (v8 != v7) {
                    self->mUnk58 = v7;  // cold
                    if (!(v8 == 0)) {  // cold
                        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                        ((void (*)(u64))v10)(v8);  // cold
                        u64 v11 = At<u64>(loc8, 0x0);  // cold
                        if (!(v11 == 0)) {  // cold
                            At<u64>(loc8, 0x0) = 0x0;  // warm 10
                            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 10
                            u64 v13 = At<u64>((void*)v12, 0x8);  // warm 10
                            ((void (*)(u64))v13)(v11);  // warm 10
                        }
                    }
                }
            }
        }
    }
    u64 r5 = Fn_71009813C4(self, a1);
    u32 t4 = (u32)((u32)r0 | ~ (u32)r5);
    u64 m24;
    if (((t4 >> 0) & 1) == 0) {
        self->mUnk80 = 0x0;  // cold
        u32 v14 = At<u32>(G_7101A0FAD4, 0);  // cold
        u64 r6 = Fn_CEntityComponent_SendState(self, (u64)v14, a1);  // cold
        m24 = r6;  // cold
    } else {
        u64 r7 = Fn_71009813C4(self, a1);
        u64 m22;
        if ((((u32)r7 >> 0) & 1) != 0) {
            m22 = r7;
        } else {
            u32 t5 = (u32)((u32)r0 ^ 0x1u);
            u64 m20;
            if (((t5 >> 0) & 1) == 0) {
                self->mUnk84 = 0x0;  // warm 1
                u32 v15 = At<u32>(G_7101A0FAD8, 0);  // warm 1
                u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v15, a1);  // warm 1
                m20 = r8;  // warm 1
            } else {
                m20 = r7;
            }
            m22 = m20;
        }
        m24 = m22;
    }
    return m24;
}
