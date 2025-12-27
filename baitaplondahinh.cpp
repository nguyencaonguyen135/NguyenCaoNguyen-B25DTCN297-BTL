#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Manager{
public:
    virtual void display() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
};

class ClassRoom{
		private:
		    string classId, className, major, type;
		public:
		    void input(){
		        cout<<"Ma lop: ";
		        getline(cin,classId);
		        cout<<"Ten lop: ";
		        getline(cin,className);
		        cout<<"Chuyen nganh: ";
		        getline(cin,major);
		        cout<<"Phan loai (CNTT/Ngoai ngu): ";
		        getline(cin,type);
		    }
		
		    void output(){
		        cout<<classId<<" | "<<className<<" | "<<major<<" | "<<type<<endl;
		    }
		
		    string getId(){ return classId; }
		    void setName(string n){ className = n; }
};

class Student{
		private:
		    string id, name, dob, email, phone;
		public:
		    void input(){
		        cout<<"Ma SV: ";
		        getline(cin,id);
		        cout<<"Ten SV: ";
		        getline(cin,name);
		        cout<<"Ngay sinh: ";
		        getline(cin,dob);
		        cout<<"Email: ";
		        getline(cin,email);
		        cout<<"SDT: ";
		        getline(cin,phone);
		    }
		
		    void output(){
		        cout<<id<<" | "<<name<<" | "<<dob<<" | "<<email<<" | "<<phone<<endl;
		    }
		
		    string getId(){ return id; }
		    void setName(string n){ name = n; }
};

class ClassManager : public Manager{
		private:
		    vector<ClassRoom> list;
		public:
		    void display(){
		        if(list.size()==0){
		            cout<<"Chua co lop hoc!\n";
		            return;
		        }
		        for(int i=0;i<list.size();i++)
		            list[i].output();
		    }
		
		    void add(){
		        ClassRoom c;
		        c.input();
		        list.push_back(c);
		    }
		
		    void remove(){
		        string id;
		        cout<<"Nhap ma lop can xoa: ";
		        getline(cin,id);
		        for(int i=0;i<list.size();i++){
		            if(list[i].getId()==id){
		                list.erase(list.begin()+i);
		                cout<<"Da xoa lop!\n";
		                return;
		            }
		        }
		        cout<<"Khong tim thay lop!\n";
		    }
		
		    void update(){
		        string id;
		        cout<<"Nhap ma lop can sua: ";
		        getline(cin,id);
		        for(int i=0;i<list.size();i++){
		            if(list[i].getId()==id){
		                string n;
		                cout<<"Nhap ten lop moi: ";
		                getline(cin,n);
		                list[i].setName(n);
		                cout<<"Da cap nhat!\n";
		                return;
		            }
		        }
		        cout<<"Khong tim thay lop!\n";
		    }
};

class StudentManager : public Manager{
		private:
		    vector<Student> list;
		public:
		    void display(){
		        if(list.size()==0){
		            cout<<"Chua co sinh vien!\n";
		            return;
		        }
		        for(int i=0;i<list.size();i++)
		            list[i].output();
		    }
		
		    void add(){
		        Student s;
		        s.input();
		        list.push_back(s);
		    }
		
		    void remove(){
		        string id;
		        cout<<"Nhap ma SV can xoa: ";
		        getline(cin,id);
		        for(int i=0;i<list.size();i++){
		            if(list[i].getId()==id){
		                list.erase(list.begin()+i);
		                cout<<"Da xoa sinh vien!\n";
		                return;
		            }
		        }
		        cout<<"Khong tim thay sinh vien!\n";
		    }
		
		    void update(){
		        string id;
		        cout<<"Nhap ma SV can sua: ";
		        getline(cin,id);
		        for(int i=0;i<list.size();i++){
		            if(list[i].getId()==id){
		                string n;
		                cout<<"Nhap ten SV moi: ";
		                getline(cin,n);
		                list[i].setName(n);
		                cout<<"Da cap nhat!\n";
		                return;
		            }
		        }
		        cout<<"Khong tim thay sinh vien!\n";
		    }
};
		
	int main(){
		Manager *manager;
		ClassManager cm;
		StudentManager sm;
		int choice, sub;

    do{
        cout<<"\n======== MENU TONG ========\n";
        cout<<"|   1. Quan ly lop hoc    |\n";
        cout<<"|   2. Quan ly sinh vien  |\n";
        cout<<"|   0. Thoat              |\n";
        cout<<"===========================\n";
        cout<<"Chon: ";
        cin>>choice;
        cin.ignore();

        switch(choice){
            case 1: 
				manager = &cm; 
				break;
            case 2: 
				manager = &sm; 
				break;
            case 0: 
				return 0;
            default: 
				cout<<"Lua chon sai!\n"; 
				continue;
        }

        do{
            cout<<"\n1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
            cout<<"Chon: ";
            cin>>sub;
            cin.ignore();

            switch(sub){
                case 1: manager->display(); 
					break;
                case 2: manager->add(); 
					break;
                case 3: manager->remove(); 
					break;
                case 4: manager->update(); 
					break;
                case 0: 
					break;
                default: 
				cout<<"Lua chon sai!\n";
            }

        }while(sub!=0);

    }while(choice!=0);

    return 0;
}


