
/* ==== FUN_0047a739 @ 0047a739 ==== 
 * signature: int __cdecl FUN_0047a739(int param_1)
 * body: 0047a739-0047a782
 */

int __cdecl FUN_0047a739(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0051bd04 = 1;
                    /* WARNING: Could not recover jumptable at 0x0047a753. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0051bd04 = 1;
                    /* WARNING: Could not recover jumptable at 0x0047a768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0051bb9c;
  }
  DAT_0051bd04 = (uint)bVar2;
  return param_1;
}


