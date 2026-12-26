// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710182F098[] __asm__("g_710182F098");
extern u8 G_710182F428[] __asm__("g_710182F428");
extern u8 G_710182F558[] __asm__("g_710182F558");
extern u8 G_710182F568[] __asm__("g_710182F568") __attribute__((aligned(8)));
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
void Fn_71007AB3E0(void*, void*) __asm__("Fn_71007AB3E0");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj325E90;

struct Arg1_325E90 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u32 Fn_7100325E90(Obj325E90* self, Arg1_325E90* a1) __asm__("Fn_7100325E90");

// 0x7100325E90
u32 Fn_7100325E90(Obj325E90* self, Arg1_325E90* a1) {
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = a1->mUnk38;
    u32 m11;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);  // cold
        m11 = (u32)__builtin_bswap32((u32)r0);  // cold
    } else {
        u32 v1 = (u32)a1->mUnk29;
        At<u32>(loc1C, 0) = 0;
        u32 m7;
        if (v1 == 0) {
            CInputStream_Read(a1, loc1C, 4, 0);  // warm 1
            u32 v2 = a1->mUnk38;  // warm 1
            u32 v3 = At<u32>(loc1C, 0);  // warm 1
            u32 m0;  // warm 1
            if (v2 != 0) {  // warm 1
                m0 = v3;  // warm 1
            } else {
                m0 = (u32)__builtin_bswap32(v3);  // warm 1
            }
            m7 = m0;  // warm 1
        } else {
            u8* v4 = (u8*)a1->mUnk20;
            u64 v5 = a1->mUnk08;
            u8* t2 = (u8*)((u64)(v4) + v5);
            u32 v6 = At<u32>(t2, 0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
            m7 = v6;
        }
        m11 = m7;
    }
    u8 t3 = __atomic_load_n((u8*)(G_710182F568), __ATOMIC_ACQUIRE);
    u32 m21;
    if ((((u32)t3 >> 0) & 1) == 0) {
        u64 r2 = Fn___cxa_guard_acquire(G_710182F568);  // warm 1
        u32 m18;  // warm 1
        if ((u32)r2 == 0) {  // warm 1
            m18 = m11;  // warm 1
        } else {
            At<u32>(loc18, 0) = m11;  // warm 1
            At<u64>(G_710182F558, 0) = 0;  // warm 1
            At<u64>(G_710182F558, 0x8) = 0;  // warm 1
            Fn_71007AB3E0(Vtable_710182F098, G_710182F428);  // warm 1
            At<void*>(G_710182F558, 0) = Vtable_710182F098;  // warm 1
            At<u64>(G_710182F558, 0x8) = 0x72;  // warm 1
            u32 v8 = At<u32>(loc18, 0);  // warm 1
            Fn___cxa_guard_release(G_710182F568);  // warm 1
            m18 = v8;  // warm 1
        }
        m21 = m18;  // warm 1
    } else {
        m21 = m11;
    }
    u64 v9 = At<u64>(G_710182F558, 0);
    u64 v10 = At<u64>(G_710182F558, 0x8);
    u64 t4 = v9 + (v10 << 3);
    u64 m29;
    if ((s64)v10 < (s64)1) {
        m29 = v9;
    } else {
        u64 m27;
        u64 l0 = v10 & 0x1FFFFFFFFFFFFFFFull;
        u64 l1 = v9;
        for (;;) {
            u64 t6 = l0 >> 1;
            u64 t8 = l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t9 = l1 + (t6 << 3);
            u32 v11 = At<u32>(t9, 0x4);
            u64 t10 = t9 + 8;
            u64 t11 = (v11 < m21) ? t8 : t6;
            u64 t12 = (v11 < m21) ? t10 : l1;
            if ((s64)t11 > (s64)0) {
                l0 = t11;
                l1 = t12;
                continue;
            } else {
                m27 = t12;
                break;
            }
        }
        m29 = m27;
    }
    u32 m31;
    if (m29 == t4) {
        m31 = 0xFFFFFFFF;
    } else {
        u32 v12 = At<u32>(m29, 0x4);
        u32 m30;
        if (v12 <= m21) {
            m30 = At<u32>(m29, 0);  // warm 1
        } else {
            m30 = 0xFFFFFFFF;
        }
        m31 = m30;
    }
    return m31;
}
