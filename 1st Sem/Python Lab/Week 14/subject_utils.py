import numpy as np

def subject_mean(subject_marks):
    avg_score = np.mean(subject_marks)
    return avg_score

def above_average(subject_marks):
    above_avg_marks = []
    for i in subject_marks:
        if i>np.mean(subject_marks): 
            above_avg_marks.append(i)
    return above_avg_marks
