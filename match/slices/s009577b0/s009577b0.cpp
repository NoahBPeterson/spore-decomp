// 0x009577b0: UTFWin::UIObj::GetArea, the window's area as a rectangle (left, top, right, bottom).
// Byte-exact. Written from vs2005-cpp lift2il's output; the
// hand-written version is in src/game/UTFSpore_Win32/_at_00950000.cpp.

namespace UTFWin {

struct Math_Rectangle {
    float x1, y1, x2, y2;
};

class UIObj {
public:
    virtual ~UIObj();
    int mFlags[2];
    float mX;          // +0x0c
    float mY;          // +0x10
    float mWidth;      // +0x14
    float mHeight;     // +0x18

    Math_Rectangle GetArea() const;
};

// @ 0x009577b0
Math_Rectangle UIObj::GetArea() const
{
    Math_Rectangle area;
    area.x1 = mX;
    area.y1 = mY;
    area.x2 = mX + mWidth;
    area.y2 = mY + mHeight;
    return area;
}

}
