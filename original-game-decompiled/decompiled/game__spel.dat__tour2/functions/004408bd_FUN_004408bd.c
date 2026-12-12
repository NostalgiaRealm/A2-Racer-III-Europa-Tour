
/* ==== FUN_004408bd @ 004408bd ==== 
 * signature: undefined4 __stdcall FUN_004408bd(void)
 * body: 004408bd-004408bf
 */

undefined4 FUN_004408bd(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004734dc((int *)0x0);
  FUN_00471e97(uVar1);
  DAT_004df794 = _malloc(0x52080);
  iVar2 = 0;
  do {
    *(int *)(iVar2 + 4 + (int)DAT_004df794) = iVar2 + 0x54 + (int)DAT_004df794;
    iVar2 = iVar2 + 0x54;
  } while (iVar2 < 0x5202c);
  *(undefined4 *)((int)DAT_004df794 + 0x52030) = 0;
  return 1;
}


