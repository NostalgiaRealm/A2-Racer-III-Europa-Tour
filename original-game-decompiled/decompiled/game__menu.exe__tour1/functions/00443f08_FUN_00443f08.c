
/* ==== FUN_00443f08 @ 00443f08 ==== 
 * signature: undefined __register FUN_00443f08(int param_1, int param_2)
 * body: 00443f08-00443fc2
 */

void FUN_00443f08(int param_1,int param_2)

{
  char *pcVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  UINT *in_FS_OFFSET;
  undefined1 uVar4;
  undefined1 uVar5;
  UINT UVar6;
  UINT UStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  undefined *local_10c;
  byte local_108 [256];
  undefined *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10c = (undefined *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_004034e0;
  UStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_120;
  FUN_00403ad4((int *)&local_8,*(int *)(param_2 + 4));
  uVar4 = 0;
  uVar5 = local_8 == (undefined *)0x0;
  if (!(bool)uVar5) {
    pcVar1 = FUN_00407f20(local_8);
    FUN_00402c74((char *)local_108,pcVar1);
    FUN_00402a94(local_108,&DAT_00443fd0);
    if (!(bool)uVar4 && !(bool)uVar5) {
      FUN_00403cc0((int *)&local_8,(undefined4 *)FUN_00443fdc);
    }
  }
  UVar6 = 0x10;
  FUN_004437b4(param_1,(int *)&local_10c);
  pCVar2 = FUN_00403e7c(local_10c);
  pCVar3 = FUN_00403e7c(local_8);
  FUN_00443db0(param_1,pCVar3,pCVar2,UVar6);
  *in_FS_OFFSET = UVar6;
  pcStack_11c = FUN_00443fca;
  UStack_120 = 0x443fba;
  FUN_00403a3c((int *)&local_10c);
  UStack_120 = 0x443fc2;
  FUN_00403a3c((int *)&local_8);
  return;
}


