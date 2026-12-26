// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "util/Opaque.h"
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

extern u8 G_71013A3F75[] __asm__("g_71013A3F75");  // ".enable"
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71009742F0(void*, u64, u32, u32, void*) __asm__("Fn_71009742F0");
void Fn_7100AFF8F0(void*, void*) __asm__("Fn_7100AFF8F0");
u64 Fn_7100AFF940(u64, void*, void*) __asm__("Fn_7100AFF940");
void Fn_7100AFF9E0(void*, void*) __asm__("Fn_7100AFF9E0");
void Fn_7100AFFAB0(void*, void*) __asm__("Fn_7100AFFAB0");
void Fn_7100AFFE34(void*, void*) __asm__("Fn_7100AFFE34");
void Fn_7100B00154(void*, void*) __asm__("Fn_7100B00154");
void Fn_AppendString4BA644(void*, void*) __asm__("_Z18AppendString4BA644R6StringRKS_");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_HashedString597B00_C2ERK6St(void*, void*) __asm__("_ZN18HashedString597B00C2ERK6String");
u64 Fn_InitAFFF3C(void*, void*) __asm__("_Z10InitAFFF3CP9ObjAFFF3CPh");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjAFF71C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2C0];
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0x54];
    u32 mUnk354;  // 0x354
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x290];
    u32 mUnk5EC;  // 0x5EC
};

u64 InitAFF71C(ObjAFF71C* self, u8* a1);

// 0x7100AFF71C
u64 InitAFF71C(ObjAFF71C* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_InitAFFF3C(self, a1);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        Fn_7100AFFAB0(self, a1);
        Fn_7100B00154(self, a1);
        u64 v0 = self->mUnk20;
        Fn_71009742F0(a1, v0, 0x0, 0xC, self);
        Fn_7100AFF8F0(self, a1);
        Fn_7100AFFE34(self, a1);
        Fn_7100AFF9E0(self, a1);
        u64 v1 = self->mUnk30;
        Fn_HashedString597B00_C2ERK6St((u8*)self + 0x2E8, (u8*)v1 + 0xC8);
        u32 v2 = self->mUnk5EC;
        u64 t0 = Opaque((u64)((u64)v2 & 0x1FFFFull));
        u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 r11 = Fn_7100490D3C(v3);
        u64 v6 = At<u64>((void*)r11, 0x8);
        u64 v7 = self->mUnk2F8;
        if (!(v7 == 0)) {
            u64 v8 = self->mUnk30;
            new ((loc0 + 0x0)) Result(Fn_MakeString(G_71013A3F75));
            u64 v9 = At<u64>((void*)v8, 0xC8);
            u64 v10 = At<u64>((void*)v8, 0xD0);
            At<u64>(loc18, 0x0) = v9;
            At<u64>(loc18, 0x8) = v10;
            u64 v11 = At<u64>((void*)v8, 0xD8);
            At<u64>(loc18, 0x10) = v11;
            if (v10 != 0) {
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            }
            Fn_AppendString4BA644((loc18 + 0x0), (loc0 + 0x0));
            u64 r14 = Fn_7100AFF940(v6, (loc18 + 0x0), self);
            u64 v12 = At<u64>(loc18, 0x8);
            self->mUnk354 = (u32)r14;
            if (v12 != 0) {
                u32 m6;  // cold
                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m6 = (u32)(t7 != 0x1u);  // cold
                if (!(m6 != 0)) {  // cold
                    u64 v13 = At<u64>(loc18, 0x8);  // cold
                    Fn_Free(v13);  // cold
                }
            }
            u64 v14 = At<u64>(loc0, 0x8);
            if (v14 != 0) {
                u32 m13;  // cold
                u32 t11 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m13 = (u32)(t11 != 0x1u);  // cold
                if (!(m13 != 0)) {  // cold
                    u64 v15 = At<u64>(loc0, 0x8);  // cold
                    Fn_Free(v15);  // cold
                }
            }
        }
        u64 v16 = self->mUnk30;
        u64 r17 = Fn_7100AFF940(v6, (u8*)v16 + 0xE0, self);
        self->mUnk358 = (u32)r17;
        return r17;
    }
}
