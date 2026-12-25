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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100ACC834(void*, void*) __asm__("Fn_7100ACC834");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Result Fn_MakeHashedCStr6D7B60(u64) __asm__("_Z20MakeHashedCStr6D7B60PKc");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjACC6C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

u64 InitACC6C8(ObjACC6C8* self, u8* a1);

// 0x7100ACC6C8
u64 InitACC6C8(ObjACC6C8* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xBCA078F7u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    self->mUnk38 = v6;
    if ((u32)(v6 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        Fn_7100ACC834(self, a1);
        u32 v7 = self->mUnk38;
        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v8 = At<u64>((void*)t10, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r3 = ((u64 (*)(u64))v10)(v8);
        u64 v11 = At<u64>((void*)v8, 0x2E8);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>((void*)v14, 0x18);
        u64 m17;
        u64 m15;
        if (v15 == 0) {
            m17 = v14;
            m15 = r3;
        } else {
            u64 v16 = At<u64>((void*)v14, 0x8);
            new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v16));
            u64 r5 = Fn_LookupByKind64DB7C(v13, (frame + 0x0), 0x3);
            self->mUnk40 = (u32)r5;
            u64 r6 = Fn_710041D920((frame + 0x0));
            u64 v17 = self->mUnk30;
            m17 = v17;
            m15 = r6;
        }
        u64 v18 = At<u64>((void*)m17, 0x30);
        u64 m18;
        if (v18 == 0) {
            m18 = m15;
        } else {
            u64 v19 = At<u64>((void*)m17, 0x20);
            new ((frame + 0x0)) Result(Fn_MakeHashedCStr6D7B60(v19));
            u64 r8 = Fn_LookupByKind64DB7C(v13, (frame + 0x0), 0x3);
            self->mUnk3C = (u32)r8;
            u64 r9 = Fn_710041D920((frame + 0x0));
            m18 = r9;
        }
        return m18;
    }
}
