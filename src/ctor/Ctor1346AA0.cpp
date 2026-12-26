// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
Pair2 Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
void DestroyNameArg(void*) __asm__("Fn_7100588AC0");
Result Fn_710061577C(void*, void*, u32, u32, void*) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Pair2 Fn_7100A48160(u64, void*, void*, void*) __asm__("Fn_7100A48160");
f32 FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
Pair2 FindEntity638300(u64, void*) __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");
void Free(u64) __asm__("_Z4FreePv");
Pair2 RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void U32GrowVector_GrowTagged382260(void*, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");
u64 WithinAngleA7B478(void*, void*, u64, f32) __asm__("_Z17WithinAngleA7B478PK10Vec2A7B478S1_f");

struct Obj1346AA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
};

void Fn_7101346AA0(Obj1346AA0* self, u8* a1) __asm__("Fn_7101346AA0");

// 0x7101346AA0
void Fn_7101346AA0(Obj1346AA0* self, u8* a1) {
    alignas(16) u8 frame[0x140];
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>(v0, 0x314);
    u8* v3 = At<u8*>(v1, 0x38);
    f32 v4 = G_71013BED94;
    [[gnu::nodebug]] f32 t0 = v2 * v4;
    f32 v5 = G_71013BE478;
    f32 t1 = t0 * v5;
    f32 r0 = FastCos66BB40(t1);
    u8* v6 = At<u8*>(v1, 0x38);
    f32 v7 = At<f32>(v6, 0x4);
    f32 v8 = At<f32>(v6, 0x24);
    At<f32>(frame, 0xDC) = v8;
    At<f32>(frame, 0xD8) = v7;
    At<u64>(frame, 0xD0) = 0;
    At<u64>(frame, 0xC8) = 0;
    At<void*>(frame, 0xC0) = G_71017BDB50;
    new (frame + 0x80) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xBEF04535, 0x10F0704A, frame + 0xC0));
    new (frame + 0x18) Result(Fn_71007195F0(frame + 0x80));
    u64 v9 = At<u64>(frame, 0x18);
    u64 v10 = At<u64>(frame, 0x20);
    if (v9 != v10) {
        u64 l0 = v10;
        bool again;
#pragma nounroll
        do {  // warm 1
            u32 v11 = At<u32>(frame, 0x78);  // warm 1
            At<u32>(frame, 0x14) = v11;  // warm 1
            u64 m63;  // warm 1
            u64 m53;  // warm 1
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);  // warm 1
            if (!ent0) {  // warm 1
                m53 = l0;  // warm 1
            } else {
                u64 m43;  // warm 1
                u64 m33;  // warm 1
                u8* v12 = (u8*)((u64)ent0);  // warm 1
                u8* v15 = At<u8*>(v12, 0x20);  // warm 1
                u64 m23;  // warm 1
                if (v15 == 0) {  // warm 1
                    m23 = l0;  // warm 1
                } else {
                    u8* v16 = At<u8*>(v15, 0x38);  // warm 1
                    f32 v17 = At<f32>(v3, 0x3C);  // warm 1
                    f32 v18 = At<f32>(v3, 0x44);  // warm 1
                    f32 t6 = At<f32>(v16, 0x3C) - v17;  // warm 1
                    f32 v20 = At<f32>(v16, 0x44);  // warm 1
                    f32 t7 = v20 - v18;  // warm 1
                    At<f32>(frame, 0x10) = t7;  // warm 1
                    At<f32>(frame, 0xC) = t6;  // warm 1
                    f32 t8 = t7 * t7;  // warm 1
                    f32 t9 = __builtin_elementwise_fma(t6, t6, t8);  // warm 1
                    if (!(!(t9 >= 400.0f))) {  // warm 1
                        u64 r3 = WithinAngleA7B478(frame + 0xD8, frame + 0xC, l0, r0);  // warm 1
                        if (!((((u32)r3 >> 0) & 1) == 0)) {  // warm 1
                            U32GrowVector_GrowTagged382260(frame + 0xC8, 1);  // warm 1
                            Fn_71003821FC(frame + 0xC8, frame + 0x14);  // warm 1
                        }
                    }
                    u64 v21 = At<u64>(frame, 0x20);  // warm 1
                    m23 = v21;  // warm 1
                }
                m33 = m23;  // warm 1
                m43 = m33;  // warm 1
                m53 = m43;  // warm 1
            }
            m63 = m53;  // warm 1
            u64 v22 = At<u64>(frame, 0x28);  // warm 1
            Pair2 p6 = Advance(v22, frame + 0x18, m63, frame + 0x30);  // warm 1
            u64 r6 = p6.x;  // warm 1
            u64 y6 = p6.y;  // warm 1
            u64 v24 = At<u64>(frame, 0x20);  // warm 1
            again = At<u64>(frame, 0x18) != v24;  // warm 1
            l0 = v24;  // warm 1
        } while (again);  // warm 1
        u32 v25 = At<u32>(frame, 0xC8);
        if (v25 != 0) {
            u64 v26 = At<u64>(v1, 0x90);
            u32 t10 = v25 - 1;
            Pair2 p7 = RandomRangeI(v26, 0, (u64)t10);
            u64 y7 = p7.y;
            u8* t11 = (u8*)((u64)(At<u8*>(frame, 0xD0)) + ((u64)(s32)(u32)p7.x << 2));
            u32 v28 = At<u32>(t11, 0);
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v28);
            if (!ent1) {
            } else {
                u8* v29 = (u8*)((u64)ent1);
                u8* v32 = At<u8*>(v29, 0x20);
                if (v32 != 0) {
                    Pair2 p8 = FindEntity638300(v1, a1);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (r8 != 0) {
                        self->mUnkDC = v28;
                        u8* v33 = At<u8*>(v32, 0x38);
                        u8* v34 = (u8*)self->mUnk30;
                        Pair2 p9 = Fn_7100A48160(r8, a1, v33 + 0x3C, v34 + 0x74);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                    }
                }
            }
        }
    }
    DestroyNameArg(frame + 0xC0);
    Free(At<u64>(frame, 0xD0));
}
