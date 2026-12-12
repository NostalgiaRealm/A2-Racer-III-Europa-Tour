
/* ==== FUN_004679f0 @ 004679f0 ==== 
 * signature: undefined4 __stdcall FUN_004679f0(void)
 * body: 004679f0-00467a32
 */

undefined4 FUN_004679f0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00510a78 != 0) {
    iVar1 = 0;
    if (0 < DAT_00510a50) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + 0x30 + DAT_00510a5c) != 0) {
          FUN_004678e0(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_00510a50);
    }
    return 0;
  }
  return 0;
}


