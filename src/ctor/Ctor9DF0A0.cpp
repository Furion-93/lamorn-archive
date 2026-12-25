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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100356C68(void*, void*, u64, u64, void*) __asm__("Fn_7100356C68") NOCAPTURE;
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0") NOCAPTURE;
Result Fn_7100828B50() __asm__("Fn_7100828B50") NOCAPTURE;
Result Fn_71009DF480(void*, void*, void*) __asm__("Fn_71009DF480") NOCAPTURE;
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct Obj9DF0A0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret9DF0A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9DF0A0 Init9DF0A0(Obj9DF0A0* self, u8* a1);

// 0x71009DF0A0
Ret9DF0A0 Init9DF0A0(Obj9DF0A0* self, u8* a1) {
    alignas(8) u8 frame[0x58];
    Ret9DF0A0 ret;
    new ((frame + 0x40)) Result(Fn_7100828B50());
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(frame, 0x40);
    Fn_String_aSERKS_((u8*)v1 + 0x8, (u8*)v0 + 0x8);
    u64 v2 = self->mUnk30;
    u64 v3 = At<u64>(frame, 0x40);
    u32 v4 = (u32)At<u8>((void*)v2, 0x20);
    u64 v5 = (u64)Got_7101822E08;
    At<u8>((void*)v3, 0x42) = (u8)v4;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = v5;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(frame, 0x20) = G_71017BDB50;
    u64 r2 = Fn_7100356C68(self, (u8*)a1 + 0x38, 0xB13DF3FD, 0x9042A665, (frame + 0x20));
    Fn_7100588AC0((frame + 0x20));
    u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
    if (!(r4 == 0)) {
        u64 v6 = At<u64>((void*)r4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x68);
        new ((frame + 0x20)) Result(((Result (*)(u64, void*))v7)(r4, a1));
        u64 v8 = At<u64>(frame, 0x30);
        u64 v9 = At<u64>(frame, 0x20);
        if (!(v8 == v9)) {
            ReleaseRefAtWarm1((u8*)frame + 0x38);
            u64 v14 = At<u64>(frame, 0x20);
            u64 v15 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = v5;
            At<u64>(frame, 0x30) = v14;
            At<u64>(frame, 0x38) = v15;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x28);
    }
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = v5;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(frame, 0x10) = G_71017BDB50;
    u64 r8 = Fn_7100356C68(self, (u8*)a1 + 0x38, 0x5C66F04E, 0x9042A665, (frame + 0x10));
    Fn_7100588AC0((frame + 0x10));
    u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r8);
    if (!(r10 == 0)) {
        u64 v20 = At<u64>((void*)r10, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x68);
        new ((frame + 0x10)) Result(((Result (*)(u64, void*))v21)(r10, a1));
        u64 v22 = At<u64>(frame, 0x20);
        u64 v23 = At<u64>(frame, 0x10);
        if (!(v22 == v23)) {
            ReleaseRefAtWarm1((u8*)frame + 0x28);
            u64 v28 = At<u64>(frame, 0x10);
            u64 v29 = At<u64>(frame, 0x18);
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v5;
            At<u64>(frame, 0x20) = v28;
            At<u64>(frame, 0x28) = v29;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x18);
    }
    u64 v34 = At<u64>(frame, 0x40);
    u64 v35 = At<u64>(frame, 0x48);
    At<u64>(frame, 0x0) = v34;
    At<u64>(frame, 0x8) = v35;
    __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((frame + 0x10)) Result(Fn_71009DF480((frame + 0x0), (frame + 0x30), (frame + 0x20)));
    u64 v36 = At<u64>(frame, 0x10);
    u64 v37 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = v5;
    ret.mUnk00 = v36;
    ret.mUnk08 = v37;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v38 = At<u64>(frame, 0x18);
    u32 m93;
    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m93 = t41;
    u64 m98;
    if ((s32)m93 <= (s32)0x0u) {
        u64 v39 = At<u64>(frame, 0x18);  // warm 1
        u64 v40 = At<u64>((void*)v39, 0x0);  // warm 1
        u64 v41 = At<u64>((void*)v40, 0x8);  // warm 1
        u64 r15 = ((u64 (*)(u64))v41)(v39);  // warm 1
        m98 = r15;  // warm 1
    } else {
        m98 = 0x0;
    }
    u64 v42 = At<u64>(frame, 0x8);
    u32 m104;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m104 = t45;
    u64 m109;
    if ((s32)m104 <= (s32)0x0u) {
        u64 v43 = At<u64>(frame, 0x8);  // cold
        u64 v44 = At<u64>((void*)v43, 0x0);  // cold
        u64 v45 = At<u64>((void*)v44, 0x8);  // cold
        u64 r16 = ((u64 (*)(u64))v45)(v43);  // cold
        m109 = r16;  // cold
    } else {
        m109 = m98;
    }
    u64 v46 = At<u64>(frame, 0x28);
    u32 m115;
    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m115 = t49;
    u64 m120;
    if ((s32)m115 <= (s32)0x0u) {
        u64 v47 = At<u64>(frame, 0x28);  // cold
        u64 v48 = At<u64>((void*)v47, 0x0);  // cold
        u64 v49 = At<u64>((void*)v48, 0x8);  // cold
        u64 r17 = ((u64 (*)(u64))v49)(v47);  // cold
        m120 = r17;  // cold
    } else {
        m120 = m109;
    }
    u64 v50 = At<u64>(frame, 0x38);
    u32 m126;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m126 = t53;
    u64 m131;
    if ((s32)m126 <= (s32)0x0u) {
        u64 v51 = At<u64>(frame, 0x38);  // cold
        u64 v52 = At<u64>((void*)v51, 0x0);  // cold
        u64 v53 = At<u64>((void*)v52, 0x8);  // cold
        u64 r18 = ((u64 (*)(u64))v53)(v51);  // cold
        m131 = r18;  // cold
    } else {
        m131 = m120;
    }
    u64 v54 = At<u64>(frame, 0x48);
    u32 m137;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m137 = t57;
    u64 m142;
    if ((s32)m137 <= (s32)0x0u) {
        u64 v55 = At<u64>(frame, 0x48);  // warm 1
        u64 v56 = At<u64>((void*)v55, 0x0);  // warm 1
        u64 v57 = At<u64>((void*)v56, 0x8);  // warm 1
        u64 r19 = ((u64 (*)(u64))v57)(v55);  // warm 1
        m142 = r19;  // warm 1
    } else {
        m142 = m131;
    }
    return ret;
}
