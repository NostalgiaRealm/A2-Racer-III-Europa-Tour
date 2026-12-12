
/* ==== FUN_00453afc @ 00453afc ==== 
 * signature: undefined __register FUN_00453afc(void)
 * body: 00453afc-00453b8b
 */

void FUN_00453afc(void)

{
  HMODULE pHVar1;
  LPCSTR pCVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1f0) != 0) {
    FUN_004110f0((int)&PTR_THandleStream_vmt_000_0040e020,'\x01',
                 *(undefined **)(*(int *)(in_stack_00000004 + -4) + 0x1f0),0x40);
    return;
  }
  pHVar1 = FUN_00453a80(*(int *)(in_stack_00000004 + -4));
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x214) == 0) {
    pCVar2 = (LPCSTR)FUN_00453ab8(*(int *)(in_stack_00000004 + -4));
    FUN_00411478((int *)&PTR_TStream_vmt_000_0040e168,'\x01',pHVar1,"AVI",pCVar2);
  }
  else {
    FUN_00411420((int *)&PTR_TStream_vmt_000_0040e168,'\x01',pHVar1,"AVI",
                 *(undefined **)(*(int *)(in_stack_00000004 + -4) + 0x214));
  }
  return;
}


