
/* ==== FUN_004195d4 @ 004195d4 ==== 
 * signature: undefined __register FUN_004195d4(int * param_1, uint * param_2)
 * body: 004195d4-0041965a
 */

void FUN_004195d4(int *param_1,uint *param_2)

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
  pcStack_1c = (code *)0x4195ef;
  local_8 = param_2;
  FUN_00403e6c((int)param_2);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004079cc((undefined *)local_8,&local_c);
  FUN_00403ad4((int *)&local_8,local_c);
  iVar2 = param_1[2] + -1;
  uVar3 = iVar2 == 0;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_0040f128(param_1,iVar2);
      FUN_00403dc8(*(uint **)(iVar1 + 4),local_8);
      if ((bool)uVar3) break;
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00419662;
  pcStack_20 = (code *)0x41965a;
  FUN_00403a60(&local_c,2);
  return;
}


