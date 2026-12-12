
/* ==== FUN_00453f70 @ 00453f70 ==== 
 * signature: bool __register FUN_00453f70(int * param_1)
 * body: 00453f70-0045400d
 */

bool FUN_00453f70(int *param_1)

{
  undefined4 uVar1;
  HMODULE pHVar2;
  int iVar3;
  int local_14 [4];
  
  if (*(char *)((int)param_1 + 0x205) != '\0') {
    FUN_0042a9c4((int)param_1);
  }
  FUN_0042d228(param_1);
  if ((char)param_1[0x7d] == '\0') {
    FUN_00426f14((int)param_1,local_14);
  }
  uVar1 = FUN_00453ab8((int)param_1);
  pHVar2 = FUN_00453a80((int)param_1);
  iVar3 = FUN_00428524((int)param_1,0x464,pHVar2,uVar1);
  if ((char)param_1[0x7d] == '\0') {
    FUN_00426f34(param_1,local_14);
  }
  if (iVar3 != 0) {
    FUN_00453b90((int)param_1);
    *(undefined2 *)(param_1 + 0x87) = 1;
    *(short *)((int)param_1 + 0x21e) = (short)param_1[0x7e];
    (**(code **)(*param_1 + 0xb8))();
  }
  return iVar3 != 0;
}


