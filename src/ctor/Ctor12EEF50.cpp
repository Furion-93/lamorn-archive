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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj12EEF50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void Fn_71012EEF50(Obj12EEF50* self, u8* a1) __asm__("Fn_71012EEF50");

// 0x71012EEF50
void Fn_71012EEF50(Obj12EEF50* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)Got_7101822E08;
    u64 m11;
    u64 m10;
    if (v0 == 0) {
        m11 = 0x0;  // cold
        m10 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        new ((frame + 0x40)) Result(((Result (*)(u64))v3)(v0));
        u64 v4 = At<u64>(frame, 0x40);
        u64 v5 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v1;
        m11 = v4;
        m10 = v5;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v6 = At<u64>(a1, 0x8);
    u64 m52;
    if (v6 != m11) {
        u64 v7 = At<u64>(a1, 0x10);  // warm 1
        u32 m20;  // warm 1
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m20 = t5;  // warm 1
        if ((s32)m20 <= (s32)0x0u) {  // warm 1
            u64 v8 = At<u64>(a1, 0x10);  // warm 1
            u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
            u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
            ((void (*)(u64))v10)(v8);  // warm 1
        }
        At<u64>(a1, 0x8) = m11;  // warm 1
        At<u64>(a1, 0x10) = m10;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m52 = v1;  // warm 1
    } else {
        m52 = m10;
    }
    ReleaseRefCold((void*)m52);
    if (!(v0 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x48);
    }
    u64 v17 = self->mUnk18;
    u64 v18 = (u64)Got_7101822E08;
    u64 m130;
    u64 m129;
    if (v17 == 0) {
        m130 = 0x0;  // warm 1
        m129 = v18;  // warm 1
    } else {
        u64 v19 = At<u64>((void*)v17, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x20);
        new ((frame + 0x30)) Result(((Result (*)(u64))v20)(v17));
        u64 v21 = At<u64>(frame, 0x30);
        u64 v22 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = v18;
        m130 = v21;
        m129 = v22;
    }
    __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v23 = At<u64>(a1, 0x18);
    u64 m173;
    if (v23 != m130) {
        u64 v24 = At<u64>(a1, 0x20);  // warm 1
        u32 m141;  // warm 1
        u32 t25 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m141 = t25;  // warm 1
        if ((s32)m141 <= (s32)0x0u) {  // warm 1
            u64 v25 = At<u64>(a1, 0x20);  // warm 1
            u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
            u64 v27 = At<u64>((void*)v26, 0x8);  // warm 1
            ((void (*)(u64))v27)(v25);  // warm 1
        }
        At<u64>(a1, 0x18) = m130;  // warm 1
        At<u64>(a1, 0x20) = m129;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m173 = v18;  // warm 1
    } else {
        m173 = m129;
    }
    ReleaseRefCold((void*)m173);
    if (!(v17 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x38);
    }
    u64 v34 = self->mUnk28;
    u64 v35 = (u64)Got_7101822E08;
    u64 m251;
    u64 m250;
    if (v34 == 0) {
        m251 = 0x0;  // warm 1
        m250 = v35;  // warm 1
    } else {
        u64 v36 = At<u64>((void*)v34, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x20);
        new ((frame + 0x20)) Result(((Result (*)(u64))v37)(v34));
        u64 v38 = At<u64>(frame, 0x20);
        u64 v39 = At<u64>(frame, 0x28);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = v35;
        m251 = v38;
        m250 = v39;
    }
    __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v40 = At<u64>(a1, 0x28);
    u64 m294;
    if (v40 != m251) {
        u64 v41 = At<u64>(a1, 0x30);  // warm 1
        u32 m262;  // warm 1
        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m262 = t45;  // warm 1
        if ((s32)m262 <= (s32)0x0u) {  // warm 1
            u64 v42 = At<u64>(a1, 0x30);  // warm 1
            u64 v43 = At<u64>((void*)v42, 0x0);  // warm 1
            u64 v44 = At<u64>((void*)v43, 0x8);  // warm 1
            ((void (*)(u64))v44)(v42);  // warm 1
        }
        At<u64>(a1, 0x28) = m251;  // warm 1
        At<u64>(a1, 0x30) = m250;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m294 = v35;  // warm 1
    } else {
        m294 = m250;
    }
    ReleaseRefCold((void*)m294);
    if (!(v34 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x28);
    }
    u64 v51 = self->mUnk38;
    u64 v52 = (u64)Got_7101822E08;
    u64 m372;
    u64 m371;
    if (v51 == 0) {
        m372 = 0x0;  // warm 1
        m371 = v52;  // warm 1
    } else {
        u64 v53 = At<u64>((void*)v51, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x20);
        new ((frame + 0x10)) Result(((Result (*)(u64))v54)(v51));
        u64 v55 = At<u64>(frame, 0x10);
        u64 v56 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = v52;
        m372 = v55;
        m371 = v56;
    }
    __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v57 = At<u64>(a1, 0x38);
    u64 m415;
    if (v57 != m372) {
        u64 v58 = At<u64>(a1, 0x40);  // warm 1
        u32 m383;  // warm 1
        u32 t65 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m383 = t65;  // warm 1
        if ((s32)m383 <= (s32)0x0u) {  // warm 1
            u64 v59 = At<u64>(a1, 0x40);  // warm 1
            u64 v60 = At<u64>((void*)v59, 0x0);  // warm 1
            u64 v61 = At<u64>((void*)v60, 0x8);  // warm 1
            ((void (*)(u64))v61)(v59);  // warm 1
        }
        At<u64>(a1, 0x38) = m372;  // warm 1
        At<u64>(a1, 0x40) = m371;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m415 = v52;  // warm 1
    } else {
        m415 = m371;
    }
    ReleaseRefCold((void*)m415);
    if (!(v51 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x18);
    }
    u64 v68 = self->mUnk48;
    u64 v69 = (u64)Got_7101822E08;
    u64 m493;
    u64 m492;
    if (v68 == 0) {
        m493 = 0x0;  // warm 1
        m492 = v69;  // warm 1
    } else {
        u64 v70 = At<u64>((void*)v68, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x20);
        new ((frame + 0x0)) Result(((Result (*)(u64))v71)(v68));
        u64 v72 = At<u64>(frame, 0x0);
        u64 v73 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v69;
        m493 = v72;
        m492 = v73;
    }
    __atomic_add_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v74 = At<u64>(a1, 0x48);
    u64 m536;
    if (v74 != m493) {
        u64 v75 = At<u64>(a1, 0x50);  // warm 1
        u32 m504;  // warm 1
        u32 t85 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m504 = t85;  // warm 1
        if ((s32)m504 <= (s32)0x0u) {  // warm 1
            u64 v76 = At<u64>(a1, 0x50);  // warm 1
            u64 v77 = At<u64>((void*)v76, 0x0);  // warm 1
            u64 v78 = At<u64>((void*)v77, 0x8);  // warm 1
            ((void (*)(u64))v78)(v76);  // warm 1
        }
        At<u64>(a1, 0x48) = m493;  // warm 1
        At<u64>(a1, 0x50) = m492;  // warm 1
        __atomic_add_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m536 = v69;  // warm 1
    } else {
        m536 = m492;
    }
    ReleaseRefCold((void*)m536);
    if (!(v68 == 0)) {
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
}
