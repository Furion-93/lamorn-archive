// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BED94 __asm__("g_71013BED94");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
Result Fn_710061577C(void*, void*, u32, u32, void*) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Pair2 Fn_7100A48160(u64, void*, void*, void*) __asm__("Fn_7100A48160");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
Pair2 Fn_FindEntity638300(u64, void*) __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void Fn_U32GrowVector_GrowTagged382260(void*, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");
u64 Fn_WithinAngleA7B478(void*, void*, u64, f32) __asm__("_Z17WithinAngleA7B478PK10Vec2A7B478S1_f");

struct Obj1346AA0 {
    u8 mPad0[0x20];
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
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>((void*)v0, 0x314);
    u64 v3 = At<u64>((void*)v1, 0x38);
    f32 v4 = G_71013BED94;
    [[gnu::nodebug]] f32 t0 = v2 * v4;
    f32 v5 = G_71013BE478;
    f32 t1 = t0 * v5;
    f32 r0 = Fn_FastCos66BB40(t1);
    u64 v6 = At<u64>((void*)v1, 0x38);
    f32 v7 = At<f32>((void*)v6, 0x4);
    f32 v8 = At<f32>((void*)v6, 0x24);
    At<f32>(frame, 0xDC) = v8;
    At<f32>(frame, 0xD8) = v7;
    At<u64>(frame, 0xD0) = 0x0;
    At<u64>(frame, 0xC8) = 0x0;
    At<void*>(frame, 0xC0) = G_71017BDB50;
    new ((frame + 0x80)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xBEF04535, 0x10F0704A, (frame + 0xC0)));
    new ((frame + 0x18)) Result(Fn_71007195F0((frame + 0x80)));
    u64 v9 = At<u64>(frame, 0x18);
    u64 v10 = At<u64>(frame, 0x20);
    u64 m139;
    u64 m140;
    if (v9 == v10) {
        m139 = 0x0;
        m140 = v10;
    } else {
        u64 m71;
        u64 m72;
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
                u64 v12 = (u64)ent0;  // warm 1
                u64 v15 = At<u64>((void*)v12, 0x20);  // warm 1
                u64 m23;  // warm 1
                if (v15 == 0) {  // warm 1
                    m23 = l0;  // warm 1
                } else {
                    u64 v16 = At<u64>((void*)v15, 0x38);  // warm 1
                    f32 v17 = At<f32>((void*)v3, 0x3C);  // warm 1
                    f32 v18 = At<f32>((void*)v3, 0x44);  // warm 1
                    f32 v19 = At<f32>((void*)v16, 0x3C);  // warm 1
                    f32 t6 = v19 - v17;  // warm 1
                    f32 v20 = At<f32>((void*)v16, 0x44);  // warm 1
                    f32 t7 = v20 - v18;  // warm 1
                    At<f32>(frame, 0x10) = t7;  // warm 1
                    At<f32>(frame, 0xC) = t6;  // warm 1
                    f32 t8 = t7 * t7;  // warm 1
                    f32 t9 = __builtin_elementwise_fma(t6, t6, t8);  // warm 1
                    if (!(!(t9 >= 400.0f))) {  // warm 1
                        u64 r3 = Fn_WithinAngleA7B478((frame + 0xD8), (frame + 0xC), l0, r0);  // warm 1
                        if (!((((u32)r3 >> 0) & 1) == 0)) {  // warm 1
                            Fn_U32GrowVector_GrowTagged382260((frame + 0xC8), 0x1);  // warm 1
                            Fn_71003821FC((frame + 0xC8), (frame + 0x14));  // warm 1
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
            Pair2 p6 = Fn_7100085A70(v22, (frame + 0x18), m63, (frame + 0x30));  // warm 1
            u64 r6 = p6.x;  // warm 1
            u64 y6 = p6.y;  // warm 1
            u64 v23 = At<u64>(frame, 0x18);  // warm 1
            u64 v24 = At<u64>(frame, 0x20);  // warm 1
            again = v23 != v24;  // warm 1
            m71 = y6;  // warm 1
            m72 = v24;  // warm 1
            l0 = v24;  // warm 1
        } while (again);  // warm 1
        u32 v25 = At<u32>(frame, 0xC8);
        u64 m129;
        u64 m130;
        if (v25 == 0) {
            m129 = m71;
            m130 = m72;
        } else {
            u64 v26 = At<u64>((void*)v1, 0x90);
            u32 t10 = (u32)(v25 - 0x1u);
            Pair2 p7 = Fn_RandomRangeI(v26, 0x0, (u64)t10);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            u64 v27 = At<u64>(frame, 0xD0);
            u64 t11 = (u64)((u8*)v27) + ((u64)(s32)(u32)r7 << 2);
            u32 v28 = At<u32>((void*)t11, 0x0);
            u64 m120;
            u64 m111;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v28);
            if (!ent1) {
                m111 = y7;
            } else {
                u64 m102;
                u64 m93;
                u64 v29 = (u64)ent1;
                u64 v32 = At<u64>((void*)v29, 0x20);
                u64 m85;
                if (v32 == 0) {
                    m85 = y7;
                } else {
                    Pair2 p8 = Fn_FindEntity638300(v1, a1);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m79;
                    if (r8 == 0) {
                        m79 = y8;
                    } else {
                        self->mUnkDC = v28;
                        u64 v33 = At<u64>((void*)v32, 0x38);
                        u64 v34 = self->mUnk30;
                        Pair2 p9 = Fn_7100A48160(r8, a1, (u8*)v33 + 0x3C, (u8*)v34 + 0x74);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m79 = y9;
                    }
                    m85 = m79;
                }
                m93 = m85;
                m102 = m93;
                m111 = m102;
            }
            m120 = m111;
            m129 = m120;
            m130 = 0x0;
        }
        m139 = m129;
        m140 = m130;
    }
    Fn_7100588AC0((frame + 0xC0));
    u64 v35 = At<u64>(frame, 0xD0);
    Fn_Free(v35);
}
