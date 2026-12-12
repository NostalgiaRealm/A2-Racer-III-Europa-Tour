
/* ==== FUN_0040d2a0 @ 0040d2a0 ==== 
 * signature: undefined __cdecl FUN_0040d2a0(int param_1)
 * body: 0040d2a0-0040d397
 */

void __cdecl FUN_0040d2a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x34;
  iVar4 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar2 = FUN_00442080(*(int *)(&DAT_004a3bf8 + iVar5));
  if (*(int *)(&DAT_004a3bf4 + iVar5) == *(int *)(&DAT_004df94c + iVar2 * 0x340)) {
    iVar4 = iVar4 * 0xc4;
    piVar1 = (int *)(iVar4 + 0x24 + DAT_004e40e0);
    *(undefined4 *)(iVar4 + 0xa0 + DAT_004e40e0) = 0;
    iVar2 = *piVar1 * 0x50 + DAT_004e5df8;
    if (((*(int *)(iVar2 + 0x24) < 2) &&
        ((iVar2 = *(int *)(iVar2 + 0x20), iVar2 == -1 ||
         (*(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8) < 1)))) &&
       ((iVar2 = *(int *)(iVar2 * 0x50 + 0x20 + DAT_004e5df8), iVar2 == -1 ||
        (*(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8) < 1)))) {
      (&DAT_004a3be4)[param_1 * 0xd] = 0;
      *(undefined4 *)(&DAT_004a3c00 + iVar5) = 0;
      *(undefined4 *)(DAT_004e40e0 + 0x98 + (&DAT_004a3be0)[param_1 * 0xd] * 0xc4) = 0x41200000;
      iVar2 = iVar4 + DAT_004e40e0;
      uVar3 = FUN_0040d220(param_1);
      *(undefined4 *)(iVar2 + 0x30) = uVar3;
      *(undefined4 *)(&DAT_004a3bfc + iVar5) = *(undefined4 *)(iVar4 + 0x30 + DAT_004e40e0);
    }
  }
  return;
}


