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

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");

struct ObjA55164 {
    u8 mPad0[0xCC];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x2C];
    u32 mUnkFC;  // 0xFC
};

void Fn_7100A55164(ObjA55164* self, u8* a1) __asm__("Fn_7100A55164");

// 0x7100A55164
void Fn_7100A55164(ObjA55164* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x85D850C7, 0x8B306E38, 0x0));
    new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
    new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
    u64 v0 = At<u64>(frame, 0x110);
    u64 v1 = At<u64>(frame, 0x118);
    if (v0 == v1) {
        u32 v2 = (u32)At<u8>(frame, 0x100);  // warm 10
        if (!(v2 == 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)frame + 0xF0);
        }
        u32 v7 = (u32)At<u8>(frame, 0x210);  // warm 10
        if (!(v7 == 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)frame + 0x200);
        }
        u64 r5 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x74D2F95E, 0x47F1169B);  // warm 10
        self->mUnkFC = (u32)r5;  // warm 10
        self->mUnkCC = 0x2;  // warm 10
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u64 v12 = At<u64>(frame, 0x1F8);
            if (v12 == 0) {
                u32 v13 = (u32)At<u8>(frame, 0x100);  // warm 2
                if (!(v13 == 0)) {  // warm 2
                    u64 v14 = At<u64>(frame, 0xF0);  // warm 2
                    u32 m5;  // warm 2
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                    m5 = t9;  // warm 2
                    if ((s32)m5 <= (s32)0x0u) {  // warm 2
                        u64 v15 = At<u64>(frame, 0xF0);  // warm 2
                        u64 v16 = At<u64>((void*)v15, 0x0);  // warm 2
                        u64 v17 = At<u64>((void*)v16, 0x8);  // warm 2
                        ((void (*)(u64))v17)(v15);  // warm 2
                    }
                }
                u32 v18 = (u32)At<u8>(frame, 0x210);  // warm 3
                if (v18 == 0) {  // warm 3
                    break;
                } else {
                    u64 v19 = At<u64>(frame, 0x200);  // warm 4
                    u32 m7;  // warm 4
                    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                    m7 = t13;  // warm 4
                    if ((s32)m7 > (s32)0x0u) {  // warm 4
                        break;
                    } else {
                        u64 v20 = At<u64>(frame, 0x200);  // warm 5
                        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 5
                        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 5
                        ((void (*)(u64))v22)(v20);  // warm 5
                        break;
                    }
                }
            } else {
                u32 v23 = At<u32>((void*)v12, 0x8);
                if (v23 > 0x4u) {
                    u32 v24 = (u32)At<u8>(frame, 0x100);  // warm 6
                    if (!(v24 == 0)) {  // warm 6
                        u64 v25 = At<u64>(frame, 0xF0);  // warm 6
                        u32 m9;  // warm 6
                        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
                        m9 = t17;  // warm 6
                        if ((s32)m9 <= (s32)0x0u) {  // warm 6
                            u64 v26 = At<u64>(frame, 0xF0);  // warm 6
                            u64 v27 = At<u64>((void*)v26, 0x0);  // warm 6
                            u64 v28 = At<u64>((void*)v27, 0x8);  // warm 6
                            ((void (*)(u64))v28)(v26);  // warm 6
                        }
                    }
                    u32 v29 = (u32)At<u8>(frame, 0x210);  // warm 7
                    if (v29 == 0) {  // warm 7
                        break;
                    } else {
                        u64 v30 = At<u64>(frame, 0x200);  // warm 8
                        u32 m11;  // warm 8
                        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 8
                        m11 = t21;  // warm 8
                        if ((s32)m11 > (s32)0x0u) {  // warm 8
                            break;
                        } else {
                            u64 v31 = At<u64>(frame, 0x200);  // warm 9
                            u64 v32 = At<u64>((void*)v31, 0x0);  // warm 9
                            u64 v33 = At<u64>((void*)v32, 0x8);  // warm 9
                            ((void (*)(u64))v33)(v31);  // warm 9
                            break;
                        }
                    }
                } else {
                    u32 t24 = (u32)((u32)l0 >> (v23 & 31));
                    u64 m13;
                    if (((t24 >> 0) & 1) != 0) {
                        m13 = l0;
                    } else {
                        u32 v34 = At<u32>(frame, 0x218);
                        u64 t25 = (u64)((u8*)self + 0xD8) + ((u64)v23 << 2);
                        At<u32>((void*)t25, 0x0) = v34;
                        u32 v35 = At<u32>((void*)v12, 0x8);
                        u32 t26 = (u32)(0x1u << (v35 & 31));
                        u32 t27 = (u32)(t26 | (u32)l0);
                        m13 = (u64)t27;
                    }
                    Fn_71002439E0((frame + 0x110));
                    u64 v36 = At<u64>(frame, 0x110);
                    u64 v37 = At<u64>(frame, 0x118);
                    if (v36 != v37) {
                        l0 = m13;
                        continue;
                    } else {
                        u32 v38 = (u32)At<u8>(frame, 0x100);
                        if (!(v38 == 0)) {
                            ReleaseRefAtWarm1((u8*)frame + 0xF0);
                        }
                        u32 v43 = (u32)At<u8>(frame, 0x210);
                        if (!(v43 == 0)) {
                            ReleaseRefAtWarm1((u8*)frame + 0x200);
                        }
                        u64 r13 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x74D2F95E, 0x47F1169B);
                        self->mUnkFC = (u32)r13;
                        self->mUnkCC = 0x2;
                        break;
                    }
                }
            }
        }
    }
}
