
/* ==== FUN_00445af8 @ 00445af8 ==== 
 * signature: undefined __register FUN_00445af8(int * param_1, int * param_2)
 * body: 00445af8-00445b94
 */

void FUN_00445af8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[0x49] != '\0') {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x125) == '\0') {
    uVar3 = FUN_00419ed0(param_1[0x46]);
    uVar4 = FUN_00419eb8(param_1[0x46]);
    FUN_0040e748(0,0,uVar4,param_2,uVar3);
  }
  else {
    iVar1 = FUN_00419ed0(param_1[0x46]);
    iVar2 = FUN_00419ed0(param_1[0x46]);
    iVar5 = param_1[0xf] - iVar2 >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[0xf] - iVar2 & 1U) != 0);
    }
    iVar2 = FUN_00419eb8(param_1[0x46]);
    iVar6 = param_1[0xe] - iVar2 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((param_1[0xe] - iVar2 & 1U) != 0);
    }
    iVar2 = FUN_00419eb8(param_1[0x46]);
    FUN_0040e764(iVar6,iVar5,iVar2,param_2,iVar1);
  }
  return;
}


