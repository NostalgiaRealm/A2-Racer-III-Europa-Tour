
/* ==== FUN_00467a40 @ 00467a40 ==== 
 * signature: undefined4 __stdcall FUN_00467a40(void)
 * body: 00467a40-00467aba
 */

undefined4 FUN_00467a40(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00510a78 != 0) {
    FUN_004679f0();
    iVar4 = 0;
    if (0 < DAT_00510a50) {
      iVar3 = 0;
      iVar2 = DAT_00510a5c;
      do {
        if (*(int *)(iVar3 + 0x30 + iVar2) != 0) {
          if (*(int *)(iVar3 + 0x34 + iVar2) == 1) {
            piVar1 = *(int **)(iVar3 + 0x2c + iVar2);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_00510a5c;
          }
          piVar1 = *(int **)(iVar3 + 0x28 + iVar2);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(iVar3 + 0x30 + DAT_00510a5c) = 0;
          *(undefined4 *)(iVar3 + 0x38 + DAT_00510a5c) = 0;
          iVar2 = DAT_00510a5c;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_00510a50);
    }
    return 0;
  }
  return 0;
}


