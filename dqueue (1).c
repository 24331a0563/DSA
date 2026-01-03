#include<stdio.h>
#define SIZE 5
void insertrear(int n);
void insertfront(int n);
void deletefront();
void deleterear();
void display();
int queue[SIZE],choice,choice1,n,front=-1,rear=-1;
int main(){
  do{
     printf("Main menu:\n1.insert at rear\n2.inseert at front\n3.delete at front\n4.delete at rear\n5.display\nEnter your choice:\n");
     scanf("%d",&choice);
     switch(choice){
           case 1: printf("Enter an element:\n");
                   scanf("%d",&n);
                   insertrear(n);
                   break;
           case 2: printf("Enter an element:\n");
                   scanf("%d",&n);
                   insertfront(n);
                   break;        
           case 3: deletefront();
                  break;
           case 4: deleterear();
                  break;      
           case 5: display();
                  break;
           default: printf("invalid choice\n");
                  break;
           }
     printf("do you want to continue yes(1) or no(0)\n");
     scanf("%d",&choice1);
     }while(choice1==1);
     return 0;
}
void insertrear(int n){
     if((front==(rear+1)%SIZE)&&(front==0||rear==SIZE-1)){
           printf("queue is full\n");
     }
     else if(front==-1&&rear==-1){
           front=rear=0;
           queue[rear]=n;
           printf("%d is inserted at rear\n",n);
     }
     else if(rear==SIZE-1){
          rear=0;
          queue[rear]=n;
          printf("%d is inserted at rear\n",n);
     }
     else{
         rear=(rear+1)%SIZE;
         queue[rear]=n;
         printf("%d is inserted at rear\n",n);
     }
}
void insertfront(int n){
     if((front==(rear+1)%SIZE)&&(front==0||rear==SIZE-1)){
           printf("queue is full\n");
     }
     else if(front==-1&&rear==-1){
           front=rear=0;
           queue[rear]=n;
           printf("%d is inserted at front\n",n);
     }
     else if(front==0){
          front=SIZE-1;
          queue[front]=n;
          printf("%d is inserted at front\n",n);
     }
     else{
          front=(front+1)%SIZE;
          queue[front]=n;
          printf("%d is inserted at front\n",n);
     }
}
void deletefront(){
     if(front==-1&&rear==-1){
          printf("queue is empty\n");
     }
     else if(front==rear){
          printf("%d is deleted at front\n",queue[front]);
          front=rear=-1;
     }
     else if(front==SIZE-1){
          printf("%d is deleted at front\n",queue[front]); 
          front=0;
     }
     else{
         printf("%d is deleted at front\n",queue[front]); 
         front=(front+1)%SIZE;
     }
}
void deleterear(){
     if(front==-1&&rear==-1){
          printf("queue is empty\n");
     } 
     else if(front==rear){
          printf("%d is deleted at front\n",queue[front]);
          front=rear=-1;
     }
     else if(rear==0){
          printf("%d is deleted at rear\n",queue[rear]);
          rear=SIZE-1;
     }
     else{
         printf("%d is deleted at rear\n",queue[rear]);
         rear--;
     }
}
void display(){
     if(front==-1&&rear==-1){
         printf("queue is empty\n");
     }
     else{
         printf("the elements are\n");
         int i=front;
         while(i!=rear){
                printf("%d\t",queue[i]);
                i=(i+1)%SIZE;
         }
         printf("%d\n",queue[rear]);
    }
}
         
         
         
         
         
         
         
         
         
         
         
         
            

         
         
                  

























     
     
     
     
     
     
     
     
     
     
     
     
          
          
          
          
          
          
          
          
          
          
          
