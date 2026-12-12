
/* ==== FUN_0041c52a @ 0041c52a ==== 
 * signature: ushort __stdcall FUN_0041c52a(void)
 * body: 0041c52a-0041c52b
 */

ushort FUN_0041c52a(void)

{
  byte bVar1;
  undefined2 in_AX;
  byte in_AF;
  
  bVar1 = 9 < ((byte)in_AX & 0xf) | in_AF;
  return CONCAT11((char)((ushort)in_AX >> 8) + bVar1,(byte)in_AX + bVar1 * '\x06') & 0xff0f;
}


