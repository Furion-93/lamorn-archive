// Whether the object linked from an indexed record is in state 0 or 3. Names are guesses.
#include "types.h"

struct ObjectTable;
struct HashedObject;
HashedObject* FindEnabledLinked77E8FA5C(ObjectTable* world, u32 handle);  // 0x710061738C

struct Record98E160 {
    u8 _00[0x7C];
    u32 mLinked;  // 0x7C
    u8 _80[0xC];
};

struct Owner98E160 {
    u8 _000[0xAA0];
    Record98E160* mRecords;  // 0xAA0
    u8 _AA8[8];
    s32* mOrder;             // 0xAB0
};

struct Linked98E160 {
    u8 _000[0xD60];
    s32 mState;  // 0xD60
};

bool LinkedIdle98E160(Owner98E160* self, ObjectTable* world, s32 i);  // 0x710098E160

// 0x710098E160
bool LinkedIdle98E160(Owner98E160* self, ObjectTable* world, s32 i) {
    s32 index = self->mOrder[i];
    Linked98E160* o = (Linked98E160*)FindEnabledLinked77E8FA5C(world, self->mRecords[index].mLinked);
    if (!o)
        return false;
    s32 state = o->mState;
    return state == 0 || state == 3;
}
