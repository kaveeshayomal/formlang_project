#ifndef TYPES_H
#define TYPES_H

// Structure for validation rules (numeric or string)
typedef struct {
    char* field_name; // For numeric (e.g., age) or first field (e.g., Password)
    char* operator;   // <, >, == for numeric
    int threshold;    // Numeric value for comparison
    char* second_field; // For string comparison (e.g., confirmPassword)
    char* error_message;
    int is_string_compare; // 1 for string comparison (==), 2 for string not equal (!=), 0 for numeric
} ValidationRule;

// Dynamic array for validation rules
typedef struct {
    ValidationRule* rules;
    int count;
} ValidationRuleList;

#endif