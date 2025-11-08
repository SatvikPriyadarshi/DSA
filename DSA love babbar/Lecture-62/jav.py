import turtle

def draw_sun():
  turtle.color('yellow', 'yellow')
  turtle.begin_fill()
  turtle.circle(50)
  turtle.end_fill()

def draw_grass():
  turtle.penup()
  turtle.goto(-200, -200)
  turtle.pendown()
  turtle.color('darkgreen', 'darkgreen')
  turtle.begin_fill()
  turtle.forward(400)
  turtle.left(90)
  turtle.forward(50)
  turtle.left(90)
  turtle.forward(400)
  turtle.left(90)
  turtle.forward(50)
  turtle.end_fill()

def draw_tree(x, y):
  turtle.penup()
  turtle.goto(x, y)
  turtle.pendown()
  turtle.color('brown')
  turtle.left(90)
  turtle.forward(100)
  turtle.penup()
  turtle.goto(x - 40, y + 60)
  turtle.pendown()
  turtle.color('darkgreen', 'darkgreen')
  turtle.begin_fill()
  turtle.circle(40)
  turtle.end_fill()

draw_sun()
draw_grass()
draw_tree(-100, -100)
draw_tree(100, -100)
turtle.exitonclick()
