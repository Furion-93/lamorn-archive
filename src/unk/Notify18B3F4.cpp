// Computes an "active" flag from an object's state and passes it to a listener. Layout only from this
// function; names are guesses.
#include "types.h"

struct Info18B3F4 {
    u8 pad00[0x221];
    u8 m221;
};

struct FlagsHolder18B3F4 {
    u8 pad00[0xBC];
    u8 mUnkBits : 6;  // 0xBC
    u8 mActive : 1;
};

class Listener18B3F4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool active);  // +0x10
};

struct Owner18B3F4 {
    u8 pad00[0x30];
    Info18B3F4* mInfo;  // 0x30
    u8 pad38[0x40 - 0x38];
    u8 mSource[8];  // 0x40
    Listener18B3F4* mListener;  // 0x48
    u8 pad50[0xC0 - 0x50];
    FlagsHolder18B3F4** mHolder;  // 0xC0
    u8 padC8[0xE0 - 0xC8];
    void* mE0;
    u8 padE8[0x2FB - 0xE8];
    u8 m2FB;
    u8 pad2FC[0x31C - 0x2FC];
    s32 mSlots[6];  // 0x31C
    u8 m334;
    u8 pad335[0x340 - 0x335];
    u8 m340;
    u8 pad341[0x358 - 0x341];
    f32 m358;
    f32 m35C;
};
static_assert(offsetof(Owner18B3F4, m35C) == 0x35C);

void NotifyActive18B3F4(Owner18B3F4* o, bool enable);  // 0x710018B3F4

// m: the original sets the result register before each slot compare and orders the blocks differently.
// 0x710018B3F4
void NotifyActive18B3F4(Owner18B3F4* o, bool enable) {  // hot
    bool active = false;
    if (enable) {
        if (o->mInfo->m221) {
            if (o->mSlots[0] != -1 || o->mSlots[1] != -1 || o->mSlots[2] != -1 || o->mSlots[3] != -1 ||
                o->mSlots[4] != -1 || o->mSlots[5] != -1) {
                active = true;
                goto notify;
            }
        }
        if ((o->m2FB & 8) && !o->m340 && o->mE0) {
            active = true;
        } else if (o->m358 > 0.0f || o->m35C > 0.0f) {
            active = true;
        } else if (o->m334) {
            if (FlagsHolder18B3F4** h = o->mHolder)  // cold
                if (FlagsHolder18B3F4* f = *h)  // cold
                    active = f->mActive;  // cold
        }
    }
notify:
    if (!o->mListener)
        return;  // cold
    o->mListener->Notify(o->mSource, active);
}
