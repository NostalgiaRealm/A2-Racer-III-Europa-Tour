
/* ==== FUN_00409010 @ 00409010 ==== 
 * signature: undefined __register FUN_00409010(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00409010-00409161
 */

void FUN_00409010(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  LPCSTR lpFormat;
  LCID Locale;
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  DWORD dwFlags;
  SYSTEMTIME *lpDate;
  CHAR *lpDateStr;
  int iVar2;
  int *piVar3;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 local_11c;
  CHAR local_118 [256];
  SYSTEMTIME local_18;
  undefined *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_11c = 0;
  local_8 = (undefined *)0x0;
  pcStack_12c = thunk_FUN_004034d0;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  FUN_00403a2c(param_2);
  local_18.wYear = *(WORD *)(param_4 + -0xe);
  local_18.wMonth = *(WORD *)(param_4 + -0x10);
  local_18.wDay = *(WORD *)(param_4 + -0x12);
  FUN_00403ac4((int *)&local_8,0x409178);
  iVar2 = 0x100;
  lpDateStr = local_118;
  lpFormat = FUN_00403e6c(local_8);
  lpDate = &local_18;
  dwFlags = 4;
  Locale = GetThreadLocale();
  iVar2 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,iVar2);
  if (iVar2 != 0) {
    FUN_00403c58(param_2,local_118,0x100);
    if (param_1 == 1) {
      if (DAT_004755b4 == 4) {
        if (DAT_004755b6 == 1) {
          iVar2 = FUN_00403ca8(*param_2);
          iVar2 = FUN_0040b434(*param_2,iVar2);
          if (iVar2 == 4) {
            iVar2 = FUN_0040b520(*param_2,3);
            FUN_00403be0(&local_11c,local_118 + iVar2 + -1);
            uVar1 = FUN_0040b584(local_11c,2);
            FUN_00403b10(param_2,(undefined4 *)(local_118 + iVar2 + -1),uVar1);
          }
        }
      }
      else if (DAT_004755b4 == 0x11) {
        piVar3 = param_2;
        uVar1 = FUN_0040b584(*param_2,1);
        FUN_00403eac(*param_2,1,uVar1,piVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00409169;
  pcStack_12c = (code *)0x409159;
  FUN_00403a2c(&local_11c);
  pcStack_12c = (code *)0x409161;
  FUN_00403a2c((int *)&local_8);
  return;
}


