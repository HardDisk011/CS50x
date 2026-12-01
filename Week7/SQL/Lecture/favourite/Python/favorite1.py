from cs50 import SQL

db = SQL("sqlite:///favorite.db")

favorite = input("Favorite language: ")

rows = db.execute("SELECT COUNT(*) AS n FROM favorites WHERE language = ?", favorite)
row = rows[0]

print(row["n"])
