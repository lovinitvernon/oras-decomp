// file: src/main/unsorted/sub_0030D90C__0x0030D90C.cpp
// Every type, field and helper name here is a guess; only the offsets and calls are known.
#include "types.h"
//! 0x0030D90C sub_0030D90C set=fpreg
template <class T>
struct Unk_Found {
    T* m_at;
    Unk_Found() : m_at(0) {}
    Unk_Found(T* at) : m_at(at) {}
};
template <class T>
struct Unk_Offset {
    s32 m_offset;
    Unk_Found<T> Get() {
        return m_offset != 0 ? Unk_Found<T>(reinterpret_cast<T*>(reinterpret_cast<u8*>(this) + m_offset)) : Unk_Found<T>();
    }
};
struct Unk_TextureData {
    u32 m_type;
};
struct Unk_TextureSlot {
    u8 pad_0[8];
    Unk_Offset<Unk_TextureData> m_data;
};
struct Unk_Shader {
    Unk_Offset<Unk_TextureSlot> m_slots[6];
};
struct Unk_ShaderHolder {
    u8 pad_0[0x28];
    Unk_Offset<Unk_Shader> m_shader;
};
struct Unk_Material {
    u8 pad_0[0x288];
    Unk_Offset<Unk_ShaderHolder> m_holder;
    u8 pad_28C[0x34];
    u32 m_hash;
    u32 m_seed;
};
struct Unk_MaterialRef {
    Unk_Material* m_material;
};
struct Unk_TextureRef {
    Unk_TextureData* m_data;
};
extern "C" u32 sub_0030E500(Unk_TextureRef* texture);
static inline u32 Turn(u32 value, u32 by) {
    return (value << by) | (value >> (32 - by));
}
static inline Unk_TextureData* AsTexture(const Unk_Found<Unk_TextureData>& found) {
    if (found.m_at != 0 && !(found.m_at->m_type & 0x40000000)) {
        return 0;
    }
    return found.m_at;
}
static inline Unk_TextureData* GetTexture(Unk_Offset<Unk_TextureSlot>& slot) {
    return AsTexture(slot.Get().m_at->m_data.Get());
}
extern "C" void sub_0030D90C(Unk_MaterialRef* me) {
    Unk_Shader* shader = me->m_material->m_holder.Get().m_at->m_shader.Get().m_at;
    u32 hash = me->m_material->m_seed;
    if (shader->m_slots[3].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[3]);
        if (texture.m_data != 0) {
            hash ^= sub_0030E500(&texture);
        }
    }
    if (shader->m_slots[4].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[4]);
        if (texture.m_data != 0) {
            hash ^= Turn(sub_0030E500(&texture), 4);
        }
    }
    if (shader->m_slots[0].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[0]);
        if (texture.m_data != 0) {
            hash ^= Turn(sub_0030E500(&texture), 8);
        }
    }
    if (shader->m_slots[1].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[1]);
        if (texture.m_data != 0) {
            hash ^= Turn(sub_0030E500(&texture), 12);
        }
    }
    if (shader->m_slots[2].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[2]);
        if (texture.m_data != 0) {
            hash ^= Turn(sub_0030E500(&texture), 16);
        }
    }
    if (shader->m_slots[5].Get().m_at != 0) {
        Unk_TextureRef texture;
        texture.m_data = GetTexture(shader->m_slots[5]);
        if (texture.m_data != 0) {
            hash ^= Turn(sub_0030E500(&texture), 20);
        }
    }
    me->m_material->m_hash = hash;
}
