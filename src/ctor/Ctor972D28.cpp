// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/Component.h"

struct Owner : CEntityComponent {
    u8 mPad28[0x58];
    f32 mTime;       // 0x80
    u32 mTarget;     // 0x84
    u32 mGoal;       // 0x88
    u8 mPad8C[4];
    s32 mCount;      // 0x90
    u8 (*mKeys)[0x14];  // 0x98
    u8 mPadA0;
    bool mDone;      // 0xA1
};
struct Meter {
    u8 mPad00[0xA4];
    u16 mState;  // 0xA4
};
bool IsPressed(const void* a, const void* key, const void* b, bool flag) __asm__("Fn_71001103A4");
Entity* FindEntity(void* table, u32 id) __asm__("Fn_710033F0D8");
Meter* FindMeter(Entity* entity) __asm__("Fn_7100972F20");
f32 GetPart(Meter* meter) __asm__("Fn_7100972EE8");
void SetPercent(Meter* meter, u8* world, f32 percent) __asm__("Fn_7100972F68");
void Finish(Owner* owner, u8* world, SenderInfo* sender) __asm__("Fn_710091BF98");
void Expire(Owner* owner, u8* world, SenderInfo* sender) __asm__("Fn_7100780D68");
void Tick(Owner* owner, u8* world, f32 time) __asm__("_Z10Init972D28P9Obj972D28Phf");

// 0x7100972D28
void Tick(Owner* owner, u8* world, f32 time) {
    if (s64 count = owner->mCount) {
        const u8* first = world + 0x6F0310;  // cold
        const u8* second = world + 0x6F0480;  // cold
        u8 (*key)[0x14] = owner->mKeys;  // cold
        u8 (*end)[0x14] = key + count;  // cold
        f32 pressed = 0.0f;  // cold
#pragma nounroll
        do {
            bool on = IsPressed(first, key, second, true);
            pressed = on ? pressed + 1.0f : pressed;
        } while (++key != end);
        if (pressed > 0.0f) {  // cold
            if (Meter* meter = FindMeter(FindEntity(world + 0x38, owner->mTarget))) {
                owner->SendState(0x11153ACC, (StateContext*)world);
                f32 now = GetPart(meter);
                f32 goal = (f32)owner->mGoal;
                now *= goal;
                now = pressed + now;
                now = now - goal >= 0.0f ? goal : now;
                SetPercent(meter, world, now / goal * 100.0f);
                meter->mState = 0;
                if (now == (f32)owner->mGoal) {
                    SenderInfo sender;
                    FillSender(sender, owner->mId, owner->mEntity);
                    Finish(owner, world, &sender);
                    return;
                }
            }
        }
    }
    if (owner->mDone)
        return;
    f32 left = owner->mTime - time;
    owner->mTime = left;
    if (left <= 0.0f) {
        SenderInfo sender;  // cold
        FillSender(sender, owner->mId, owner->mEntity);  // cold
        Expire(owner, world, &sender);  // cold
    }
}
