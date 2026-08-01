#include "Pager.hpp"
#include <cstdint>
#include <string>

Pager::Pager(std::string wf):wfptr(wf,std::ios::binary){
    world_file = wf;
}
std::ifstream& Pager::entity_slot(uint32_t index){
    int pageno = index/14;
    int entityno = index%14;

    std::streampos offset = (pageno * 4096) + 2 + (entityno * 292);

    wfptr.clear();
    wfptr.seekg(offset, std::ios::beg);
    return wfptr;
}