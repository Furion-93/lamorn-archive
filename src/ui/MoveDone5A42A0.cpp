// A component that moves to a target position: once it is there (each axis within 0.0001), it calls
// its listeners and sends the arrival state; when its timer runs past the limit first, it sends the
// timeout state. Either way the move is reset. M: the shared reset tail is merged into the other
// path than in the original (EQUAL). Names are guesses.
#include "ui/Component.h"

struct ListenerList7644A4;
void CallListeners7644A4(ListenerList7644A4* list, void* a, u32 b);  // 0x71007644A4

extern const u32 g_71013BEA44 __asm__("g_71013BEA44");  // 0x71013BEA44, state: arrived
extern const f32 g_71013BEE0C __asm__("g_71013BEE0C");  // 0x71013BEE0C, 0.0001
extern const u32 g_71013BE948 __asm__("g_71013BE948");  // 0x71013BE948, state: timed out

struct Target5A42A0 {
    u8 _00[0x3C];
    f32 x, y, z;  // 0x3C
};
struct EntityRef5A42A0 {
    u8 _00[0x18];
    u32 mId;                  // 0x18
    u8 _1C[0x38 - 0x1C];
    Target5A42A0* mTarget;    // 0x38
};
struct Limit5A42A0 {
    u8 _00[0x3C];
    f32 mLimit;  // 0x3C
};

struct Mover5A42A0 : CEntityComponent {
    u8 _28[8];
    Limit5A42A0* mLimit;           // 0x30
    u8 _38[0xC0 - 0x38];
    ListenerList7644A4* mListeners;  // 0xC0
    u8 _C8[0xD8 - 0xC8];
    f32 mX, mY, mZ;                // 0xD8
    bool mMoving;                  // 0xE4
    u64 mE8;                       // 0xE8
    u32 mF0;                       // 0xF0
    s32 mF4;                       // 0xF4
    f32 mTime;                     // 0xF8
    u8 _FC;
    bool mFD;                      // 0xFD

    void Finish(u32 state, StateContext* ctx) {
        mTime = 0.0f;
        mE8 = 0;
        mF0 = 0;
        mF4 = -1;
        mFD = false;
        SendState(state, ctx);
    }
};

void MoveDone5A42A0(Mover5A42A0* self, StateContext* ctx) __asm__("fn_71005A42A0");

static inline f32 Abs5A42A0(f32 v) { return __builtin_fabsf(v); }

// 0x71005A42A0
void MoveDone5A42A0(Mover5A42A0* self, StateContext* ctx) {
    if (self->mMoving) {  // hot
        EntityRef5A42A0* ref = (EntityRef5A42A0*)self->mEntity;
        Target5A42A0* t = ref->mTarget;
        if (Abs5A42A0(self->mX - t->x) < g_71013BEE0C &&
            Abs5A42A0(self->mY - t->y) < g_71013BEE0C &&  // cold
            Abs5A42A0(self->mZ - t->z) < g_71013BEE0C) {  // cold
            CallListeners7644A4((ListenerList7644A4*)&self->mListeners, ctx, ref->mId);  // cold
            self->mMoving = false;  // cold
            self->Finish(g_71013BEA44, ctx);  // cold
            return;  // cold
        }
    }
    if (self->mTime >= self->mLimit->mLimit) {
        self->mMoving = false;  // cold
        self->Finish(g_71013BE948, ctx);  // cold
    }
}
