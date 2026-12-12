
/* ==== FUN_00429f60 @ 00429f60 ==== 
 * signature: undefined __thiscall FUN_00429f60(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 00429f60-00429fc6
 */

void __thiscall FUN_00429f60(void *this,int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00468e20(0xd,8);
  uVar2 = FUN_00468e20(0,8);
  if (*(int *)((int)this + 0xe0) != 0) {
    FUN_00429e90(this,param_1,param_2,param_3,param_4,uVar1,(ushort)uVar2);
    return;
  }
  FUN_00429e30(param_1,param_2,param_3,param_4,(char)uVar1);
  return;
}


