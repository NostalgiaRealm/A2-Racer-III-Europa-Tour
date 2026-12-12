
/* ==== FUN_0046caa0 @ 0046caa0 ==== 
 * signature: undefined __cdecl FUN_0046caa0(undefined1 * param_1)
 * body: 0046caa0-0046cb8e
 */

void __cdecl FUN_0046caa0(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  CHAR local_104 [260];
  
  iVar4 = 0;
  bVar1 = false;
  if (param_1 == (undefined1 *)0x0) {
    DAT_00510bf4 = &DAT_0049c944;
    FUN_0047201f(local_104,(byte *)s_x___s_0049e900);
  }
  else {
    DAT_00510bf4 = param_1;
    FUN_0047201f(local_104,(byte *)s_x__s__s_0049e908);
  }
  iVar2 = FUN_00473e07(&DAT_0049e8f8);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_00473e07(&DAT_0049e8f8);
    DAT_00510bf8 = *puVar3;
    return;
  }
  do {
    if (iVar4 == -1) goto LAB_0046cb68;
    iVar4 = FUN_0046c110(0);
    DAT_00510bf8 = (CHAR)iVar4;
    local_104[0] = DAT_00510bf8;
    iVar2 = FUN_00480041(local_104,0);
  } while (iVar2 == -1);
  bVar1 = true;
  iVar4 = FUN_0046c110(1);
  if (iVar4 == -1) {
LAB_0046cb68:
    FUN_00463cf0((byte *)s_program_installation_check_faile_0049e7a0);
    if (!bVar1) {
      FUN_00463cf0((byte *)s_program_installation_check_faile_0049e7a0);
    }
  }
  return;
}


