// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100FAF6D0[] __asm__("g_7100FAF6D0");
Result Fn_71008E34E4(u64, void*, u64, u64, f32) __asm__("Fn_71008E34E4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjC27158 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x27];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
};

u64 InitC27158(ObjC27158* self, u8* a1);

// 0x7100C27158
u64 InitC27158(ObjC27158* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u32 r1 = Fn_LookupValue3ADE40(v0, 0xDF31EC16);
    u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r1);
    u64 m0;
    if (r2 == 0) {
        m0 = r2;
    } else {
        u64 v1 = At<u64>((void*)r2, 0x148);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x128);
        u64 r3 = ((u64 (*)(u64))v3)(v1);
        u32 t0 = (u32)((r3 != 0x0ull) ? 1 : 0);
        self->mUnk98 = (u8)t0;
        m0 = r3;
    }
    u64 v4 = self->mUnk30;
    u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x28);
    if (!((u32)v5 == 0)) {
        u64 v6 = At<u64>((void*)v4, 0x30);
        u64 t1 = (u64)(v5 + (v5 << 1));
        u64 t2 = (u64)(t1 << 4);
        u64 l0 = t2;
        u64 l1 = (u64)((u64)v6 + 0x2D);
        for (;;) {
            u32 v7 = (u32)At<u8>((void*)l1, 0x0);
            if (v7 != 0) {
                self->mUnkD0 = 0x1;  // cold
                break;
            } else {
                u64 t3 = (u64)(l0 - 0x30ull);
                if (l0 != 0x30ull) {
                    u64 nl0 = t3;
                    u64 nl1 = (u64)((u64)l1 + 0x30);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v8 = (u32)At<u8>((void*)v4, 0x43);
    u64 m14;
    if (v8 != 0) {
        f32 v9 = At<f32>((void*)v4, 0x38);  // warm 1
        At<void*>(loc8, 0x0) = self;  // warm 1
        At<void*>(loc8, 0x8) = G_7100FAF6D0;  // warm 1
        At<u64>(loc8, 0x10) = 0x0;  // warm 1
        At<u64>(loc8, 0x18) = 0x0;  // warm 1
        f32 t4 = (f32)__builtin_bit_cast(s32, v9);  // warm 1
        self->mUnkC0 = t4;  // warm 1
        u32 v10 = At<u32>((void*)v4, 0x3C);  // warm 1
        u32 t5 = (u32)(v10 + 0x1u);  // warm 1
        u64 t6 = (u64)(a1) + 0x6F0268ull;  // warm 1
        u64 v11 = At<u64>((void*)t6, 0x0);  // warm 1
        new ((loc28 + 0x0)) Result(Fn_71008E34E4(v11, (loc8 + 0x0), (u64)t5, 0x480, 0.0f));  // warm 1
        u64 v12 = At<u64>(loc28, 0x0);  // warm 1
        At<u64>(loc28, 0x0) = 0x0;  // warm 1
        u64 v13 = self->mUnkC8;  // warm 1
        u64 m13;  // warm 1
        if ((u8*)v13 == (u8*)v12) {  // warm 1
            m13 = v13;  // warm 1
        } else {
            self->mUnkC8 = v12;  // warm 1
            u64 m12;  // warm 1
            if (v13 == 0) {  // warm 1
                m12 = v13;  // warm 1
            } else {
                u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
                ((void (*)(u64))v15)(v13);  // warm 1
                u64 v16 = At<u64>(loc28, 0x0);  // warm 1
                u64 m10;  // warm 1
                if (v16 == 0) {  // warm 1
                    m10 = v16;  // warm 1
                } else {
                    At<u64>(loc28, 0x0) = 0x0;  // warm 1
                    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                    u64 v18 = At<u64>((void*)v17, 0x8);  // warm 1
                    u64 r6 = ((u64 (*)(u64))v18)(v16);  // warm 1
                    m10 = r6;  // warm 1
                }
                m12 = m10;  // warm 1
            }
            m13 = m12;  // warm 1
        }
        m14 = m13;  // warm 1
    } else {
        m14 = m0;
    }
    return m14;
}
