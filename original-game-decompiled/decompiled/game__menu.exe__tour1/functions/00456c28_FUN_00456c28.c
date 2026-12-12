
/* ==== FUN_00456c28 @ 00456c28 ==== 
 * signature: undefined4 __register FUN_00456c28(int param_1)
 * body: 00456c28-00456c67
 */

undefined4 FUN_00456c28(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  *(undefined4 *)(param_1 + 0x2c8) = 0x102;
  local_10 = 2;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  return local_14;
}


