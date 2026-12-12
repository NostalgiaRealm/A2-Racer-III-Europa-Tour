
/* ==== FUN_00432640 @ 00432640 ==== 
 * signature: undefined __stdcall FUN_00432640(void)
 * body: 00432640-004326c7
 */

void FUN_00432640(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = DAT_004da8a0;
  iVar2 = 0;
  piVar4 = &DAT_004da918;
  do {
    if (*piVar4 != -1) {
      FUN_00446310((void *)(DAT_004e40e0 + iVar1 * 0xc4),iVar2,*piVar4);
    }
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)piVar4 < 0x4da938);
  if (DAT_004da520 != 0) {
    piVar4 = &DAT_00489a88;
    do {
      iVar1 = piVar4[-0xb];
      iVar2 = 0;
      piVar3 = piVar4;
      do {
        if (*piVar3 != -1) {
          FUN_00446310((void *)(DAT_004e40e0 + iVar1 * 0xc4),iVar2,*piVar3);
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < 8);
      piVar4 = piVar4 + 0x16;
    } while ((int)piVar4 < 0x489c98);
  }
  return;
}


