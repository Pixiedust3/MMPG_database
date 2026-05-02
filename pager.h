#pragma once
#include <fcntl.h>
#include<map>
#include<Using.h>

class Pager{

    public:
        Pager(const Text& file_name);

    Page* get_page(PageId page_id);

    void flush(PageId page_id);

    PageId allocate_page();


    private:
    int file_descriptor;
    PageId num_pages;
    std::map<PageId, Page*> page_cache;
};