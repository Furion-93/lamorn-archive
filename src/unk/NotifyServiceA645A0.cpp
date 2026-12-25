// Pass an object to the service 0x17 of the audio-unk owner unless it is the default object. Names are guesses.
#include "types.h"

class ServiceA645A0 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void Accept(void* obj);  // 0x18
};

class ProviderA645A0 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual bool GetService(u32 id, ServiceA645A0*& out);  // 0x60
};

extern u8 gDefaultObjA645A0[];  // 0x71018269A8
extern u8* gAudioUnkA645A0;  // 0x71018513A8
ProviderA645A0* F_7100A06904(const u8* p) __asm__("Fn_7100A06904");

void NotifyServiceA645A0(void* obj);  // 0x7100A645A0

// m: the two argument moves before the virtual call are swapped
// 0x7100A645A0
void NotifyServiceA645A0(void* obj) {
    if (obj == gDefaultObjA645A0)
        return;
    ProviderA645A0* provider = F_7100A06904(gAudioUnkA645A0);
    if (!provider)
        return;
    ServiceA645A0* service = nullptr;
    if (provider->GetService(0x17, service))
        service->Accept(obj);
}

// --- wraps an object through service 0x17 (the default object for null)
class ServiceA06880 {
public:
    virtual void v00();
    virtual void v08();
    virtual void* Wrap(void* obj, u32 size, u32 flags, u32 kind, void* extra);  // 0x10
};

void* WrapObjectA06880(void* obj);  // 0x7100A06880

// m: argument moves before the virtual calls are scheduled differently
// 0x7100A06880
void* WrapObjectA06880(void* obj) {
    if (!obj)
        return gDefaultObjA645A0;
    ProviderA645A0* provider = F_7100A06904(gAudioUnkA645A0);
    if (!provider)
        return nullptr;
    ServiceA645A0* service = nullptr;
    if (!provider->GetService(0x17, service))
        return nullptr;  // cold
    return ((ServiceA06880*)service)->Wrap(obj, 0x40, 0x2002, 0x15, nullptr);
}
