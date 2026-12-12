
/* ==== FUN_00409020 @ 00409020 ==== 
 * signature: undefined __register FUN_00409020(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00409020-00409171
 */

void FUN_00409020(int param_1,int *param_2,undefined4 param_3,int param_4)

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
  pcStack_12c = thunk_FUN_004034e0;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  FUN_00403a3c(param_2);
  local_18.wYear = *(WORD *)(param_4 + -0xe);
  local_18.wMonth = *(WORD *)(param_4 + -0x10);
  local_18.wDay = *(WORD *)(param_4 + -0x12);
  FUN_00403ad4((int *)&local_8,0x409188);
  iVar2 = 0x100;
  lpDateStr = local_118;
  lpFormat = FUN_00403e7c(local_8);
  lpDate = &local_18;
  dwFlags = 4;
  Locale = GetThreadLocale();
  iVar2 = GetDateFormatA(Locale,dwFlags,lpDate,lpFormat,lpDateStr,iVar2);
  if (iVar2 != 0) {
    FUN_00403c68(param_2,local_118,0x100);
    if (param_1 == 1) {
      if (DAT_004765b4 == 4) {
        if (DAT_004765b6 == 1) {
          iVar2 = FUN_00403cb8(*param_2);
          iVar2 = FUN_0040b444(*param_2,iVar2);
          if (iVar2 == 4) {
            iVar2 = FUN_0040b530(*param_2,3);
            FUN_00403bf0(&local_11c,local_118 + iVar2 + -1);
            uVar1 = FUN_0040b594(local_11c,2);
            FUN_00403b20(param_2,(undefined4 *)(local_118 + iVar2 + -1),uVar1);
          }
        }
      }
      else if (DAT_004765b4 == 0x11) {
        piVar3 = param_2;
        uVar1 = FUN_0040b594(*param_2,1);
        FUN_00403ebc(*param_2,1,uVar1,piVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00409179;
  pcStack_12c = (code *)0x409169;
  FUN_00403a3c(&local_11c);
  pcStack_12c = (code *)0x409171;
  FUN_00403a3c((int *)&local_8);
  return;
}


