
/* ==== FUN_0044c3cc @ 0044c3cc ==== 
 * signature: undefined __register FUN_0044c3cc(int param_1, undefined4 param_2, int * param_3)
 * body: 0044c3cc-0044c47a
 */

void FUN_0044c3cc(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_10;
  int *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_3;
  local_8 = param_1;
  if (param_3 == (int *)0x0) {
    FUN_00403a10("TMemoIniFile.FillStrings: aMemo must be assigned.");
    pcVar1 = pcStack_20;
  }
  pcStack_20 = pcVar1;
  (**(code **)(*local_c + 0x40))();
  iVar2 = FUN_0044c2ec(param_2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  if (iVar2 != -1) {
    iVar2 = iVar2 + 1;
    iVar3 = **(int **)(local_8 + 4);
    iVar3 = (**(code **)(iVar3 + 0x14))(*(int **)(local_8 + 4),iVar3,puVar4);
    if (iVar2 <= iVar3 + -1) {
      iVar3 = ((iVar3 + -1) - iVar2) + 1;
      do {
        (**(code **)(**(int **)(local_8 + 4) + 0xc))(*(int **)(local_8 + 4),iVar2,&local_10);
        if ((local_10 != (char *)0x0) && (*local_10 == '[')) break;
        (**(code **)(*local_c + 0x34))(local_c,local_10);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044c482;
  pcStack_24 = (code *)0x44c47a;
  FUN_00403a2c((int *)&local_10);
  return;
}


