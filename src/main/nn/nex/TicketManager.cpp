#include "nn/nex/MemAllocator.h"

// The tickets NEX holds, by the id they are for. The type information has the manager's jobs but
// not the manager: its name is taken from theirs, and every other name is a guess. set=fpreg:
// docs/decisions/0010; with the default set the function below differs.
//
// Open: 0x00228764 removes a ticket and calls the map's erase of a range (0x00563A10), which needs a
// member that compares iterators with != in the same file; none was found.

namespace nn {
namespace nex {

class Unk_Ticket;

class TicketManager {
public:
    void Add(u32 id, Unk_Ticket* ticket);

    typedef qMap<u32, Unk_Ticket*> TicketMap;

    u32 unk_0;
    TicketMap m_tickets;
};

//! 0x002282EC _ZN2nn3nex13TicketManager3AddEjPNS0_10Unk_TicketE set=fpreg
void TicketManager::Add(u32 id, Unk_Ticket* ticket) {
    m_tickets[id] = ticket;
}

}  // namespace nex
}  // namespace nn
