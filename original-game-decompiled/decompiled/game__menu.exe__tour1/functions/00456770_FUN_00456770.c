
/* ==== FUN_00456770 @ 00456770 ==== 
 * signature: undefined __register FUN_00456770(int param_1, byte param_2)
 * body: 00456770-004567ab
 */

void FUN_00456770(int param_1,byte param_2)

{
  MCIERROR MVar1;
  undefined1 auStack_14 [4];
  uint local_10;
  
  *(undefined4 *)(param_1 + 0x2c8) = 0x401;
  local_10 = (uint)param_2;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80d,0x401,(DWORD_PTR)auStack_14);
  *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  return;
}


