
/* ==== FUN_00453668 @ 00453668 ==== 
 * signature: undefined __register FUN_00453668(void)
 * body: 00453668-004536f7
 */

void FUN_00453668(void)

{
  HMODULE pHVar1;
  LPCSTR pCVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1f0) != 0) {
    FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',
                 *(undefined **)(*(int *)(in_stack_00000004 + -4) + 0x1f0),0x40);
    return;
  }
  pHVar1 = FUN_004535ec(*(int *)(in_stack_00000004 + -4));
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x214) == 0) {
    pCVar2 = (LPCSTR)FUN_00453624(*(int *)(in_stack_00000004 + -4));
    FUN_00411468((int *)&PTR_TStream_vmt_000_0040e158,'\x01',pHVar1,"AVI",pCVar2);
  }
  else {
    FUN_00411410((int *)&PTR_TStream_vmt_000_0040e158,'\x01',pHVar1,"AVI",
                 *(undefined **)(*(int *)(in_stack_00000004 + -4) + 0x214));
  }
  return;
}


