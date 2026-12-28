l_music = [1, 3, 5, 4, 7, 2, 9]
l_sports =  [3, 4, 5, 6, 7]

set_music = set(l_music)
set_sports = set(l_sports)

#1 Students in one club:
all_students = set_music | set_sports
print(f"Students in atleast one club: {all_students}")

#2 Students in both clubs:
both_clubs = set_music & set_sports
print(f"Students in both clubs: {both_clubs}")

#3 Students only in the music club:
music_club = set_music - set_sports
print(f"Students only in the music club: {music_club}")

#4 Students exactly in one club:
one_club = set_music ^ set_sports
print(f"Students in only one club: {one_club}")

      
      
