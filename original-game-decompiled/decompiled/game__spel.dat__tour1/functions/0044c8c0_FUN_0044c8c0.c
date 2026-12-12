
/* ==== FUN_0044c8c0 @ 0044c8c0 ==== 
 * signature: undefined __thiscall FUN_0044c8c0(void * this, int param_1, int param_2)
 * body: 0044c8c0-0044c930
 */

void __thiscall FUN_0044c8c0(void *this,int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *unaff_EDI;
  int local_8;
  int local_4;
  
  *(undefined4 *)((int)this + 0x9e) = 0;
  *(undefined4 *)((int)this + 0xa2) = 0;
  bVar1 = FUN_0044d180(param_1,param_2,(int)&param_1,&param_2,&local_4,&local_8,unaff_EDI);
  FUN_0044c940(this,param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_0044c940(this,local_4,local_8);
  }
  return;
}


