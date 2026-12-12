
/* ==== FUN_00406450 @ 00406450 ==== 
 * signature: undefined __cdecl FUN_00406450(int param_1)
 * body: 00406450-004064b9
 */

void __cdecl FUN_00406450(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 6) {
    FUN_00463cf0((byte *)s_Illegal_cop__this_is_a_racer___s_00486f10);
    return;
  }
  iVar2 = 0;
  iVar1 = (&DAT_004a2760)[param_1 * 0x2a];
  do {
    if ((&DAT_004a4e84)[iVar2] == iVar1) {
      (&DAT_004a4e84)[iVar2] = 0xffffffff;
      iVar2 = 0x14;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  (&DAT_004a2760)[param_1 * 0x2a] = 0xffffffff;
  FUN_00405d90(&DAT_004a2760 + param_1 * 0x2a,0xffffffff);
  return;
}


