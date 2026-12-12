
/* ==== FUN_004278d8 @ 004278d8 ==== 
 * signature: undefined1 __register FUN_004278d8(void)
 * body: 004278d8-00427962
 */

undefined1 FUN_004278d8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int in_stack_00000004;
  RECT local_28;
  tagRECT local_18;
  undefined1 local_5;
  
  local_5 = 1;
  piVar1 = *(int **)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x24) + 0x128);
  iVar2 = FUN_0040f1c0((int)piVar1,*(int *)(in_stack_00000004 + -4));
  do {
    do {
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      iVar3 = FUN_0040f128(piVar1,iVar2);
    } while ((*(char *)(iVar3 + 0x47) == '\0') || ((*(byte *)(iVar3 + 0x40) & 0x40) == 0));
    FUN_00426f14(iVar3,&local_28.left);
    IntersectRect(&local_18,(RECT *)(in_stack_00000004 + -0x14),&local_28);
    BVar4 = EqualRect(&local_18,(RECT *)(in_stack_00000004 + -0x14));
  } while (BVar4 == 0);
  return local_5;
}


