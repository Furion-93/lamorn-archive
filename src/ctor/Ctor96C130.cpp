// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71000E9AF0[] __asm__("g_71000E9AF0");
extern u8 G_7100CB7FFC[] __asm__("g_7100CB7FFC");
extern u8 G_710121D714[] __asm__("g_710121D714");
extern u8 G_710121D71C[] __asm__("g_710121D71C");
extern u8 G_710121D750[] __asm__("g_710121D750");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780") NOCAPTURE;
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710089DB60(u64, void*, u64) __asm__("Fn_710089DB60");
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
void Fn_710096C3AC(u64, void*, u64) __asm__("Fn_710096C3AC") NOCAPTURE;
void Fn_CallbackHolder3B00CC_AddCallback(u64,
                                         void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv") NOCAPTURE;

struct Obj96C130 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Init96C130(Obj96C130* self, u8* a1);

// 0x710096C130
void Init96C130(Obj96C130* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_71000E9AF0;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(Fn_71008C1F44(r0, frame));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;
            if (v2 != 0) {
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
                u64 v5 = At<u64>(frame, 0x38);
                if (v5 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                }
            }
        }
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100CB7FFC;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0x38) Result(ListenForScript(r0, frame));
        u64 v8 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0;
        u64 v9 = self->mUnk40;
        if (v9 != v8) {
            self->mUnk40 = v8;
            if (v9 != 0) {
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                u64 v12 = At<u64>(frame, 0x38);
                if (v12 != 0) {
                    At<u64>(frame, 0x38) = 0;
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
        }
    }
    u64 r7 = FindEntity4EA1F0(self->mUnk20, a1);
    if (r7 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710121D714;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_710096C3AC(r7, frame, 1);
    }
    u64 r9 = FindEntity4758B0(self->mUnk20, a1);
    if (r9 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710121D71C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddCallback(r9, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710121D750;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_CallbackHolder3B00CC_AddCallback(r9, frame);
    }
    u8* v17 = (u8*)self->mUnk30;
    new (frame) Result(FetchKeyRefs(At<u64>(a1, 0x6F0288), At<u64>(a1, 0x6F0290), v17 + 0x50, self));
    if (self->mUnk60 != At<u64>(frame, 0x10)) {
        u8* v22 = (u8*)self->mUnk68;  // warm 10
        u32 m20;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v22, 0x8), __ATOMIC_ACQUIRE);  // warm 10
            u32 t1 = t0 - 1;  // warm 10
            u32 t2 = t0;  // warm 10
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v22, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
            if (t3 == 0) {
                m20 = t1;  // warm 10
                break;  // warm 10
            }
        }
        if ((s32)m20 <= 0) {  // warm 10
            u64 v23 = self->mUnk68;  // cold
            ((void (*)(u64))VtableEntry(v23, 0x8))(v23);  // cold
        }
        u64 v26 = At<u64>(frame, 0x10);  // warm 10
        u64 v27 = At<u64>(frame, 0x18);  // warm 10
        self->mUnk60 = v26;  // warm 10
        self->mUnk68 = v27;  // warm 10
        ADD_REF_COUNT(v27);
    }
    if (self->mUnk70 != At<u64>(frame, 0)) {
        u8* v30 = (u8*)self->mUnk78;  // warm 10
        u32 m30;
        for (;;) {
            u32 t8 = __atomic_load_n(&At<u32>(v30, 0x8), __ATOMIC_ACQUIRE);  // warm 10
            u32 t9 = t8 - 1;  // warm 10
            u32 t10 = t8;  // warm 10
            u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v30, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
            if (t11 == 0) {
                m30 = t9;  // warm 10
                break;  // warm 10
            }
        }
        if ((s32)m30 <= 0) {  // warm 10
            u64 v31 = self->mUnk78;  // cold
            ((void (*)(u64))VtableEntry(v31, 0x8))(v31);  // cold
        }
        u64 v34 = At<u64>(frame, 0);  // warm 10
        u64 v35 = At<u64>(frame, 0x8);  // warm 10
        self->mUnk70 = v34;  // warm 10
        self->mUnk78 = v35;  // warm 10
        ADD_REF_COUNT(v35);
    }
    u64 r15 = Fn_710089DB60(At<u64>(a1, 0x6F0288), v17 + 0xD0, self->mUnk20);
    self->mUnk80 = (u32)r15;
    Fn_TwoRefs5AD400_Release(frame);
}
