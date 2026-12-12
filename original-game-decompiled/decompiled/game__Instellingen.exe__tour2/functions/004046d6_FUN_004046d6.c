
/* ==== FUN_004046d6 @ 004046d6 ==== 
 * signature: int __stdcall FUN_004046d6(void)
 * body: 004046d6-004046d7
 */

int FUN_004046d6(void)

{
  int iVar1;
  char *pcVar2;
  char extraout_CL;
  char extraout_DL;
  int unaff_EBX;
  
  iVar1 = func_0xf0408723();
  iVar1 = iVar1 + 1;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),
                   CONCAT11((char)((uint)iVar1 >> 8) + (char)((uint)unaff_EBX >> 8),(char)iVar1));
  pcVar2 = (char *)(iVar1 + 1);
  *pcVar2 = *pcVar2 + extraout_DL;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return iVar1 + 2;
}


