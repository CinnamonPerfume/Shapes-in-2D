#include <stdio.h>
#include <math.h>
#include <float.h>
#include <string.h>

int trichecker(double valpara, double valsolo) {
    if ( (DBL_EPSILON * 1000) >= fabs( valpara - valsolo ) ) { return 0; } //=
    else if ( ( (valpara - valsolo) * 100) > 0 ) { return 1; } //>
    else { return -1; } //<
}

int main() {
    double aside1, aside2, aside3;
    double bside1, bside2, bside3;

    aside1 = aside2 = aside3 = bside1 = bside2 = bside3 = 0;

    char ageom, bgeom;

    //SHAPE 1 SCANF START
    printf("Shape #1\n");
    
    ageom = getchar();
    while( ageom == ' ' || ageom == '\n' || ageom == '\t') { ageom = getchar(); }


    switch (ageom)
    {
    case 'S':
        if( scanf(" %lf", &aside1) != 1 || aside1 <= 0) { printf("Invalid input.\n"); return 0; }
        break;
    
    case 'R':
        if( scanf(" %lf %lf", &aside1, &aside2) != 2 || aside1 == aside2 || aside1 <= 0 || aside2 <= 0) { printf("Invalid input.\n"); return 0; }        
        break;

    case 'T':
        if( scanf(" %lf %lf %lf", &aside1, &aside2, &aside3) != 3 || aside1 <= 0 || aside2 <= 0 || aside3 <= 0) { printf("Invalid input.\n"); return 0; }
        if ( (aside1 == aside2) && (aside1 == aside3) && (aside2 == aside3) ) { break; }
        //if( fabs(aside3 - aside1) <= (fabs(aside1 - aside2) + fabs(aside2 - aside3) ) ) { printf("Invalid Input. ageom trichecker scanf statement T\n"); return 0; }
        if ( (trichecker (aside1 + aside2, aside3) != 1) || (trichecker (aside1 + aside3, aside2) != 1) || (trichecker (aside3 + aside2, aside1) != 1) ) { printf("Invalid input.\n"); return 0; }
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }
    //SHAPE 1 SCANF END

    //SHAPE 2 SCANF START
    printf("Shape #2\n");
    bgeom = getchar();
    while( bgeom == ' ' || bgeom == '\n' || bgeom == '\t') { bgeom = getchar(); }

    switch (bgeom)
    {
    case 'S':
        if( scanf(" %lf", &bside1) != 1 || bside1 <= 0) { printf("Invalid input.\n"); return 0; }
        break;
    
    case 'R':
        if( scanf(" %lf %lf", &bside1, &bside2) != 2 || bside1 <= 0 || bside2 <= 0 || bside1 == bside2) { printf("Invalid input.\n"); return 0; }
        break;

    case 'T':
        if( scanf(" %lf %lf %lf", &bside1, &bside2, &bside3) != 3 || bside1 <= 0 || bside2 <= 0 || bside3 <= 0 ) { printf("Invalid input.\n"); return 0; }
        if ( (bside1 == bside2) && (bside1 == bside3) && (bside2 == bside3) ) { break; }
        else
        //if( fabs(bside3 - bside1) <= (fabs(bside1 - bside2) + fabs(bside2 - bside3) ) ) { printf("Invalid Input. ageom trichecker scanf statement T\n"); return 0; }
        if ( (trichecker (bside1 + bside2, bside3) != 1) || (trichecker (bside1 + bside3, bside2) != 1) || (trichecker (bside3 + bside2, bside1) != 1) ) { printf("Invalid input.\n"); return 0; }
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }
    //SHAPE 2 SCANF END

    double perimeterA, areaA;
    double perimeterB, areaB;
    perimeterA = perimeterB = 0;
    areaA = areaB = 0;

    //Calculation block for input A a.k.a Shape #1 START
    double semPerimeterA;

    switch (ageom)
    {
    case 'S':
        perimeterA = (aside1 * 4);
        areaA = (aside1 * aside1);
        break;
    
    case 'R':
        perimeterA = ((aside1 * 2) + (aside2 * 2));
        areaA = (aside1 * aside2);
        break;

    case 'T':
        perimeterA = (aside1 + aside2 + aside3);
        semPerimeterA = ((aside1 + aside2 + aside3) / 2);
        areaA = sqrt(semPerimeterA * (semPerimeterA - aside1) * (semPerimeterA - aside2) * (semPerimeterA - aside3));
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
    }
    //Calculation block for input A a.k.a Shape #1 END
    
    //Calculation block for input B a.k.a Shape #2 START
    double semPerimeterB;

    switch (bgeom)
    {
    case 'S':
        perimeterB = (bside1 * 4);
        areaB = (bside1 * bside1);
        break;
    
    case 'R':
        perimeterB = ((bside1 * 2) + (bside2 * 2)); 
        areaB = (bside1 * bside2);
        break;

    case 'T':
        perimeterB = (bside1 + bside2 + bside3);
        semPerimeterB = ((bside1 + bside2 + bside3) / 2);
        areaB = sqrt( ( semPerimeterB * (semPerimeterB - bside1) ) * (semPerimeterB - bside2) * (semPerimeterB - bside3) );
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
    }
    //Calculation block for input B a.k.a Shape #2 END

    //PRINTF PERIMETER START
    printf("Perimeter:");
    switch (ageom)
    {
    case 'S':
        printf(" square #1 ");
        break;

    case 'R':
        printf(" rectangle #1 ");
        break;

    case 'T':
        printf(" triangle #1 ");
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }

    char result;
    //result = (perimeterA > perimeterB) ? '>' : (perimeterA < perimeterB) ? '<' : '=';

    int x; //result var = x
    x = trichecker(perimeterA, perimeterB);
    result = ( (x == 1) ? '>' : ( (x == 0) ? '=' : '<') );
    printf("%c ", result);

    switch (bgeom)
    {
    case 'S':
        printf("square #2\n");
        break;

    case 'R':
        printf("rectangle #2\n");
        break;

    case 'T':
        printf("triangle #2\n");
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }
    //PRINTF PERIMETER END

    //PRINTF AREA START
    printf("Area:");
    switch (ageom)
    {
    case 'S':
        printf(" square #1 ");
        break;

    case 'R':
        printf(" rectangle #1 ");
        break;

    case 'T':
        printf(" triangle #1 ");
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }

    //result = (areaA > areaB) ? '>' : (areaA < areaB) ? '<' : '=';
    //printf("%c ", result);

    x = trichecker(areaA, areaB);
    result = ( (x == 1) ? '>' : ( (x == 0) ? '=' : '<') );
    printf("%c ", result);

    switch (bgeom)
    {
    case 'S':
        printf("square #2\n");
        break;

    case 'R':
        printf("rectangle #2\n");
        break;

    case 'T':
        printf("triangle #2\n");
        break;
    
    default:
        printf("Invalid input.\n");
        return 0;
        break;
    }
    //PRINTF AREA END
    return 0;
}