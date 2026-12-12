
/* ==== FUN_00454050 @ 00454050 ==== 
 * signature: undefined4 __thiscall FUN_00454050(void * this, int param_1, int param_2, int param_3, char param_4)
 * body: 00454050-004540ce
 */

undefined4 __thiscall FUN_00454050(void *this,int param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00463b40((byte *)s_____Initting_CSndEngine_version___004996b0);
  FUN_004548d0((uint)(-1 < param_1),(byte *)s__s___d__Trying_to_set_an_illegal_00499670);
  FUN_004532c0((void *)((int)this + 4),this,param_1);
  uVar1 = FUN_004535c0((void *)((int)this + 0x14),param_2);
  iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),param_4);
  if (param_4 == '\0') {
    iVar2 = FUN_00467dc0(param_3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


