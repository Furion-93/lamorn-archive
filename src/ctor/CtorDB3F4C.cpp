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

Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u64) __asm__("Fn_710015A42C");
void Fn_7100844764(void*, void*, void*) __asm__("Fn_7100844764");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void Fn_OptionalRecordBuilder_SetVec4XY(void*, u64, void*) __asm__("_ZN21OptionalRecordBuilder9SetVec4XYEiPKf");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjDB3F4C {
    u8 mData[1];
};

struct RetDB3F4C {
    u8 mPad0[0x18];
};

RetDB3F4C Fn_7100DB3F4C(ObjDB3F4C* self, u8* a1, u8* a2, u32 a3, f32 f0) __asm__("Fn_7100DB3F4C");

// 0x7100DB3F4C
RetDB3F4C Fn_7100DB3F4C(ObjDB3F4C* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x230];
    RetDB3F4C ret;
    Fn_memset((frame + 0x98), 0x0, 0x104);
    f32 v0 = At<f32>(a1, 0x4);
    At<u64>(frame, 0x19C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(frame, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
    u64 t0 = (u64)(((u32)a3 == 0x1u) ? (u64)((u64)a1 + 0x8) : (u64)(u64)a1);
    f32 v1 = At<f32>((void*)t0, 0x0);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    f32 v5 = At<f32>(a2, 0xC);
    At<f32>(frame, 0x38) = f0;
    u32 t1 = (u32)(((u32)a3 == 0x1u) ? 0x1u + 1 : 0x1u);
    u32 t2 = (u32)(((u32)a3 != 0x1u) ? 0x1u + 1 : 0x1u);
    u64 t3 = (u64)(((u32)a3 == 0x1u) ? (u64)(u64)a1 : (u64)((u64)a1 + 0x8));
    At<f32>(frame, 0x30) = v1;
    At<f32>(frame, 0x34) = v0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v2;
    At<f32>(frame, 0x34) = v3;
    Fn_OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0x0, (frame + 0x30));
    f32 v6 = At<f32>((void*)t0, 0x0);
    f32 v7 = At<f32>(a1, 0xC);
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v6;
    At<f32>(frame, 0x34) = v7;
    Fn_OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v2;
    At<f32>(frame, 0x34) = v5;
    Fn_OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0x0, (frame + 0x30));
    f32 v8 = At<f32>((void*)t3, 0x0);
    f32 v9 = At<f32>(a1, 0x4);
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v8;
    At<f32>(frame, 0x34) = v9;
    Fn_OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v4;
    At<f32>(frame, 0x34) = v3;
    Fn_OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0x0, (frame + 0x30));
    f32 v10 = At<f32>((void*)t3, 0x0);
    f32 v11 = At<f32>(a1, 0xC);
    At<f32>(frame, 0x38) = f0;
    At<f32>(frame, 0x30) = v10;
    At<f32>(frame, 0x34) = v11;
    Fn_OptionalRecordBuilder_Begin((frame + 0x98), (frame + 0x30));
    At<f32>(frame, 0x30) = v4;
    At<f32>(frame, 0x34) = v5;
    Fn_OptionalRecordBuilder_SetVec4XY((frame + 0x98), 0x0, (frame + 0x30));
    Fn_7100159618((frame + 0x98), 0x0);
    Fn_7100159618((frame + 0x98), (u64)t2);
    Fn_7100159618((frame + 0x98), (u64)t1);
    Fn_7100159618((frame + 0x98), 0x3);
    new ((frame + 0x30)) Result(Fn_710015A42C((frame + 0x98), (u64)(u32)(u64)(u64)self));
    new ((frame + 0x0)) Result(Fn_7100159000((frame + 0x98), (u64)(u32)(u64)(u64)self));
    Fn_7100844764(&ret, (frame + 0x30), (frame + 0x0));
    u32 v12 = (u32)At<u8>(frame, 0x28);
    if (!(v12 == 0)) {
        u64 v13 = At<u64>(frame, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x0);
        ((void (*)(void*))v14)((frame + 0x0));
    }
    u32 v15 = (u32)At<u8>(frame, 0x90);
    if (!(v15 == 0)) {
        u32 v16 = At<u32>(frame, 0x30);
        if (!((s32)v16 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x38);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(frame + 0x38);
            for (;;) {
                u64 v17 = At<u64>((void*)l2, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                ((void (*)(u64))v18)(l0);
                u64 v19 = (u64)(s32)At<u32>(frame, 0x30);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v19) {
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v20 = At<u64>(frame, 0x190);
    Fn_Free(v20);
    u64 v21 = At<u64>(frame, 0xA8);
    Fn_Free(v21);
    return ret;
}
