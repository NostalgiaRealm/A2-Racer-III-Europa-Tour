
/* ==== FUN_0040ae68 @ 0040ae68 ==== 
 * signature: undefined FUN_0040ae68(void)
 * body: 0040ae68-0040aec6
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0040ae68(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int aiStack_10 [2];
  undefined1 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  aiStack_10[0] = 0;
  pcStack_18 = thunk_FUN_004034d0;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  aiStack_10[1] = 0;
  uStack_8 = 0xb;
  piVar3 = aiStack_10 + 1;
  uVar2 = 0;
  FUN_004050f4((undefined4 *)PTR_PTR_00473db8,aiStack_10);
  uVar1 = FUN_0040abdc((int)&DAT_004076b8,'\x01',aiStack_10[0],uVar2,piVar3);
  FUN_00403508(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0040aece;
  FUN_00403a2c(aiStack_10);
  return;
}


