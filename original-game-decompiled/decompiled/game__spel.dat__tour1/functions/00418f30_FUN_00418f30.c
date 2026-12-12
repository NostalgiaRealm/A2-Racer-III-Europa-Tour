
/* ==== FUN_00418f30 @ 00418f30 ==== 
 * signature: int __stdcall FUN_00418f30(void)
 * body: 00418f30-00418f58
 */

int FUN_00418f30(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a6678;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a7230);
  FUN_00463cf0((byte *)s__get_free_car_list_entry__no_mor_00489988);
  return -1;
}


