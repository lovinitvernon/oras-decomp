// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "nn/nex/_DDL_DataStoreGetMetaParam.h"
#include "nn/nex/_DDL_RankingRankData.h"
#include "pml/wazadata/WazaData.h"
#include "proj/motion/MotionReplace.h"
#include "savedata/SaveLoadControlThread.h"

void sub_002FFAAC(void *);
void sub_00160F18(void *);

//! 0x003B5F9C 3pml8wazadata8WazaDataD1Ev
pml::wazadata::WazaData::~WazaData() {
    sub_002FFAAC((void *)this->field_8);
}

//! 0x003AF994 4proj6motion13MotionReplaceD1Ev
proj::motion::MotionReplace::~MotionReplace() {}

//! 0x00461584 8savedata21SaveLoadControlThreadD1Ev
savedata::SaveLoadControlThread::~SaveLoadControlThread() {}

//! 0x0023D1A0 2nn3nex20_DDL_RankingRankDataC1Ev
nn::nex::_DDL_RankingRankData::_DDL_RankingRankData() {
    sub_00160F18((void *)this->field_30);
    sub_00160F18((void *)this->field_1C);
}

//! 0x00272368 2nn3nex26_DDL_DataStoreGetMetaParamC1Ev
nn::nex::_DDL_DataStoreGetMetaParam::_DDL_DataStoreGetMetaParam() {}
