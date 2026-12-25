// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_7100C2B3D4[] __asm__("g_7100C2B3D4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001A574C(u64, void*, u64, u64, u64, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6696F4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x34];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
};

void Fn_71006696F4(Obj6696F4* self, u8* a1) __asm__("Fn_71006696F4");

// 0x71006696F4
void Fn_71006696F4(Obj6696F4* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x10);
    At<u64>(frame, 0x20) = v1;
    At<u64>(frame, 0x28) = v2;
    u64 t0 = (u64)(v1 | v2);
    if (t0 == 0) {
        u64 v3 = At<u64>((void*)v0, 0x34);  // cold
        u64 v4 = At<u64>((void*)v0, 0x3C);  // cold
        At<u64>(frame, 0x20) = v3;  // cold
        At<u64>(frame, 0x28) = v4;  // cold
    }
    u64 v5 = self->mUnk20;
    u32 v6 = (u32)self->mUnk88;
    u64 m27;
    if (v6 != 0) {
        m27 = v5;
    } else {
        u64 v7 = At<u64>(frame, 0x20);
        u64 v8 = At<u64>(frame, 0x28);
        u64 t1 = (u64)(v7 | v8);
        u64 m25;
        if (t1 == 0) {
            m25 = v5;
        } else {
            u64 v9 = At<u64>((void*)v5, 0x90);
            u64 t2 = (u64)(a1) + 0x6F0268ull;
            u64 v10 = At<u64>((void*)t2, 0x0);
            u64 v11 = At<u64>((void*)v5, 0x38);
            u32 v12 = At<u32>((void*)v9, 0xC);
            u64 v13 = At<u64>((void*)v10, 0x7B0);
            u32 v14 = self->mUnk38;
            u32 v15 = self->mUnk18;
            u64 t3 = (u64)((v14 == 0x0u) ? 0x0ull : (u64)((u64)self + 0x38));
            new ((frame + 0x8)) Result(Fn_71001A574C(v13, (frame + 0x20), (u64)v15, (u64)v12, t3, v11, (u8*)v11 + 0x30));
            u32 v16 = (u32)self->mUnk88;
            if (v16 != 0) {
                Fn_71006AD7E0((u8*)self + 0x70, (frame + 0x8));  // warm 10
            } else {
                u64 v17 = At<u64>(frame, 0x8);
                u64 v18 = At<u64>(frame, 0x10);
                u64 v19 = (u64)Got_7101822E08;
                self->mUnk70 = v17;
                self->mUnk78 = v18;
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v19;
                __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v20 = At<u32>(frame, 0x18);
                u32 v21 = At<u32>(frame, 0x1C);
                self->mUnk80 = v20;
                self->mUnk84 = v21;
                __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v22 = At<u64>(frame, 0x8);
                if (v22 != 0) {
                    u64 v23 = At<u64>(frame, 0x10);  // warm 2
                    u32 m7;  // warm 2
                    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                    m7 = t13;  // warm 2
                    if ((s32)m7 <= (s32)0x0u) {  // warm 2
                        u64 v24 = At<u64>(frame, 0x10);  // warm 2
                        u64 v25 = At<u64>((void*)v24, 0x0);  // warm 2
                        u64 v26 = At<u64>((void*)v25, 0x8);  // warm 2
                        ((void (*)(u64))v26)(v24);  // warm 2
                    }
                    At<u64>(frame, 0x8) = 0x0;  // warm 3
                    At<u64>(frame, 0x10) = v19;  // warm 3
                    __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
                }
                ReleaseRefWarm100((void*)v19);
                self->mUnk88 = 0x1;
            }
            u64 v29 = At<u64>(frame, 0x8);
            if (!(v29 == 0)) {
                u32 v30 = At<u32>(frame, 0x18);
                u32 v31 = At<u32>(frame, 0x1C);
                Fn_RemoveSlotEntry(v29, (u64)v30, (u64)v31);
            }
            ReleaseRefAtWarm100((u8*)frame + 0x10);
            u64 v36 = self->mUnk20;
            m25 = v36;
        }
        m27 = m25;
    }
    u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r6, 0x0) = G_71017BE978;
    At<u64>((void*)r6, 0x8) = 0x0;
    At<u64>((void*)r6, 0x10) = 0x0;
    At<void*>((void*)r6, 0x18) = self;
    At<void*>((void*)r6, 0x20) = G_7100C2B3D4;
    At<u64>((void*)r6, 0x28) = 0x0;
    At<u64>((void*)r6, 0x30) = 0x0;
    At<void*>((void*)r6, 0x38) = (u8*)m27 + 0x178;
    u64 v37 = At<u64>((void*)m27, 0x180);
    At<u64>((void*)r6, 0x8) = v37;
    At<u64>((void*)r6, 0x10) = 0x0;
    if (v37 != 0) {
        At<u64>((void*)v37, 0x10) = r6;  // warm 6
    }
    u64 v38 = At<u64>((void*)m27, 0x188);
    At<void*>((void*)m27, 0x188) = (u8*)v38 + 0x1;
    u64 v39 = At<u64>((void*)m27, 0x178);
    if (!(v39 != 0)) {
        At<u64>((void*)m27, 0x178) = r6;
    }
    u64 v40 = At<u64>((void*)m27, 0x180);
    if (!((u8*)v37 != (u8*)v40)) {
        At<u64>((void*)m27, 0x180) = r6;
    }
    u64 v41 = self->mUnk90;
    if (v41 != r6) {
        self->mUnk90 = r6;  // warm 300
        if (!(v41 == 0)) {  // warm 300
            u64 v42 = At<u64>((void*)v41, 0x0);  // warm 8
            u64 v43 = At<u64>((void*)v42, 0x8);  // warm 8
            ((u64 (*)(u64))v43)(v41);  // warm 8
        }
    }
}
