// Flags: /O2 /MD /Gy /EHsc /TP
// SPShape constructor: resets the shape to its default state and returns it.

struct SPShape {
    SPShape* InitDefault();   // 0x00af4da0
    SPShape();
};

// @ 0x00af6be0
SPShape::SPShape()
{
    InitDefault();
}
