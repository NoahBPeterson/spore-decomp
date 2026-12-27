// 0x01133f00: find the entry of an intrusive list whose key matches the candidate's; if none does, push the candidate on the
// front. Returns the entry that is in the list. Each entry's link sits 16 bytes into it, its key 20 bytes in.

// @ 0x01133f00
extern "C" int __fastcall FUN_01133f00(char* list, int /*edx*/, int candidate)
{
    int head = *(int*)list;
    int link = *(int*)list;
    if (link != 0) {
        int key = *(int*)((char*)candidate + 20);
        do {
            int entry = link - 16;
            link = *(int*)((char*)link);
            if (*(int*)((char*)entry + 20) == key) {
                return entry;
            }
        } while (link != 0);
    }
    int newLink = candidate + 16;
    *(int*)((char*)newLink) = head;
    if (*(int*)(list + 4) == 0) {
        *(int*)(list + 4) = newLink;
    }
    *(int*)(list + 8) += 1;
    *(int*)list = newLink;
    return candidate;
}
