#WAP to input a person’s date of birth (year, month, day) as integers and calculate the total number of days they have lived until today’s date (September 7, 2025). Use the datetime library to handle date calculations and compute the difference between the current date and the birth date. Output the total number of days lived.

from datetime import date

year = int(input("Enter the year of birth: "))
month = int(input("Enter the month of birth: "))
day = int(input("Enter the day of birth: "))

birth_date = date(year, month, day)

today = date.today()

time_lived = today - birth_date

#print(f"{time_lived}"): wanted to see the format in which it would printed without the statement below.

days_lived = time_lived.days

print(f"You have lived a total of {days_lived} days.")