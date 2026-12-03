#include <iostream>
using namespace std;
int Strlen(const char *s)
{
    int i = 0;

    while(s[i] != '\0')
    {
        i++;
    }

    return i;
}
void Strcpy(char *s1, const char *s2)
{
    while(*s1++ = *s2++);
}
class String
{
    
    char *s;

public:

    // Constructors
    String()
    {
         cout<<"Constructer"<<endl;
         s=0;
    }
    String(const char *t)
    {
         cout<<"Parameterzied \n";
         s=new char[Strlen(t)+1];
     
         Strcpy(s,t);
    }
    String(const String &r)
    {
         cout<<"Copy Constructer \n";
         s=new char[Strlen(r.s)+1];

         Strcpy(s,r.s);
    }
    // Destructor
    ~String()
     {
          cout<<"Destructor\n";
          delete []s;
     }
   
     String& operator=(const char *p);
 
    String& operator=(const String &t)  //assin
    {
	    cout<<"=operator \n"<<endl;

	    if(s==0)
		    s=new char[Strlen(t.s)+1];
	    else{
		    delete []s;
	    }
	Strcpy(s,t.s);
	return *this;
    }
   char& operator[](int index)  //array operator
   {
	cout<<"operator []"<<endl;
	return s[index];
   }


    String operator+(const String &t);   //addition

    // Stream operators
    friend ostream& operator<<(ostream &out, const String &s);
    friend istream& operator>>(istream &in, String &s);

    // Compare operators
    bool operator==(const String &t);
    bool operator!=(const String &t);
    bool operator>(const String &t);
    bool operator<(const String &t);
    bool operator>=(const String &t);
    bool operator<=(const String &t);

    // Friend functions

    friend void Strcpy(String &s1,String &s2);
    friend void Strncpy(String &s1,String &s2, int n);
    friend int Strcmp(const String &s1, const String &s2);
    friend int Strncmp(const String &s1, const String &s2, int n);
    friend void Strcat(String &s1, String &s2);
    friend void Strncat(String &s1,String &s2, int n);
    friend void Strupr(String &s1);
    friend void Strlwr(String &s1);
    friend char* Strchr(String &s1, char ch);
    friend char* Strrchr(String &s1, char ch);
    friend char* Strstr(String &s1, const char *sub);
    friend int Strlen(const String &s1);
};

int main()
{
	String s1,s2,s3;
	cin>>s1>>s2;
	cout<<s1+s2<<endl;
	cout<<(s1!=s2)<<endl;
	s3=s1;
	cout<<s3<<endl;
	cout<<Strlen(s3)<<endl;
}


String& String::operator=(const char*p)
{
	cout<<"=operator "<<endl;  //s1= "vector" for this type
	if(s==0)
		s=new char[Strlen(p)+1];
	else{
		delete []s;
		s=new char[Strlen(p)+1];
	}
	Strcpy(s,p);
        return *this;
}

String String::operator+(const String &t)   //addition
{
	cout<<"operator + "<<endl;
	int i;
	String p;
	p.s=new char[Strlen(s)+Strlen(t.s)+1];
	for(i=0;s[i];i++)
		p.s[i]=s[i];
	for(int j=0;t.s[j];i++,j++)
		p.s[i]=t.s[j];
	p.s[i]='\0';
	return p;
}

// Stream operators
ostream& operator<<(ostream &out, const String &t)
{
	cout<<"operator <<"<<endl;
	out<<t.s;
	return cout;
}
istream& operator>>(istream &in, String &t)
{
	cout<<"operator >>"<<endl;

	FILE *fp=fopen("data","w+");
	char ch;
	int i=0;
	while((ch=getchar())!='\n'){
		fputc(ch,fp);
	}
	t.s=new char[ftell(fp)+1];
	rewind(fp);
	while((ch=fgetc(fp))!=-1){
		t.s[i++]=ch;
	}
	t.s[i]='\0';
	return cin;
}

