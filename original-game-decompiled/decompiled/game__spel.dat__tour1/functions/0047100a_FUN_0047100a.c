
/* ==== FUN_0047100a @ 0047100a ==== 
 * signature: int __thiscall FUN_0047100a(void * this, int * param_1, int param_2)
 * body: 0047100a-00471037
 */

int __thiscall FUN_0047100a(void *this,int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(FILE **)((int)this + 0x50) == (FILE *)0x0) ||
     (iVar1 = FUN_00474481(*(FILE **)((int)this + 0x50),param_1,0,param_2 * 2), iVar1 != 0)) {
    this = (void *)0x0;
  }
  return (int)this;
}


