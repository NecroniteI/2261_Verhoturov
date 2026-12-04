class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    
    def __str__(self):
        return '('+str(self.x)+', '+str(self.y)+')'
    
class Rectangle:
    def __init__(self, a, b):
        self.tl = a
        self.br = b
    def __str__(self):
        return '|' + str(self.tl) + '-' + str(self.br) + '|'


r = Rectangle(Point(0, 10), Point(10, 0))
print(r)

Rectangle.square = lambda self : abs((self.tl.x-self.br.y) *\ (self.tl.x-self.br.y))

print(r.square())