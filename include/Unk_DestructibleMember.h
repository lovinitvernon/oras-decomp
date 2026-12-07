#ifndef UNK_DESTRUCTIBLEMEMBER_H
#define UNK_DESTRUCTIBLEMEMBER_H

// Unknown member type whose user-declared destructor does nothing. armcc keeps
// an object's own vtable store in an otherwise empty destructor only when the
// object still has a member to destroy; an empty class with no such member
// compiles to a bare return. Its type, offset and size are not known.
struct Unk_DestructibleMember {
    ~Unk_DestructibleMember() {}
};

#endif
