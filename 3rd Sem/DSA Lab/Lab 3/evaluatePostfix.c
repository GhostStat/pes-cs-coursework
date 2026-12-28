#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include "stack.h"

typedef enum {
    STATUS_OK,
    ERR_STACK_UNDERFLOW,
    ERR_DIVISION_BY_ZERO,
    ERR_INVALID_TOKEN,
    ERR_LEFTOVER_OPERANDS,
    ERR_EMPTY_EXPRESSION
} EvalStatus;

const char* getErrorMessage(EvalStatus status) {
    switch (status) {
        case ERR_STACK_UNDERFLOW:   return "Too few operands (Stack underflow)";
        case ERR_DIVISION_BY_ZERO: return "Division by zero";
        case ERR_INVALID_TOKEN:    return "Invalid token encountered";
        case ERR_LEFTOVER_OPERANDS: return "Malformed expression (Too many operands)";
        case ERR_EMPTY_EXPRESSION: return "Empty expression";
        default:                   return "Unknown error";
    }
}

EvalStatus evaluatePostfix(char *expr, double *result, Stack *s) {
    clearStack(s);
    char *token = strtok(expr, " \t\r\n");
    if (!token) return ERR_EMPTY_EXPRESSION;

    while (token != NULL) {
        char *endptr;
        double num = strtod(token, &endptr);

        
        if (*endptr == '\0') {
            if (!push(s, num)) return ERR_STACK_UNDERFLOW;
        } else if (strlen(token) == 1 && strchr("+-*/^", token[0])) {
            double rightOperand, leftOperand;

            if (!pop(s, &rightOperand) || !pop(s, &leftOperand)) {
                return ERR_STACK_UNDERFLOW;
            }

            double res;
            switch (token[0]) {
                case '+': res = leftOperand + rightOperand; break;
                case '-': res = leftOperand - rightOperand; break;
                case '*': res = leftOperand * rightOperand; break;
                case '/': 
                    if (rightOperand == 0.0) return ERR_DIVISION_BY_ZERO;
                    res = leftOperand / rightOperand; 
                    break;
                case '^': 
                    res = pow(leftOperand, rightOperand); 
                    break;
            }
            push(s, res);
        } else {
            return ERR_INVALID_TOKEN;
        }
        token = strtok(NULL, " \t\r\n");
    }

    if (!pop(s, result)) return ERR_EMPTY_EXPRESSION;
    if (!isEmpty(s))     return ERR_LEFTOVER_OPERANDS;

    return STATUS_OK;
}

int main() {
    Stack s;
    initStack(&s);
    char buffer[1024];

    while (1) {
        printf("postfix> ");
        if (!fgets(buffer, sizeof(buffer), stdin)) break;

        buffer[strcspn(buffer, "\r\n")] = '\0';

        // Check for exit conditions
        if (strcasecmp(buffer, "exit") == 0 || strcasecmp(buffer, "quit") == 0) {
            break;
        }
        if (strlen(buffer) == 0) continue;

        double result;
        EvalStatus status = evaluatePostfix(buffer, &result, &s);

        if (status == STATUS_OK) {
            printf("Result = %g\n", result);
        } else {
            printf("Error: %s\n", getErrorMessage(status));
        }
    }

    return 0;
}