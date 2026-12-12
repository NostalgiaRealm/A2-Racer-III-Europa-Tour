
/* ==== TCustomForm.vmt_028 @ 00440d50 ==== 
 * signature: undefined4 __register TCustomForm.vmt_028(void)
 * body: 00440d50-00440da0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomForm_vmt_028(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  int *in_stack_0000000c;
  
  cVar1 = IsEqualGUID();
  if ((cVar1 == '\0') && (cVar1 = IsEqualGUID(), cVar1 == '\0')) {
    uVar2 = TComponent_vmt_028();
    return uVar2;
  }
  FUN_00405164(in_stack_0000000c,*(int **)(in_stack_00000004 + 0x230));
  return 0;
}


