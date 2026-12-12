
/* ==== FUN_00456c68 @ 00456c68 ==== 
 * signature: undefined1 __register FUN_00456c68(int param_1)
 * body: 00456c68-00456cae
 */

undefined1 FUN_00456c68(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined4 local_10;
  
  FUN_00455884(param_1);
  *(undefined4 *)(param_1 + 0x2c8) = 0x102;
  local_10 = 6;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  return local_14;
}


