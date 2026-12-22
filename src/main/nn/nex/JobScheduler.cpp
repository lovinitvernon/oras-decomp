#include "nn/nex/MemAllocator.h"

// The queue NEX runs its jobs from. Job is a name from the game's type information; every other
// name is a guess, the scheduler's too.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md). set=fpreg: docs/decisions/0010; the functions marked with
// it differ with the default set and match whole with fpreg.

extern "C" void sub_0017E9BC(void* mutex);  // enters
extern "C" void sub_0017EA10(void* mutex);  // leaves
extern "C" void sub_00125618(void* scheduler, void* job);
extern "C" void sub_001739EC(void* scheduler, void* job, u32 unk);
extern "C" void sub_00133948(void* job, u32 state);

namespace nn {
namespace nex {

typedef unsigned long long u64;

// When a job runs: a class around one 64-bit value (TreeInsertLarge.cpp).
class Unk_JobTime {
public:
    bool operator<(const Unk_JobTime& other) const { return m_value < other.m_value; }

private:
    u64 m_value;
};

class Unk_JobLock {
public:
    explicit Unk_JobLock(void* mutex) : m_mutex(mutex), m_held(true) { sub_0017E9BC(m_mutex); }
    ~Unk_JobLock() {
        if (m_held) {
            sub_0017EA10(m_mutex);
        }
    }

private:
    void* m_mutex;
    bool m_held;
};

class Job {
public:
    u8 unk_0[0x14];
    bool m_suspended;
};

class Unk_JobScheduler {
public:
    ~Unk_JobScheduler();

    typedef qMap<Unk_JobTime, Job*> JobMap;

    void Run(JobMap& jobs);
    bool Remove(Job* job);
    void CancelAll();

    u8 unk_0[0xb8];
    u8 m_mutex[0x58];
    JobMap m_jobs;
};

// Open: the end of 0x002B21D4.
Unk_JobScheduler::~Unk_JobScheduler() {}

// Open: the function at 0x002B0DF0, inside what the function list has as 0x002B0DC4.
void Unk_JobScheduler::Run(JobMap& jobs) {
    JobMap::iterator it;
    bool done;
    {
        Unk_JobLock lock(m_mutex);
        it = jobs.begin();
        done = it == jobs.end();
    }
    while (!done) {
        Job* job = it->second;
        if (!job->m_suspended) {
            {
                Unk_JobLock lock(m_mutex);
                jobs.erase(it++);
            }
            sub_00125618(this, job);
        }
        Unk_JobLock lock(m_mutex);
        done = it == jobs.end();
    }
}

// The part of 0x002B1FB4 (it takes a job out of the scheduler) that uses this map.
bool Unk_JobScheduler::Remove(Job* job) {
    JobMap::iterator it = m_jobs.begin();
    while (it != m_jobs.end() && it->second != job) {
        ++it;
    }
    if (it == m_jobs.end()) {
        return false;
    }
    m_jobs.erase(it);
    return true;
}

// The first part of 0x002B19E0, which then waits for the running jobs.
void Unk_JobScheduler::CancelAll() {
    Unk_JobLock lock(m_mutex);
    for (JobMap::iterator it = m_jobs.begin(); it != m_jobs.end(); ++it) {
        sub_00133948(it->second, 3);
        sub_001739EC(this, it->second, 0);
    }
    m_jobs.clear();
}

// The map's functions that the library's templates emit here.
//! 0x00144B78 _ZN4__rw9__rb_treeIN2nn3nex11Unk_JobTimeESt4pairIKS3_PNS2_3JobEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEE
//! 0x005532C4 _ZN4__rw9__rb_treeIN2nn3nex11Unk_JobTimeESt4pairIKS3_PNS2_3JobEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEESL_ set=fpreg

}  // namespace nex
}  // namespace nn
