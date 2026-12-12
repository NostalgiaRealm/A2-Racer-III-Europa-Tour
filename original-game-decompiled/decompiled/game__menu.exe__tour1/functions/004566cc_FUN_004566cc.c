
/* ==== FUN_004566cc @ 004566cc ==== 
 * signature: undefined __register FUN_004566cc(int param_1)
 * body: 004566cc-004566f7
 */

void FUN_004566cc(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_00455884(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}


