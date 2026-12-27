// eastl partition helper, in a file of its own: the register allocation differs inside SPSpaceTrading.cpp.
struct Releasable_s0103bd10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct cSpaceInventoryItem;
template <class T> struct intrusive_ptr;
void eastl_iter_swap(intrusive_ptr<cSpaceInventoryItem>& a, intrusive_ptr<cSpaceInventoryItem>& b);   // 0x0103a330

struct Pred_s0103bd10 { int x; };
// @ 0x0103bd10
int __cdecl FUN_0103bd10(int first, int last, Pred_s0103bd10 pred, int compareFn)
{
    int end;
    int compare;
    int value;
    int result;
    int tail;
    int tailResult;
    int next;
    int nextResult;
    int ret;
    end = (int)((int)(last));
    compare = (int)((int)(compareFn));
    for (;;) {
        value = (int)(*(int*)((char*)(first)));
        result = (int)((int (__cdecl*)(int, int))(compare))((int)(value), (int)((int)(pred.x)));
        if (result != (int)0) {
            first = (int)(first + (int)4);
            continue;
        }
        end = (int)(end - (int)4);
        tail = (int)(*(int*)((char*)(end)));
        tailResult = (int)((int (__cdecl*)(int, int))(compare))((int)((int)(pred.x)), (int)(tail));
        if (tailResult != (int)0) {
            do {
                end = (int)(end - (int)4);
                next = (int)(*(int*)((char*)(end)));
                nextResult = (int)((int (__cdecl*)(int, int))(compare))((int)((int)(pred.x)), (int)(next));
            } while (nextResult != (int)0);
        }
        if ((unsigned int)(first) < (unsigned int)(end)) {
            ((void (__cdecl*)(...))&eastl_iter_swap)((unsigned int)(first), (unsigned int)(end));
            first = (int)(first + (int)4);
            continue;
        }
        break;
    }
    if ((int)(pred.x) != (int)0) {
        ((Releasable_s0103bd10*)((int)(pred.x)))->s2();
    }
    ret = (int)(first);
    return (int)(ret);
}
