
/* ==== TForm.set_ActiveControl @ 0043ecc4 ==== 
 * signature: undefined __register TForm.set_ActiveControl(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043ecc4-0043ed66
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ActiveControl(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 == (int *)param_1[0x80]) goto LAB_0043ed51;
  uVar4 = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) goto LAB_0043ed2a;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1 == param_2) {
LAB_0043ed09:
    pcStack_14 = pcVar1;
    FUN_00405104((undefined4 *)PTR_PTR_00475014,(int *)&local_8);
    piVar3 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_8);
    FUN_00403518(piVar3);
    param_3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
    pcVar1 = pcStack_14;
  }
  else {
    piVar3 = FUN_0043b294(param_2);
    pcVar1 = pcStack_14;
    if (param_1 != piVar3) goto LAB_0043ed09;
    param_3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      cVar2 = FUN_0042d18c(param_2);
      param_3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
      pcVar1 = pcStack_14;
      if (cVar2 == '\0') goto LAB_0043ed09;
    }
  }
LAB_0043ed2a:
  pcStack_14 = pcVar1;
  param_1[0x80] = (int)param_2;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    if (*(char *)((int)param_1 + 0x20e) != '\0') {
      FUN_0043f070(param_1);
      param_3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    FUN_0040305c(param_1,uVar4,param_3);
  }
LAB_0043ed51:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043ed6e;
  pcStack_18 = (code *)0x43ed66;
  FUN_00403a3c((int *)&local_8);
  return;
}


