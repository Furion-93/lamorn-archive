// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u32 Fn_7100611010() __asm__("Fn_7100611010");
u64 Fn_71006DCB30(void*, void*, u64, u32, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_7100AFFD80(void*, void*) __asm__("Fn_7100AFFD80");
void Fn_InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
Result Fn_LoadAsset6DCDA8(u64, void*) __asm__("_Z15LoadAsset6DCDA8P17AssetLoader6DCDA8PK16AssetEntry6DCDA8");

struct ObjAFFC5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100AFFC5C(ObjAFFC5C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100AFFC5C");

// 0x7100AFFC5C
void Fn_7100AFFC5C(ObjAFFC5C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a2, 0x18);
    if (v0 != 0) {
        Fn_7100019F00(a2);  // cold
    }
    At<u8>(a2, 0x18) = 0x0;
    u64 v1 = At<u64>(a1, 0x0);
    if (v1 == 0) {
        u64 v2 = At<u64>(a1, 0x8);  // warm 1
        if (!(v2 == 0)) {
            u64 v3 = self->mUnk20;  // warm 1
            u64 v4 = At<u64>(G_7101874E00, 0);  // warm 1
            u64 r1 = Fn_710049BE64(v3);  // warm 1
            Fn_InitEntry534318((frame + 0x0), 0x47454E50, a1, r1, 0x0);  // warm 1
            new ((frame + 0x30)) Result(Fn_LoadAsset6DCDA8(v4, (frame + 0x0)));  // warm 1
            Fn_7100AFFD80(a2, (frame + 0x30));  // warm 1
            u32 v5 = (u32)At<u8>(frame, 0x48);  // warm 1
            if (!(v5 == 0)) {
                Fn_7100019F00((frame + 0x30));  // warm 1
            }
            u32 v6 = (u32)At<u8>(a2, 0x18);  // warm 1
            if (!(v6 == 0)) {
                At<u64>(frame, 0x0) = 0x200000001;  // warm 1
                u32 r6 = Fn_7100611010();  // warm 1
                u64 r7 = Fn_71006DCB30(a2, (frame + 0x0), 0x0, 0x0, 0x0, (u64)r6, 0.0f);  // warm 1
                u64 v7 = At<u64>(a3, 0x0);  // warm 1
                if (v7 != r7) {  // warm 1
                    At<u64>(a3, 0x0) = r7;  // warm 1
                    if (!(v7 == 0)) {
                        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                        ((u64 (*)(u64))v9)(v7);  // warm 1
                    }
                }
            }
        }
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(G_7101874E00, 0);
        u64 r9 = Fn_710049BE64(v10);
        Fn_InitEntry534318((frame + 0x0), 0x47454E50, a1, r9, 0x0);
        new ((frame + 0x30)) Result(Fn_LoadAsset6DCDA8(v11, (frame + 0x0)));
        Fn_7100AFFD80(a2, (frame + 0x30));
        u32 v12 = (u32)At<u8>(frame, 0x48);
        if (!(v12 == 0)) {
            Fn_7100019F00((frame + 0x30));
        }
        u32 v13 = (u32)At<u8>(a2, 0x18);
        if (!(v13 == 0)) {
            At<u64>(frame, 0x0) = 0x200000001;
            u32 r14 = Fn_7100611010();
            u64 r15 = Fn_71006DCB30(a2, (frame + 0x0), 0x0, 0x0, 0x0, (u64)r14, 0.0f);
            u64 v14 = At<u64>(a3, 0x0);
            if (v14 != r15) {
                At<u64>(a3, 0x0) = r15;  // warm 1
                if (!(v14 == 0)) {
                    u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
                    u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
                    ((u64 (*)(u64))v16)(v14);  // warm 1
                }
            }
        }
    }
}
