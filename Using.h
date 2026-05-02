#pragma once
#include<string>

#include <cstdint>

enum class Contents
{   Success,
    FileError,
    CacheFull,
    PageNotFound,
    TableFull
    

};
const uint32_t PAGE_SIZE = 4096;
const uint32_t MAXPAGES = 1000;
const uint32_t INVALID_PAGE_ID = 0xFFFFFFFF;

using PageId = uint32_t;
using Byte = uint8_t;
using Page = uint8_t;
using NodeType = uint8_t;
using CellCount = uint32_t;
using ColumnId = uint32_t;


using Text =std::string;
