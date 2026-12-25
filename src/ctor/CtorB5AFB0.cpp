// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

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

void Fn_71004ED474(u64, f32, f32) __asm__("Fn_71004ED474");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100864E90(void*, void*) __asm__("Fn_7100864E90");
Result Fn_7100AAA6E0(void*, u64, void*) __asm__("Fn_7100AAA6E0");
u64 Fn_7100B5B394(void*, void*) __asm__("Fn_7100B5B394");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 Fn_ParamsB5B144_Load(void*) __asm__("_ZN12ParamsB5B1444LoadEv");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
void Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct ObjB5AFB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x220];
    u32 mUnk2C0;  // 0x2C0
    u32 mUnk2C4;  // 0x2C4
    u64 mUnk2C8;  // 0x2C8
};

u64 InitB5AFB0(ObjB5AFB0* self, u8* a1);

// 0x7100B5AFB0
u64 InitB5AFB0(ObjB5AFB0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Fn_PruneEntries406FE8(self);
    u64 r1 = Fn_ParamsB5B144_Load(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v0 = self->mUnk30;
        u64 v1 = self->mUnk20;
        new ((frame + 0x0)) Result(Fn_7100AAA6E0(a1, v1, (u8*)v0 + 0x20));
        u64 m0;
        if ((u64)((u64)self + 0x2C0) == (u64)(u64)((frame + 0x0))) {
            u64 v2 = At<u64>(frame, 0x8);  // cold
            m0 = v2;  // cold
        } else {
            u64 v3 = self->mUnk2C8;
            self->mUnk2C0 = 0x0;
            Fn_Free(v3);
            u32 v4 = At<u32>(frame, 0x0);
            u32 v5 = At<u32>(frame, 0x4);
            self->mUnk2C0 = v4;
            u64 v6 = At<u64>(frame, 0x8);
            self->mUnk2C4 = v5;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            self->mUnk2C8 = v6;
            m0 = 0x0;
        }
        Fn_Free(m0);
        u32 v7 = self->mUnk90;
        u64 t0 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v8 = At<u64>((void*)t2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64))v10)(v8);
        u64 v11 = At<u64>((void*)v8, 0x260);
        u64 v12 = At<u64>((void*)v11, 0xF8);
        u64 v13 = self->mUnk30;
        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x50);
        Fn_SoundVoiceHeap_Reserve((u8*)self + 0x2F8, v14);
        u64 v15 = self->mUnk30;
        u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x50);
        if (!((u32)v16 == 0)) {
            u64 v17 = At<u64>((void*)v15, 0x58);
            u64 t3 = (u64)(v16 + (v16 << 1));
            u64 t4 = (u64)(t3 << 3);
            u64 l0 = v17;
            u64 l1 = t4;
            for (;;) {
                u64 r8 = Fn_LookupName632F00(v12, l0, 0x3);
                At<u32>(frame, 0x0) = (u32)r8;
                Fn_7100864E90((u8*)self + 0x2F8, (frame + 0x0));
                u64 t5 = (u64)(l1 - 0x18ull);
                if (l1 != 0x18ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x18);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v18 = self->mUnk9C;
        u64 t6 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v19 = At<u64>((void*)t8, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        Floats2f r10 = ((Floats2f (*)(u64))v21)(v19);
        Fn_71004ED474(v19, 0.0f, r10.f1);
        u64 r12 = Fn_7100B5B394(self, a1);
        return r12;
    }
}
