#include <Using.h>

struct NodeHeader{
    NodeType nodetype_;
    CellCount cellcount_;
    PageId parentpageid_;
    PageId rightsiblingpageid_;

};