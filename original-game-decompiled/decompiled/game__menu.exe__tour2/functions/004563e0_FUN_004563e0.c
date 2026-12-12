
/* ==== FUN_004563e0 @ 004563e0 ==== 
 * signature: undefined __register FUN_004563e0(int param_1)
 * body: 004563e0-0045642b
 */

void FUN_004563e0(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  
  if ((*(char *)(param_1 + 0x2c1) != '\0') && (*(char *)(param_1 + 0x2c7) != '\0')) {
    *(undefined4 *)(param_1 + 0x2c8) = 0x10002;
    local_14 = 0;
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x841,0x10002,(DWORD_PTR)auStack_18);
    *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  }
  return;
}


