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

def area(self):
    width = abs(self.topleft.x - self.rightdown.x)
    height = abs(self.topleft.y - self.rightdown.y)
    return width * height

Rectangle.area = area

x = Rectangle(Point(10, 0), Point(0, 8))
print("area =", x.area())