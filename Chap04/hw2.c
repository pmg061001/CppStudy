#pragma warning (disable:4996);

#include <stdio.h>
#include <string.h>

int stack[100];
char expr[100];
int top = -1;

typedef enum {
	lparen, rparen, plus, minus, times, divide, mod, eos, operand
} precedence;

int isp[] = { 0, 19, 12, 12, 13, 13, 13, 0 };
int icp[] = { 20, 19, 12, 12, 13, 13, 13, 0 };

precedence getToken(char* symbol, int* n) {
	*symbol = expr[(*n)++];

	switch (*symbol) {
		case '(': return lparen;
		case ')': return rparen;
		case '+': return plus;
		case '-': return minus;
		case '/': return divide;
		case '*': return times;
		case '%': return mod;
		case '\0': return eos;
		default: return operand;
	}
}

void push(int n) {
	stack[++top] = n;
}

int pop() {
	return stack[top--];
}

void printToken(precedence token) {
	char c;

	switch (token) {	
		case lparen: c = '('; break;
		case rparen: c = ')'; break;
		case plus: c = '+'; break;
		case minus: c = '-'; break;
		case divide: c = '/'; break;
		case times: c = '*'; break;
		case mod: c = '%'; break;
		case eos: c = '\0'; break;
		default: operand;
	}

	printf("%c ", c);
}
int eval(void) {
	precedence token;
	char symbol;
	int op1, op2;
	int n = 0;
	token = getToken(&symbol, &n);
	while (token != eos) {
		if (token == operand)
			push(symbol - '0');
		else {
			op2 = pop();
			op1 = pop();
				switch (token) {
					case plus: push(op1 + op2); break;
					case minus: push(op1 - op2); break;
					case times: push(op1 * op2); break;
					case divide: push(op1 / op2); break;
					case mod: push(op1 % op2);
			}
		}
		token = getToken(&symbol, &n);
	}

	return pop();
}

void postfix(void) {
	char symbol;
	precedence token;
	int n = 0;
	push(eos);
	for (token = getToken(&symbol, &n); token != eos; token = getToken(&symbol, &n)) {
		if (token == operand) {
			printf("%c", symbol);
		}
		else if (token == rparen) {
			while (stack[top] != lparen)
				printToken(pop());
			pop();
		}
		else {
			while (isp[stack[top]] >= icp[token])
				printToken(pop());
			push(token);
		}
	}
	while ((token = pop()) != eos) printToken(token);
	printf("\n");
}

int main() {
	scanf("%s", expr);
	printf("%d", eval());
}