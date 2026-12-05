class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + ':' + str(self.y) + ')'

class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd
    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'

class Segment:
    def __init__(self, p1, p2):
        self.start = p1
        self.end = p2
    def __str__(self):
        return '[' + str(self.start) + '-' + str(self.end) + ']'
    def length(self):
        dx = self.end.x - self.start.x
        dy = self.end.y - self.start.y
        return (dx**2 + dy**2)**0.5

x = Rectangle(Point(10, 0), Point(0, 8))
print("type:", type(x))
print(x)

x.__class__ = Segment
x.start = x.topleft
x.end = x.rightdown
print("type after change:", type(x))
print(x)
print("length:", x.length())