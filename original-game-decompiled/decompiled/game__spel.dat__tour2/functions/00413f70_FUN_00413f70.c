
/* ==== FUN_00413f70 @ 00413f70 ==== 
 * signature: int __stdcall FUN_00413f70(void)
 * body: 00413f70-00413fa8
 */

int FUN_00413f70(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004a4ed8 == 0) {
    FUN_00463cf0((byte *)s__s___d__Array_of_active_cops_not_00489434);
  }
  iVar1 = 0;
  piVar2 = &DAT_004a4e84;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a4ed4);
  return -1;
}