// Comparesion operators
bool String::operator==(const String &t)
{
	int i;

	for(i=0; s[i] && t.s[i]; i++)
        {
		if(s[i]!=t.s[i])
			return 0;
	}
	if(s[i]==t.s[i])
		return 1;
	else
		return 0;
}
bool String::operator!=(const String &t)
{
	int i;
	for(i=0;s[i]&&t.s[i];i++)
        {
		if(s[i]!=t.s[i])
			return 1;
	}
	if(s[i]!=t.s[i])
		return 1;
	else
		return 0;
}
bool String::operator>(const String &t)
{
	int i;
	for(i=0;s[i]&&t.s[i];i++)
        {
		if(s[i]>t.s[i])
			return 1;
		else if(s[i]<t.s[i])
			return 0;
	}
	if(s[i]>t.s[i])
		return 1;
	else
		return 0;
}
bool String::operator<(const String &t)
{
	int i;
	for(i=0;s[i]&&t.s[i];i++){
		if(s[i]<t.s[i])
			return 1;
		else if(s[i]>t.s[i])
			return 0;
	}
	if(s[i]<t.s[i])
		return 1;
	else
		return 0;
}
bool String::operator>=(const String &t)
{
	int i;
	for(i=0;s[i]&&t.s[i];i++){
		if(s[i]>t.s[i])
			return 1;
		else if(s[i]<t.s[i])
			return 0;
	}
	if(s[i]>=t.s[i])
		return 1;
	else
		return 0;
}
bool String::operator<=(const String &t)
{
	int i;

	for(i=0;s[i]&&t.s[i];i++)
        {
		if(s[i]<t.s[i])
			return 1;
		else if(s[i]>t.s[i])
			return 0;
	}
	if(s[i]<=t.s[i])
		return 1;
	else
		return 0;

}

// Friend functions

void Strcpy(String &s1,String &s2)
{
    	s1=s2;
}
void Strncpy(String &s1, String &s2, int n)
{
      int i=0;
	if(s1.s==0){
		s1.s=new char[n+1];
	}
	else{
		delete []s1.s;
		s1.s=new char[n+1];
	}
	while(n){
		s1.s[i]=s2.s[i];
		i++;
		n--;
	}
	s1.s[i]='\0';
}
int Strcmp(const String &s1, const String &s2)
{
      int i=0;

	for(i;s1.s[i]&&s2.s[i];i++)
        {
		if(s1.s[i]!=s2.s[i])
			return s1.s[i]-s2.s[i];
	}
	if(s1.s[i]==s2.s[i])
		return 0;
	else
		return s1.s[i]-s2.s[i];

}
int Strncmp(const String &s1, const String &s2, int n)
{
	int i=0;
	for(i; s1.s[i]&&s2.s[i]&& n; i++)
        {
		if(s1.s[i]!=s2.s[i])
			return s1.s[i]-s2.s[i];
		n--;
	}
	return 0;
}
void Strcat(String &s1,String &s2)
{
     String s=s1+s2;
	s1=s;
}
void Strncat(String &s1, String &s2, int n)
{
	int i,j;
	if(s1.s==0){
		s1.s=new char[Strlen(s2.s)+1];
	}
	else{
		s1.s=(char*)realloc(s1.s,Strlen(s1.s)+n+1);
	}
	for(i=0;s1.s[i];i++);
	for(j=0;n;i++,j++){
		s1.s[i]=s2.s[j];
		n--;
	}
	s1.s[i]=0;

}
void Strupr(String &s1)
{
	int i=0;
	for(i;s1.s[i];i++){
		if(s1.s[i]>=97 && s1.s[i]<122)
			s1.s[i]=s1.s[i]^32;
	}
}
void Strlwr(String &s1)
{
	int i=0;
	for(i;s1.s[i];i++){
		if(s1.s[i]>=65 && s1.s[i]<=91)
			s1.s[i]^=32;
	}
}
char* Strchr(String &s1, char ch)
{
     int i;
	for(i=0;s1.s[i];i++){
		if(s1.s[i]==ch)
			return s1.s+i;
	}
	return 0;
}
char* Strrchr(String &s1, char ch)
{
     int i;
	for(i=0;s1.s[i];i++);
	i--;
	for(i;i;i--){
		if(s1.s[i]==ch)
			return s1.s+i;
	}
	return 0;
}
char* Strstr(String &s1, const char *p)
{
	int i,j,c=0,k,l;

	for(i=0;p[i];i++);
	for(j=0;s1.s[j];j++){
		for(k=j,l=0;p[l];k++,l++){
			if(s1.s[k]!=p[l]){
				c=0;
				break;
			}
			else
				c++;
		}
		if(c==i)
			return s1.s+j;
	}
	return 0;
}
int Strlen(const String &s1)
{
    int i=0;
	for(i;s1.s[i];i++);
	return i;
}

//done by Sreenath Naidu 
