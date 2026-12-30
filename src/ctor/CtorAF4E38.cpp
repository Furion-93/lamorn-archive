// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/SendStateFrom.h"

struct Mat33 {
    f32 m[3][3];
};
struct Point {
    f32 mX, mY, mZ;
};
struct Source {
    u8 mPad00[0x90];
    f32 mLeft;   // 0x90
    f32 mRight;  // 0x94
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Source* mSource;  // 0x30
    u8 mPad38[0x50];
    u8 mPlace[0x30];  // 0x88
};
struct World {
    u8 mPad000000[0x6F0268];
    struct Players {
        u8 mPad00[0x20];
        void* mFirst;  // 0x20
    }* mPlayers;       // 0x6F0268
};
extern StateId kLeft __asm__("g_7101A90D7C");
extern StateId kRight __asm__("g_7101A90D80");
Point GetPoint(Owner* owner, World* world, f32 at) __asm__("Fn_7100AF4FE4");
Mat33 GetMatrix(const u8* place) __asm__("_Z10Pack598090PK12Padded598090");
Mat33 RotationY(const f32& angle) __asm__("_Z15RotationY633694RKf");
Mat33 Multiply(const Mat33& a, const Mat33& b) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
struct Placed {
    Placed(const Mat33& rotation, const Point& point) __asm__("Fn_7100AF4F80");
    Matrix34 mMatrix;
};

static inline void FillFrom(SenderInfo& sender, u32 id, const Matrix34& matrix) {
    sender.sender = id;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, &matrix, sizeof(sender.ref));
}
void SendSides(Owner* owner, World* world) __asm__("Fn_7100AF4E38");

// 0x7100AF4E38
void SendSides(Owner* owner, World* world) {
    if (world->mPlayers->mFirst == nullptr)
        return;
    const Source* source = owner->mSource;
    Point left = GetPoint(owner, world, source->mLeft);
    Point right = GetPoint(owner, world, source->mRight);
    Mat33 turned = Multiply(GetMatrix(owner->mPlace), RotationY(3.1415927f));
    Placed first(turned, left);
    Placed second(turned, right);
    {
        SenderInfo sender;
        StateId state = kLeft;
        FillFrom(sender, owner->mId, first.mMatrix);
        SendStateFrom(owner, state, (StateContext*)world, &sender);
    }
    {
        SenderInfo sender;
        StateId state = kRight;
        FillFrom(sender, owner->mId, second.mMatrix);
        SendStateFrom(owner, state, (StateContext*)world, &sender);
    }
}
