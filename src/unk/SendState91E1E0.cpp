// Sends an object's message (SendFixedMsg6DB15C) unless it is disabled or the flag asks to skip
// objects in state 1. Names are guesses.
#include "types.h"

struct Sender;
// SendFixedMsg6DB15C as this caller sees it: two more (zero) arguments
void SendMsg(Sender* s, u32 id, bool flag, u32 a, void* b)
    __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");  // 0x71006DB15C

struct MsgSource {
    u8 _00[0x38];
    u32 mMsgId;    // 0x38
    u8 mEnabled;   // 0x3C
    u8 _3D[0x5C - 0x3D];
    s32 mState;    // 0x5C
};

void SendState(Sender* s, const MsgSource* src, bool skipState1)
    __asm__("_Z15SendState91E1E0P12Sender6DB15CPK15MsgSource91E1E0b");  // 0x710091E1E0

// m: only the operand order of one `and` differs
// 0x710091E1E0
void SendState(Sender* s, const MsgSource* src, bool skipState1) {
    bool skip = skipState1 & (src->mState == 1);
    __asm__("" : "+r"(skip));
    if (skip)
        return;
    if (!src->mEnabled)
        return;
    SendMsg(s, src->mMsgId, skipState1, 0, nullptr);
}
