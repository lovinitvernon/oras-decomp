#ifndef DLLBATTLE_SELECTVIEWS_H
#define DLLBATTLE_SELECTVIEWS_H

#include "types.h"

// The views of the battle's lower screen, each with what the player chose in it. The classes and all names are
// guesses: only the offsets are the game's.

class Unk_SelectView {
public:
    virtual ~Unk_SelectView();
    virtual void Start();
    virtual void vf3();
    virtual void SetShown(bool shown);
    virtual void vf5();
    virtual void Open(const void* args);
};

class Unk_SelectViewDC : public Unk_SelectView {
public:
    u8 GetResult() const;

private:
    u8 pad_4[0xD8];
    u8 m_result;
};

class Unk_SelectViewE0 : public Unk_SelectView {
public:
    u8 GetResult() const;
    u32 GetItem() const;

private:
    u8 pad_4[0xDC];
    u8 m_result;
    u8 pad_E1[3];
    u32 m_item;
};

class Unk_SelectViewE4 : public Unk_SelectView {
public:
    u8 GetResult() const;

private:
    u8 pad_4[0xE0];
    u8 m_result;
};

class Unk_SelectView114 : public Unk_SelectView {
public:
    u8 GetResult() const;
    u8 GetIndex() const;

private:
    u8 pad_4[0x110];
    u8 m_result;
    u8 m_index;
};

#endif
