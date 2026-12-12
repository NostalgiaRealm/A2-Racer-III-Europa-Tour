
/* ==== FUN_0046f0d0 @ 0046f0d0 ==== 
 * signature: undefined4 __cdecl FUN_0046f0d0(int param_1)
 * body: 0046f0d0-0046f139
 */

undefined4 __cdecl FUN_0046f0d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  
  if (param_1 < 0x1006) {
    if (((0x1001 < param_1) || (param_1 == 4)) || ((6 < param_1 && (param_1 < 9))))
    goto LAB_0046f116;
  }
  else if (param_1 == 0x1008) goto LAB_0046f116;
  FUN_00463cf0((byte *)s__s__d____unknown_device_selected_0049f44c);
LAB_0046f116:
  iVar1 = FUN_0046ed80(param_1,0,unaff_retaddr);
  if (iVar1 != 0) {
    uVar2 = FUN_0046efd0();
    FUN_0046efa0();
    return uVar2;
  }
  return 0xffffffff;
}


