// Names are guesses.
#include "types.h"

struct Message {
    u8 mPad00[0x3C];
    u32 mKind;  // 0x3C
    u8 mPad40[4];
    bool mActive;  // 0x44
};
struct Handler {
    u8 mPad00[8];
    void* mContext;  // 0x08
    u8 mPad10[8];
    void* mTarget;  // 0x18
};
void OnStart(void* target, void* context, const Message* message) __asm__("Fn_71006CF6DC");
void OnMove(void* target, void* context, const Message* message) __asm__("_Z10Init6CFE80P9Obj6CFE80Ph");
void OnStop(void* target, void* context, const Message* message) __asm__("Fn_71006D00F8");
void Handle(const Handler* self, const Message* message) __asm__("_Z9Get6CF688P9Obj6CF688Ph");

// 0x71006CF688
void Handle(const Handler* self, const Message* message) {
    if (!message->mActive)
        return;
    void* target = self->mTarget;  // count 100
    void* context = self->mContext;  // count 200
    u32 kind = message->mKind;  // count 200
    if (kind == 0)  // count 200
        return OnStart(target, context, message);  // count 200
    switch (kind) {  // count 5
    case 5:
        return OnStart(target, context, message);  // count 5
    case 4:
        return OnMove(target, context, message);  // count 1000
    case 6:
        return OnMove(target, context, message);  // cold
    case 1:
    case 2:
    case 3:
        return OnStop(target, context, message);  // cold
    }
}
