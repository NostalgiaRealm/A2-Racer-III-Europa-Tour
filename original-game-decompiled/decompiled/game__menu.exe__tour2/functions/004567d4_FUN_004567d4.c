
/* ==== FUN_004567d4 @ 004567d4 ==== 
 * signature: undefined1 __register FUN_004567d4(int param_1)
 * body: 004567d4-0045681a
 */

undefined1 FUN_004567d4(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined4 local_10;
  
  FUN_004553f0(param_1);
  *(undefined4 *)(param_1 + 0x2c8) = 0x102;
  local_10 = 6;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  return local_14;
}


