// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003B45F4(u64, void*, void*, u64) __asm__("Fn_71003B45F4");
Result Fn_71003B68B0(void*, u64, u64, u64, u64, void*, u64) __asm__("Fn_71003B68B0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3B3ED0 {
    u8 mData[1];
};

void Init3B3ED0(Obj3B3ED0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7);

// 0x71003B3ED0
void Init3B3ED0(Obj3B3ED0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7) {
    alignas(16) u8 loc40[0x30];
    alignas(16) u8 loc0[0x40];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // warm 300
        u64 m0;  // warm 300
        if (v0 == t0) {  // warm 300
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;  // warm 300
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x664F43DFu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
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
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)self, v5, 0x664F43DFu);
    if (ent0) {
        u64 v6 = (u64)ent0;
        u32 v11 = (u32)At<u8>(a7, 0x38);
        At<u8>(loc0, 0x38) = (u8)v11;
        if (!(v11 == 0)) {
            Fn_memcpy((loc0 + 0x0), a7, 0x24);
            u32 v12 = (u32)At<u8>(a7, 0x30);
            At<u8>(loc0, 0x30) = (u8)v12;
            if (!(v12 == 0)) {
                u64 v13 = At<u64>(a7, 0x24);
                At<u64>(loc0, 0x24) = v13;
                u32 v14 = At<u32>(a7, 0x2C);
                At<u32>(loc0, 0x2C) = v14;
            }
        }
        new ((loc40 + 0x0)) Result(Fn_71003B68B0(a1, a2, a3, a4, a5, (loc0 + 0x0), a6));
        Fn_71003B45F4(v6, self, (loc40 + 0x0), 0x2);
    }
}
