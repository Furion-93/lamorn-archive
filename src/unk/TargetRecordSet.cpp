// Sets the optional 0x38-byte target record of a large object and resets the state that depends on
// it. Cold in the original (memcpy call). Names are guesses.
#include "types.h"

struct TargetRecord {
    s32 mId;   // 0x00, -1: none
    u8 unk04[0x30];
    u32 mMode;  // 0x34
};

struct OptionalTargetRecord {
    TargetRecord mValue;  // 0x00
    u8 mHas;              // 0x38

    OptionalTargetRecord& operator=(const TargetRecord& v) {
        if (mHas) {
            mValue = v;
        } else {
            mValue = v;
            mHas = true;
        }
        return *this;
    }
};

struct TargetRecordOwner {
    u8 unk000[0x65C];
    OptionalTargetRecord mTarget;  // 0x65C
    s32 m698;                      // 0x698
    u8 unk69C[0x48];
    u8 m6E4;                       // 0x6E4
    u8 unk6E5[3];
    u64 m6E8;                      // 0x6E8
    u32 m6F0;                      // 0x6F0
    u8 unk6F4[0xB8];
    u16 m7AC;                      // 0x7AC
    u8 unk7AE;
    u8 m7AF;                       // 0x7AF
    u8 m7B0;                       // 0x7B0
    u8 m7B1;                       // 0x7B1

    [[gnu::cold]] void SetTarget(const TargetRecord& target);  // 0x71001EE78C
};

// 0x71001EE78C
void TargetRecordOwner::SetTarget(const TargetRecord& target) {
    if (target.mId == -1)
        return;
    mTarget = target;
    m6E4 = 0;
    m698 = -1;
    m6E8 = 0;
    m6F0 = 0;
    if (m7AF || m7B0)
        mTarget.mValue.mMode = 1;
    m7AC = 0;
    m7B1 = 0;
}
