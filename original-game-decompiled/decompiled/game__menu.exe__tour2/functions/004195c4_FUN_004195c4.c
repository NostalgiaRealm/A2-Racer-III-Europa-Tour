
/* ==== FUN_004195c4 @ 004195c4 ==== 
 * signature: undefined __register FUN_004195c4(int * param_1, uint * param_2)
 * body: 004195c4-0041964a
 */

void FUN_004195c4(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  pcStack_1c = (code *)0x4195df;
  local_8 = param_2;
  FUN_00403e5c((int)param_2);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004079bc((undefined *)local_8,&local_c);
  FUN_00403ac4((int *)&local_8,local_c);
  iVar2 = param_1[2] + -1;
  uVar3 = iVar2 == 0;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_0040f118(param_1,iVar2);
      FUN_00403db8(*(uint **)(iVar1 + 4),local_8);
      if ((bool)uVar3) break;
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00419652;
  pcStack_20 = (code *)0x41964a;
  FUN_00403a50(&local_c,2);
  return;
}


