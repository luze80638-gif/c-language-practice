#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
//开发学生成绩管理系统
int b;
int a = 0;
int xuhao;
struct students
{
	char name[51];
	int bianhao;
	struct cj
	{
		int yu_wen;
		int shu_xue;
		int ying_yu;
	};
	int zcj;
	


};
struct students arr[500];
void lurucj();
void xsqb();
void gn3();

int main(void)
{

	while (1)
	{
		printf("= = = = = 学生成绩管理系统 = = = = =\n");
		printf("1.录入成绩\n");
		printf("2.显示全部\n");
		printf("3.按总分排序(降序)\n");
		printf("4.按学号排序(升序)\n");
		printf("5.按学号查找(二分)\n");
		printf("6.按姓名查找(顺序)\n");
		printf("7.统计报表\n");
		printf("8.保存文件\n");
		printf("9.从文件加载\n");
		printf("10.导出报表\n");
		printf("0.退出\n");
		printf("请输入对应序号进入该功能\n");
		scanf("%d", &xuhao);
		if (xuhao == 1)
		{
			lurucj();
		}
		else if (xuhao == 2)
		{
			xsqb();
			
		}
		else if (xuhao == 3)
		{
			gn3();
		}              








		else if (xuhao == 0)
		{
			return 0;
		}
	}
	
}
void lurucj()
{
	
	
	while (1)
	{
		printf("你已进入录入成绩\n");
		printf("请输入学生姓名:");
		scanf("%50s", arr[a].name);
		printf("\n请输入学生序号:");
		scanf("%d", &arr[a].bianhao);
		printf("\n请输入学生的语文成绩:");
		scanf("%d", &arr[a].yu_wen);
		printf("\n请输入学生的数学成绩:");
		scanf("%d", &arr[a].shu_xue);
		printf("\n请输入学生的英语成绩:");
		scanf("%d", &arr[a].ying_yu);
		arr[a].zcj = arr[a].yu_wen + arr[a].shu_xue + arr[a].ying_yu;
		printf("\n已录入%s,%d,%d,%d,%d,%d\n", arr[a].name,arr[a].bianhao, arr[a].yu_wen, arr[a].shu_xue, arr[a].ying_yu, arr[a].zcj);
		a++;
		printf("是否继续录入如果是请输入1,如果不是请输入2\n");
		
		
		
		while (1)
		{
			scanf("%d", &b);
			if (b == 1)
			{
				break;
			}
			if (b == 2)
			{
				return ;
			}
			else
			{
				printf("你输入错误请重试;");
				
			}
		}
		
		

	}
	

}
void xsqb()
{
	xuhao = 0;
	while (arr[xuhao].zcj != 0)
	{
		printf("%s,语文:%d,序号:%d,数学:%d,英语:%d,总分:%d\n", arr[xuhao].name, arr[xuhao].yu_wen, arr[xuhao].bianhao, arr[xuhao].shu_xue, arr[xuhao].ying_yu, arr[xuhao].zcj);
		xuhao++;
	}
	
}
void gn3()//成绩排序
{
	xuhao = 0;
	while (*arr[xuhao].name != 0)
	{
		xuhao++;
	}
	int i = 0;
	for (i;i < xuhao - 1;i++)
	{
		for (int j =0;j < xuhao - 1;j++)
		{
			if (arr[j].zcj < arr[j + 1].zcj)
			{
				//char tname[51];
				//strcmp(tname[51], arr[j].name);
				//strcmp(arr[j].name, arr[j + 1].name);
				//strcmp(tname[j + 1], tname[51]);
				//int temp;
				//temp = arr[j].bianhao;
				//arr[j].bianhao = arr[j + 1].bianhao;
				//arr[j + 1].bianhao = temp;
				//temp = arr[j].yu_wen;
				//arr[j].yu_wen = arr[j + 1].yu_wen;
				//arr[j + 1].yu_wen = temp;
				//temp = arr[j].shu_xue;
				//arr[j].shu_xue = arr[j + 1].shu_xue;
				//arr[j + 1].shu_xue = temp;
				//temp = arr[j].ying_yu;
				//arr[j].ying_yu = arr[j + 1].ying_yu;
				//arr[j + 1].ying_yu = temp;
				//temp = arr[j].zcj;
				//arr[j].zcj = arr[j + 1].zcj;
				//arr[j + 1].zcj = temp;
				struct students tmp = arr[j];  /* 整体拷一份 */
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
				
			}
		}
	}
	xuhao = 0;
	while (*arr[xuhao].name != 0)
	{
		printf("%s,语文:%d,序号:%d,数学:%d,英语:%d,总分:%d\n", arr[xuhao].name, arr[xuhao].yu_wen, arr[xuhao].bianhao,  arr[xuhao].shu_xue, arr[xuhao].ying_yu, arr[xuhao].zcj);
		xuhao++;
	}
}