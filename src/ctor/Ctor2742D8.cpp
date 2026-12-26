// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_7100595750[] __asm__("g_7100595750");
extern u8 G_7100C3CC3C[] __asm__("g_7100C3CC3C");
extern u8 G_7100FF6734[] __asm__("g_7100FF6734");
extern u8 G_7100FF677C[] __asm__("g_7100FF677C");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void CollectNames(u64, void*, u32) __asm__("Fn_7100274644");
void Fn_7100274EE0(void*, u64) __asm__("Fn_7100274EE0");
Result ResolveAssets(void*, u64) __asm__("Fn_7100275030") NOCAPTURE;
u64 Fn_7100275120(void*, void*) __asm__("Fn_7100275120") NOCAPTURE;
u64 Fn_71002751D8(u64) __asm__("Fn_71002751D8");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
u64 ContextOf(u64) __asm__("Fn_710049BE64");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
void Fn_71006B5EB0(void*, void*) __asm__("Fn_71006B5EB0") NOCAPTURE;
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0") NOCAPTURE;
u64 Fn_CallbackHolder3B00CC_AddCallback(u64,
                                        void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Init275220(void*, void*) __asm__("_Z10Init275220P9Obj275220Ph");
void LimitList595784_Reset(void*) __asm__("_ZN15LimitList5957845ResetEv");

struct Obj2742D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x2F7];
    u8 mUnk387;  // 0x387
};

u64 Init2742D8(Obj2742D8* self, u8* a1);

