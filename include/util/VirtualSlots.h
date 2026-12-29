#pragma once
// The virtual functions at the start of a class that the sources do not need: VirtualSlots<13> stands for thirteen of
// them, so that the first one a derived class declares is at +0x68 (13 * 8) in its vtable. What they do is not known
// here. A class with this base only describes an object that the game has made; none is ever constructed from it.

template <int Count>
class VirtualSlots : public VirtualSlots<Count - 1> {
protected:
    struct Number;  // another one for every slot: otherwise the function would override the one before it
    using VirtualSlots<Count - 1>::Unused;
    virtual void Unused(Number*);
};

template <>
class VirtualSlots<0> {
protected:
    void Unused();
};
