// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

void Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");
void Fn_71008EF5F0(void*, u64, u64) __asm__("Fn_71008EF5F0");
Result Fn_71008EF640(void*, void*) __asm__("Fn_71008EF640");
u64 Fn_71008EF6F0(u64, void*) __asm__("Fn_71008EF6F0");

struct Obj8EF484 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_71008EF484(Obj8EF484* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71008EF484");

// 0x71008EF484
void Fn_71008EF484(Obj8EF484* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x100];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>(a2, 0xA0);
        u64 t0 = (u64)(v1 + (v0 << 2));
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            At<u32>(frame, 0xBC) = v2;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (ent0) {
                u64 v3 = (u64)ent0;  // warm 300
                u64 v6 = At<u64>((void*)v3, 0x20);  // warm 300
                if (!(v6 == 0)) {  // warm 300
                    u64 r0 = Fn_71008EF6F0(v6, a1);  // warm 300
                    if (!(r0 == 0)) {  // warm 300
                        u64 v7 = At<u64>((void*)r0, 0x0);  // warm 300
                        u64 v8 = At<u64>((void*)v7, 0xB8);  // warm 300
                        u32 r1 = ((u32 (*)(u64))v8)(r0);  // warm 300
                        new ((frame + 0x70)) Result(Fn_71008EF640(self, a1));  // warm 300
                        new ((frame + 0x8)) Result(Fn_710066DA68((frame + 0x70)));  // warm 300
                        for (;;) {  // warm 300
                            u64 v9 = At<u64>(frame, 0x8);  // warm 300
                            u64 v10 = At<u64>(frame, 0x10);  // warm 300
                            if (v9 == v10) {  // warm 300
                                break;  // warm 300
                            } else {  // warm 300
                                u32 v11 = At<u32>(frame, 0x68);  // warm 300
                                u64 m0;  // warm 300
                                if ((u32)r1 != v11) {  // warm 300
                                    m0 = v10;  // warm 300
                                } else {  // warm 300
                                    Fn_71008EF5F0((u8*)self + 0x300, 0x1, v10);  // warm 300
                                    Fn_710026DFF8((u8*)self + 0x300, (frame + 0xBC));  // warm 300
                                    u64 v12 = self->mUnk20;  // warm 300
                                    u32 v13 = At<u32>((void*)v12, 0x18);  // warm 300
                                    u64 v14 = At<u64>((void*)v12, 0x38);  // warm 300
                                    u64 v15 = At<u64>((void*)r0, 0x0);  // warm 300
                                    u64 v16 = At<u64>((void*)v15, 0x168);  // warm 300
                                    ((void (*)(u64, u64, void*))v16)(r0, (u64)v13, (u8*)v14 + 0x3C);  // warm 300
                                    u64 v17 = At<u64>(frame, 0x10);  // warm 300
                                    m0 = v17;  // warm 300
                                }
                                u64 v18 = At<u64>(frame, 0x18);  // warm 300
                                Fn_710006221C(v18, (frame + 0x8), m0, (frame + 0x20));  // warm 300
                                continue;  // warm 300
                            }
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)l2 + 0x4) != t0) {
                l2 = (u64)(u64)(u8*)l2 + 0x4;
                continue;
            } else {
                break;
            }
        }
    }
}
