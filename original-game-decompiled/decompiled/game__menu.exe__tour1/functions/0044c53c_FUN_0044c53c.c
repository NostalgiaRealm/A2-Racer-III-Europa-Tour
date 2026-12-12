
/* ==== FUN_0044c53c @ 0044c53c ==== 
 * signature: undefined __register FUN_0044c53c(int param_1, undefined4 param_2, int * param_3)
 * body: 0044c53c-0044c60f
 */

void FUN_0044c53c(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_3;
  local_8 = param_1;
  if (param_3 == (int *)0x0) {
    FUN_00403a20("TMemoIniFile.FillStrings: aMemo must be assigned.");
    pcVar1 = pcStack_20;
  }
  pcStack_20 = pcVar1;
  (**(code **)(*local_c + 0x40))();
  uVar2 = FUN_0044c454(param_2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  if (uVar2 != 0xffffffff) {
    iVar6 = uVar2 + 1;
    if (SCARRY4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
    }
    uVar2 = (**(code **)(**(int **)(local_8 + 4) + 0x14))();
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
    }
    if (iVar6 <= (int)(uVar2 - 1)) {
      iVar5 = ((uVar2 - 1) - iVar6) + 1;
      do {
        (**(code **)(**(int **)(local_8 + 4) + 0xc))(*(int **)(local_8 + 4),iVar6,&local_10);
        if (local_10 != 0) {
          iVar3 = 0;
          iVar4 = local_10;
          if (*(int *)(local_10 + -4) == 0) {
            iVar3 = thunk_FUN_00402738(0);
            iVar4 = extraout_EDX_00;
          }
          if (*(char *)(iVar4 + iVar3) == '[') break;
        }
        (**(code **)(*local_c + 0x34))(local_c,local_10);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044c617;
  pcStack_24 = (code *)0x44c60f;
  FUN_00403a3c(&local_10);
  return;
}


