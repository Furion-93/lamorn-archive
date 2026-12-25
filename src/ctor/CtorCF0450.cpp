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

extern u8 G_71006D94E8[] __asm__("g_71006D94E8");
extern u8 G_71007B1BC4[] __asm__("g_71007B1BC4");
extern u8 G_7100CF0610[] __asm__("g_7100CF0610");
extern u8 G_710129EBAC[] __asm__("g_710129EBAC");
extern u8 G_710129EBB0[] __asm__("g_710129EBB0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_Obj7A5630_Link(void*, void*) __asm__("_ZN9Obj7A56304LinkEP10Node7A5630");

struct ObjCF0450 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void InitCF0450(ObjCF0450* self, u8* a1);

// 0x7100CF0450
void InitCF0450(ObjCF0450* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71007B1BC4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71008C1F44(r0, (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v2 = self->mUnk88;
        if (v2 != v1) {
            self->mUnk88 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(frame, 0x38);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(frame, 0x38) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CF0610;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r0, (frame + 0x0)));
        u64 v8 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v9 = self->mUnk80;
        if (v9 != v8) {
            self->mUnk80 = v8;  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(frame, 0x38);  // cold
                if (!(v12 == 0)) {  // cold
                    At<u64>(frame, 0x38) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((void (*)(u64))v14)(v12);  // cold
                }
            }
        }
    }
    u64 v15 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_710129EBB0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    new ((frame + 0x38)) Result(Fn_710074EA38((u8*)v15 + 0x48, (frame + 0x0)));
    u64 v16 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x38) = 0x0;
    u64 v17 = self->mUnk90;
    if (v17 != v16) {
        self->mUnk90 = v16;  // warm 1
        if (!(v17 == 0)) {  // warm 1
            u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
            u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
            ((void (*)(u64))v19)(v17);  // warm 1
            u64 v20 = At<u64>(frame, 0x38);  // warm 1
            if (!(v20 == 0)) {  // warm 1
                At<u64>(frame, 0x38) = 0x0;  // warm 1
                u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                ((void (*)(u64))v22)(v20);  // warm 1
            }
        }
    }
    u64 v23 = self->mUnk20;
    u64 r10 = Fn_FindEntity4758B0(v23, a1);
    if (!(r10 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710129EBAC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r10, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71006D94E8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder3B00CC_AddCallback(r10, (frame + 0x0));
    }
    Fn_Obj7A5630_Link(self, (u8*)self + 0x40);
}
