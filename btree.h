#include "pager.h"
class BTree{

    public:
        BTree(Pager& page, PageId& rootpage)
        :pager_(page),
        rootpage_(rootpage)
        {}
    private:
         Pager& pager_;
         PageId rootpage_;
};