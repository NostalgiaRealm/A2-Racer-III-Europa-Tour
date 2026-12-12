
/* ==== FUN_004420b0 @ 004420b0 ==== 
 * signature: undefined __stdcall FUN_004420b0(void)
 * body: 004420b0-004422d2
 */

void FUN_004420b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_24;
  CHAR local_20 [32];
  
  wsprintfA(local_20,s_etappe_d_pth_00496914,DAT_004da458);
  piVar1 = (int *)FUN_00472b95(local_20,&DAT_00496924);
  iVar3 = 0;
  if (piVar1 == (int *)0x0) {
    DAT_004e3a38 = 0;
    return;
  }
  FUN_004730f3((char *)&local_24,4,1,piVar1);
  if (local_24 != -1) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_version_path_f_0049694c);
  }
  FUN_004730f3((char *)&DAT_004e3a38,4,1,piVar1);
  if (0 < DAT_004e3a38) {
    do {
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3((char *)(&DAT_004df938 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3(&DAT_004df93c + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3((char *)(&DAT_004df940 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3((char *)(&DAT_004df944 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3(&DAT_004df948 + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3(&DAT_004df94c + iVar2 * 0x340,uVar4,uVar5,piVar6);
      iVar2 = FUN_00442080(iVar3);
      if (0x31 < *(int *)(&DAT_004df94c + iVar2 * 0x340)) {
        FUN_00442080(iVar3);
        FUN_00442080(iVar3);
        FUN_00463cf0((byte *)s__s___d__Not_enough_memory_alloca_00496988);
      }
      piVar6 = piVar1;
      iVar2 = FUN_00442080(iVar3);
      uVar4 = *(uint *)(&DAT_004df94c + iVar2 * 0x340);
      uVar5 = 0x10;
      iVar2 = FUN_00442080(iVar3);
      FUN_004730f3(&DAT_004df950 + iVar2 * 0x340,uVar5,uVar4,piVar6);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004e3a38);
  }
  return;
}


