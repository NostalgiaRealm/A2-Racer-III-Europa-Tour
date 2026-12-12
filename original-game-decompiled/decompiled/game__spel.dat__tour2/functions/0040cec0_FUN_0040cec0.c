
/* ==== FUN_0040cec0 @ 0040cec0 ==== 
 * signature: int __cdecl FUN_0040cec0(int param_1, char param_2)
 * body: 0040cec0-0040cf4a
 */

int __cdecl FUN_0040cec0(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_004e40e0 + 0x24 + param_1 * 0xc4);
  iVar1 = FUN_004137e0(param_1,iVar3,0,1);
  if (iVar1 != -1) {
    uVar2 = FUN_00413790(param_1,iVar1,2);
    if ((char)uVar2 == '\x01') {
      return (-(uint)(param_2 != '\0') & 0xfffffffe) + 9;
    }
  }
  iVar3 = FUN_004137e0(param_1,iVar3,2,1);
  if (iVar3 != -1) {
    uVar2 = FUN_00413790(param_1,iVar3,2);
    if ((char)uVar2 == '\x01') {
      return (-(uint)(param_2 != '\0') & 0xfffffffe) + 10;
    }
  }
  return 0;
}


