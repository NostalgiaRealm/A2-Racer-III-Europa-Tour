
/* ==== FUN_004041a9 @ 004041a9 ==== 
 * signature: int __cdecl FUN_004041a9(int param_1)
 * body: 004041a9-004041f2
 */

int __cdecl FUN_004041a9(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00416d80 = 1;
                    /* WARNING: Could not recover jumptable at 0x004041c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00416d80 = 1;
                    /* WARNING: Could not recover jumptable at 0x004041d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00416da8;
  }
  DAT_00416d80 = (uint)bVar2;
  return param_1;
}


