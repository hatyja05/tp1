class Phone:
    def __init__(self, color, weight, brand):
        self.color = color
        self.weight = weight
        self.brand = brand

    def getColor(self):
        return self.color

    def setColor(self, color):
        self.color = color



myphone = Phone("red", 227, "iphone")
urphone = Phone("pink", 228, "samsung")

print("Color myphone:", myphone.getColor())
print("Color urphone:", urphone.getColor())

myphone.setColor("orange")
print("Color myphone setelah setColor:", myphone.getColor())
