
/* ==== FUN_00413590 @ 00413590 ==== 
 * signature: int __cdecl FUN_00413590(int param_1, int param_2)
 * body: 00413590-004135ef
 */

int __cdecl FUN_00413590(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = DAT_004e5e40 + param_1 * 0x984;
  if (0 < *(int *)(iVar1 + 0xe4)) {
    piVar3 = (int *)(iVar1 + 0x124);
    do {
      if (param_2 == *piVar3) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0xe4));
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0xe8)) {
    piVar3 = (int *)(iVar1 + 0x154);
    do {
      if (param_2 == *piVar3) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0xe8));
  }
  return -1;
}


