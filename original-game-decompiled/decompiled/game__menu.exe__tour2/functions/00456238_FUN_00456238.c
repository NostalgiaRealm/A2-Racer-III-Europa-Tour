
/* ==== FUN_00456238 @ 00456238 ==== 
 * signature: undefined __register FUN_00456238(int param_1)
 * body: 00456238-00456263
 */

void FUN_00456238(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_004553f0(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}


