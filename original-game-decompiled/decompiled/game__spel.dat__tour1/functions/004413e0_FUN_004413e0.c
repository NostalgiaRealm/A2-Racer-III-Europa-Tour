
/* ==== FUN_004413e0 @ 004413e0 ==== 
 * signature: uint __cdecl FUN_004413e0(int param_1)
 * body: 004413e0-0044145d
 */

uint __cdecl FUN_004413e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  undefined1 local_c [12];
  
  iVar1 = *(int *)(param_1 + 0x14);
  puVar5 = (undefined4 *)
           FUN_00442400(local_c,*(float **)(param_1 + 0x18),*(int *)(param_1 + 4),
                        *(int *)(param_1 + 8) % *(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                        *(float *)(param_1 + 0x20),unaff_EDI);
  uVar2 = *puVar5;
  uVar3 = puVar5[1];
  uVar4 = puVar5[2];
  iVar6 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar6;
  if (*(int *)(param_1 + 4) + -2 <= iVar6) {
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  uVar7 = FUN_0044df30((void *)(iVar1 * 0x160 + DAT_004e5eb8),uVar2,uVar3,uVar4,unaff_EDI);
  return uVar7 & 0xffffff00;
}