// 0x71002742D8
u64 Init2742D8(Obj2742D8* self, u8* a1) {
    alignas(16) u8 loc20[0x1A0];
    alignas(16) u8 loc0[0x20];
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = self->mUnk20;
    u64 r0 = ContextOf(v1);
    new (loc20 + 0x180) Result(ResolveAssets(v0 + 0x8, r0));
    if (At<u8>(loc20, 0x198) != 0) {
        u64 v3 = At<u64>(loc20, 0x190);
        CollectNames(v3, (u8*)self + 0xD8, 0);
    }
    Init275220((u8*)self + 0xA8, (u8*)self + 0xD8);
    u8* v4 = (u8*)self->mUnk20;
    u8* v5 = At<u8*>(v4, 0x90);
    RemoveRegistryEntry(v5 + 0x1C0, (u8*)self + 0x40);
    u64 v6 = self->mUnk48;
    if (v6 != 0) {
        u32 v7 = self->mUnk1C;
        u32 t0 = v7 & 0xF8u;
        u8* v8 = At<u8*>(v6, 0);
        u32 t1 = t0 == 0xD8u;
        u64 v9 = At<u64>(v8, 0x10);
        ((void (*)(u64, void*, u32))v9)(v6, (u8*)self + 0x40, (u64)t1);
    }
    LimitList595784_Reset((u8*)self + 0xA8);
    u64 v10 = self->mUnk20;
    self->mUnk387 = 0;
    u64 r7 = FindEntity4EA0D0(v10, a1);
    if (r7 != 0) {
        At<void*>(loc20, 0x8) = self;  // warm 300
        At<void*>(loc20, 0x10) = G_7100C3CC3C;  // warm 300
        At<u64>(loc20, 0x18) = 0;  // warm 300
        At<u64>(loc20, 0x20) = 0;  // warm 300
        new (loc20 + 0x140) Result(ListenForScript(r7, loc20 + 0x8));  // warm 300
        u64 v11 = At<u64>(loc20, 0x140);  // warm 300
        At<u64>(loc20, 0x140) = 0;  // warm 300
        u64 v12 = self->mUnk88;  // warm 300
        if (v12 != v11) {  // warm 300
            self->mUnk88 = v11;
            if (v12 != 0) {
                u8* v13 = At<u8*>(v12, 0);
                ((void (*)(u64))At<u64>(v13, 0x8))(v12);
                u64 v15 = At<u64>(loc20, 0x140);
                if (v15 != 0) {
                    At<u64>(loc20, 0x140) = 0;
                    u8* v16 = At<u8*>(v15, 0);
                    u64 v17 = At<u64>(v16, 0x8);
                    ((void (*)(u64))v17)(v15);
                }
            }
        }
        u64 r11 = Fn_710040DB28(r7);  // warm 300
        At<void*>(loc20, 0x8) = self;  // warm 300
        At<void*>(loc20, 0x10) = G_7100FF6734;  // warm 300
        At<u64>(loc20, 0x18) = 0;  // warm 300
        At<u64>(loc20, 0x20) = 0;  // warm 300
        new (loc20 + 0x140) Result(Fn_710040DFB0(r11, loc20 + 0x8));  // warm 300
        u64 v18 = At<u64>(loc20, 0x140);  // warm 300
        At<u64>(loc20, 0x140) = 0;  // warm 300
        u64 v19 = self->mUnk80;  // warm 300
        if (v19 != v18) {  // warm 300
            self->mUnk80 = v18;
            if (v19 != 0) {
                u8* v20 = At<u8*>(v19, 0);
                u64 v21 = At<u64>(v20, 0x8);
                ((void (*)(u64))v21)(v19);
                u64 v22 = At<u64>(loc20, 0x140);
                if (v22 != 0) {
                    At<u64>(loc20, 0x140) = 0;
                    u8* v23 = At<u8*>(v22, 0);
                    u64 v24 = At<u64>(v23, 0x8);
                    ((void (*)(u64))v24)(v22);
                }
            }
        }
    }
    new (loc20 + 0x140) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x35E269A3, 0x327E6E8A, 0));
    new (loc20 + 0xD8) Result(Fn_71007195F0(loc20 + 0x140));
    u8* v25 = At<u8*>(loc20, 0x148);
    u64 v26 = (u64)(s32)At<u32>(v25, 0x10);
    u64 v27 = At<u64>(v25, 0x18);
    At<u8>(loc20, 0xA0) = 0;
    At<u32>(loc20, 0xA8) = 0xFFFFFFFF;
    At<u64>(loc20, 0xB0) = 0;
    At<u64>(loc20, 0xB8) = 0;
    At<u32>(loc20, 0xD0) = 0xFFFFFFFF;
    u64 t2 = v27 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x30u;
    At<u64>(loc20, 0xC0) = 0;
    At<u64>(loc20, 0xC8) = 0;
    At<u64>(loc20, 0x70) = t2;
    At<u64>(loc20, 0x78) = t2;
    At<void*>(loc20, 0x80) = (loc20 + 0x140);
    u64 r17 = Fn_7100275120(loc20 + 0xD8, loc20 + 0x70);
    Fn_7100274EE0((u8*)self + 0x90, r17);
    new (loc20 + 0x8) Result(Fn_71007195F0(loc20 + 0x140));
    u64 v28 = At<u64>(loc20, 0x8);
    u64 v29 = At<u64>(loc20, 0x10);
    if (v28 != v29) {
        for (;;) {
            u32 v30 = At<u32>(loc20, 0x68);
            u64 m25;
            u64 m22;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v30);
            if (!ent0) {
                m22 = 0;
            } else {
                u64 m20;
                u64 v31 = (u64)ent0;
                u64 m19 = v31;
                m20 = m19;
                m22 = m20;
            }
            m25 = m22;
            u64 r20 = Fn_71002751D8(m25);
            if (r20 != 0) {
                At<void*>(loc0, 0) = self;
                At<void*>(loc0, 0x8) = G_7100C3CC3C;
                At<u64>(loc0, 0x10) = 0;
                At<u64>(loc0, 0x18) = 0;
                new (loc20) Result(Fn_7100619D7C(r20, loc0));
                Fn_71006B5EB0((u8*)self + 0x90, loc20);
                u64 v34 = At<u64>(loc20, 0);
                if (v34 != 0) {
                    At<u64>(loc20, 0) = 0;
                    u8* v35 = At<u8*>(v34, 0);
                    u64 v36 = At<u64>(v35, 0x8);
                    ((void (*)(u64))v36)(v34);
                }
            }
            u64 v37 = At<u64>(loc20, 0x10);
            Advance(At<u64>(loc20, 0x18), loc20 + 0x8, v37, loc20 + 0x20);
            u64 v39 = At<u64>(loc20, 0x8);
            u64 v40 = At<u64>(loc20, 0x10);
            if (v39 == v40) {
                break;
            } else {
                continue;
            }
        }
    }
    u64 v41 = self->mUnk20;
    u64 r25 = FindEntity4758B0(v41, a1);
    u64 m39;
    if (r25 != 0) {
        At<void*>(loc20, 0x8) = self;
        At<void*>(loc20, 0x10) = G_7100FF677C;
        At<u64>(loc20, 0x18) = 0;
        At<u64>(loc20, 0x20) = 0;
        AddCallback(r25, loc20 + 0x8);
        At<void*>(loc20, 0x8) = self;
        At<void*>(loc20, 0x10) = G_7100595750;
        At<u64>(loc20, 0x18) = 0;
        At<u64>(loc20, 0x20) = 0;
        u64 r27 = Fn_CallbackHolder3B00CC_AddCallback(r25, loc20 + 0x8);
        m39 = r27;
    } else {
        m39 = r25;
    }
    u32 v42 = At<u8>(loc20, 0x198);
    u64 m42;
    if (v42 == 0) {
        m42 = m39;
    } else {
        u64 r28 = Fn_7100019F00(loc20 + 0x180);
        m42 = r28;
    }
    return m42;
}
