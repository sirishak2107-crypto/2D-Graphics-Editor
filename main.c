#include <stdio.h>
#include <math.h>

#define ROWS 30
#define COLS 80

char canvas[ROWS][COLS];

void initializeCanvas()
{
    int i,j;

    for(i=0;i<ROWS;i++)
    {
        for(j=0;j<COLS;j++)
        {
            canvas[i][j]='_';
        }
    }
}

void displayCanvas()
{
    int i,j;

    printf("\n");

    for(i=0;i<ROWS;i++)
    {
        for(j=0;j<COLS;j++)
        {
            printf("%c",canvas[i][j]);
        }
        printf("\n");
    }
}

void drawRectangle(int x,int y,int width,int height)
{
    int i,j;

    for(i=y;i<y+height && i<ROWS;i++)
    {
        for(j=x;j<x+width && j<COLS;j++)
        {
            if(i==y || i==y+height-1 ||
               j==x || j==x+width-1)
            {
                canvas[i][j]='*';
            }
        }
    }
}

void drawLine(int x1,int y1,int x2)
{
    int i;

    if(y1>=0 && y1<ROWS)
    {
        for(i=x1;i<=x2 && i<COLS;i++)
        {
            if(i>=0)
                canvas[y1][i]='*';
        }
    }
}

void drawTriangle(int x,int y,int height)
{
    int i,j;

    for(i=0;i<height;i++)
    {
        for(j=-i;j<=i;j++)
        {
            int row=y+i;
            int col=x+j;

            if(row>=0 && row<ROWS &&
               col>=0 && col<COLS)
            {
                canvas[row][col]='*';
            }
        }
    }
}

void drawCircle(int cx,int cy,int radius)
{
    int x,y;

    for(y=0;y<ROWS;y++)
    {
        for(x=0;x<COLS;x++)
        {
            int dx=x-cx;
            int dy=y-cy;

            double distance=sqrt(dx*dx + dy*dy);

            if(distance>=radius-0.5 &&
               distance<=radius+0.5)
            {
                canvas[y][x]='*';
            }
        }
    }
}

void clearCanvas()
{
    initializeCanvas();
}

void modifyRectangle()
{
    int x,y,w,h;

    printf("\nNew Rectangle Data\n");
    printf("Enter x y width height : ");
    scanf("%d%d%d%d",&x,&y,&w,&h);

    drawRectangle(x,y,w,h);
}

int main()
{
    int choice;

    initializeCanvas();

    do
    {
        printf("\n============================");
        printf("\n 2D GRAPHICS EDITOR");
        printf("\n============================");

        printf("\n1. Draw Rectangle");
        printf("\n2. Draw Line");
        printf("\n3. Draw Triangle");
        printf("\n4. Draw Circle");
        printf("\n5. Display Picture");
        printf("\n6. Delete Picture");
        printf("\n7. Modify Object");
        printf("\n8. Exit");

        printf("\n\nEnter Choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            {
                int x,y,w,h;

                printf("Enter x y width height : ");
                scanf("%d%d%d%d",&x,&y,&w,&h);

                drawRectangle(x,y,w,h);
                break;
            }

            case 2:
            {
                int x1,y1,x2;

                printf("Enter x1 y1 x2 : ");
                scanf("%d%d%d",&x1,&y1,&x2);

                drawLine(x1,y1,x2);
                break;
            }

            case 3:
            {
                int x,y,h;

                printf("Enter x y height : ");
                scanf("%d%d%d",&x,&y,&h);

                drawTriangle(x,y,h);
                break;
            }

            case 4:
            {
                int cx,cy,r;

                printf("Enter centerX centerY radius : ");
                scanf("%d%d%d",&cx,&cy,&r);

                drawCircle(cx,cy,r);
                break;
            }

            case 5:
                displayCanvas();
                break;

            case 6:
                clearCanvas();
                printf("\nPicture Deleted Successfully\n");
                break;

            case 7:
                modifyRectangle();
                printf("\nObject Modified\n");
                break;

            case 8:
                printf("\nThank You\n");
                break;

            default:
                printf("\nInvalid Choice");
        }

    }while(choice!=8);

    return 0;
}