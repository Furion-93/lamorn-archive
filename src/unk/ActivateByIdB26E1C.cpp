// Switches on the objects of a list that have a certain id and, when asked, the others off. Names are guesses.
#include "types.h"

class Switchable {
public:
    virtual void Unk000();
    virtual void Unk008();
    virtual void Unk010();
    virtual void Unk018();
    virtual void Unk020();
    virtual void Unk028();
    virtual void Unk030();
    virtual void Unk038();
    virtual void Unk040();
    virtual void Unk048();
    virtual void Unk050();
    virtual void Unk058();
    virtual void Unk060();
    virtual void Unk068();
    virtual void Unk070();
    virtual void Unk078();
    virtual void SetActive(bool isActive);  // +0x80
    virtual void Unk088();
    virtual void Unk090();
    virtual void Unk098();
    virtual void Unk0A0();
    virtual void Unk0A8();
    virtual void Unk0B0();
    virtual void Unk0B8();
    virtual void Unk0C0();
    virtual void Unk0C8();
    virtual void Unk0D0();
    virtual void Unk0D8();
    virtual void Unk0E0();
    virtual void Unk0E8();
    virtual void Unk0F0();
    virtual void Unk0F8();
    virtual void Unk100();
    virtual void Unk108();
    virtual const u32* GetId();  // +0x110
};

struct SwitchEntry {
    Switchable* mObject;  // 0x00
    u64 mUnk08;
};

struct SwitchList {
    u8 _00[0xA0];
    s32 mCount;                 // 0xA0
    s32 mCapacity;              // 0xA4
    SwitchEntry* mEntries;   // 0xA8

    void SwitchOn(const u32* id, bool switchesOthersOff)
        __asm__("_ZN16SwitchListB26E1C8ActivateEPKjb");  // 0x7100B26E1C
};

// Status M: clang unswitches the loop on the flag and merges the two calls into SetActive(match).
// 0x7100B26E1C
void SwitchList::SwitchOn(const u32* id, bool switchesOthersOff) {
    if (mCount == 0)
        return;
    SwitchEntry* it = mEntries;
    SwitchEntry* end = it + mCount;
#pragma nounroll
    for (; it != end; ++it) {  // hot
        if (*it->mObject->GetId() == *id)  // warm 1
            it->mObject->SetActive(true);  // cold
        else if (switchesOthersOff)  // warm 1
            it->mObject->SetActive(false);  // warm 1
    }
}
