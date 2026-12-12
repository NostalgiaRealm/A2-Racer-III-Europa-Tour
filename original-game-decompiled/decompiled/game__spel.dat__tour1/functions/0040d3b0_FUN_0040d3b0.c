
/* ==== FUN_0040d3b0 @ 0040d3b0 ==== 
 * signature: undefined __cdecl FUN_0040d3b0(int param_1)
 * body: 0040d3b0-0040d3eb
 */

void __cdecl FUN_0040d3b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004138b0((&DAT_004a3be0)[param_1 * 0xd],5);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0040cec0((&DAT_004a3be0)[param_1 * 0xd],'\x01');
    (&DAT_004a3be4)[param_1 * 0xd] = iVar2;
  }
  return;
}


