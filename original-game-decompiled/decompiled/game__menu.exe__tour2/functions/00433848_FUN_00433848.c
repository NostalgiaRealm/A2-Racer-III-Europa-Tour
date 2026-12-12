
/* ==== FUN_00433848 @ 00433848 ==== 
 * signature: bool __register FUN_00433848(void)
 * body: 00433848-004338a1
 */

bool FUN_00433848(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) == 0) {
    iVar4 = FUN_00432f64(*(int **)(in_stack_00000004 + -8));
    return 0 < iVar4;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  uVar3 = FUN_00402fe8(piVar1,(int)&PTR_TCustomImageList_vmt_000_00432974);
  if (((char)uVar3 != '\0') &&
     (cVar2 = FUN_00433758(*(int **)(in_stack_00000004 + -8),piVar1), cVar2 != '\0')) {
    return false;
  }
  return true;
}


