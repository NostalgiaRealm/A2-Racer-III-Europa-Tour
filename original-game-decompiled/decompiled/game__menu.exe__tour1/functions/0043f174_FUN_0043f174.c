
/* ==== FUN_0043f174 @ 0043f174 ==== 
 * signature: undefined __register FUN_0043f174(int * param_1, char param_2)
 * body: 0043f174-0043f27c
 */

void FUN_0043f174(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  HWND pHVar3;
  UINT UVar4;
  WPARAM WVar5;
  
  if ((((((*(byte *)(param_1 + 0xb0) & 8) == 0) && (*(int *)(DAT_004767ac + 0x30) != 0)) &&
       (*(int *)(*(int *)(DAT_004767ac + 0x30) + 0x228) != 0)) &&
      (param_1 != *(int **)(DAT_004767ac + 0x30))) &&
     ((*(char *)((int)param_1 + 0x20f) == '\x01' ||
      (*(char *)(*(int *)(DAT_004767ac + 0x30) + 0x20f) != '\x02')))) {
    iVar1 = 0;
    if ((((*(byte *)(param_1 + 8) & 0x10) == 0) && (param_1[0x8a] != 0)) &&
       ((*(char *)(param_1[0x8a] + 0x4c) != '\0' || (*(char *)((int)param_1 + 0x20f) == '\x01')))) {
      iVar1 = param_1[0x8a];
    }
    iVar2 = *(int *)(*(int *)(DAT_004767ac + 0x30) + 0x228);
    if (param_2 == '\0') {
      FUN_00437ae0(iVar2,iVar1);
    }
    else {
      FUN_00437ac4(iVar2,iVar1);
      if ((*(char *)((int)param_1 + 0x20f) == '\x01') && (*(char *)((int)param_1 + 0x20b) == '\x02')
         ) {
        iVar2 = TForm_get_ClientWidth(param_1);
        iVar1 = TForm_get_ClientHeight(param_1);
        iVar2 = iVar2 + iVar1 * 0x10000;
        WVar5 = 0;
        UVar4 = 5;
        iVar1 = iVar2;
        pHVar3 = (HWND)FUN_0042d24c(param_1);
        SendMessageA(pHVar3,UVar4,WVar5,iVar1);
        WVar5 = 2;
        UVar4 = 5;
        pHVar3 = (HWND)FUN_0042d24c(param_1);
        SendMessageA(pHVar3,UVar4,WVar5,iVar2);
      }
    }
  }
  return;
}


