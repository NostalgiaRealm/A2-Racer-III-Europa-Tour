
/* ==== FUN_00448bbc @ 00448bbc ==== 
 * signature: undefined FUN_00448bbc(void)
 * body: 00448bbc-00448bd1
 */

void FUN_00448bbc(char *param_1,uint param_2,char *param_3)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int unaff_EBP;
  short unaff_DI;
  undefined2 in_SS;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  int iVar6;
  code *pcStack_20;
  code *pcStack_1c;
  
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_3 = *param_3 + cVar2;
  *param_1 = *param_1 + cVar2;
  param_1[param_2 + 0x100040] = param_1[param_2 + 0x100040] + (char)param_2;
  *param_1 = *param_1 + cVar2;
  puVar1 = (uint *)(param_2 * 3 + 0x65);
  *puVar1 = *puVar1 | param_2;
  segment(in_SS,(short)unaff_EBP + unaff_DI + 0x74);
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  pcStack_1c = thunk_FUN_004034d0;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  *(uint *)(unaff_EBP + -8) = CONCAT31((int3)((uint)param_1 >> 8),uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  iVar6 = unaff_EBP + -8;
  uVar5 = 0;
  FUN_004050f4((undefined4 *)PTR_PTR_00473e54,(int *)(unaff_EBP + -0xc));
  uVar4 = FUN_0040abdc((int)&DAT_00448b5c,'\x01',*(undefined4 *)(unaff_EBP + -0xc),uVar5,iVar6);
  FUN_00403508(uVar4);
  *in_FS_OFFSET = uVar5;
  pcStack_20 = FUN_00448c3f;
  FUN_00403a2c((int *)(unaff_EBP + -0xc));
  return;
}


