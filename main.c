#include <stdio.h>

void display_menu(void);
int read_temperature(float *temperature);
float to_fahrenheit(float temperature);
float to_celsius(float temperature);

int main(void) {
	float temperature;
	int choice;
	
	printf("------------------------------------------\n");
	display_menu();
	
	if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
		fprintf(stderr,"Error: Invalid option\n");
		return 1;
	}
	

	printf("\nTemperature (%s): ", choice == 1 ? "°F" : "°C");

	if (read_temperature(&temperature) != 0) {
		return 1;
	}	

	if (choice == 1) {
		printf("Result %.2f °C\n", to_celsius(temperature));
	} else {
		printf("Result: %.2f °F\n", to_fahrenheit(temperature));
	}
	
	printf("------------------------------------------\n");
	return 0;
}

void display_menu(void) {
	printf("Temperature Converter\n"
			"1.) Fahrenheit to Celsius\n"
			"2.) Celsius to Fahrenheit\n"
			"Select (1-2): ");
}

int read_temperature(float *temperature) {
	if (scanf("%f", temperature) != 1) {
		fprintf(stderr, "Error: Invalid temperature\n");
		return 1;
	}
	return 0;
}

float to_celsius(float temperature) {
	return (temperature - 32.0f) * 5.0f / 9.0f;
}

float to_fahrenheit(float temperature) {
	return temperature * 9.0f / 5.0f + 32.0f;
}
