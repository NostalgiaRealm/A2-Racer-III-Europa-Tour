
/* ==== FUN_00420dd0 @ 00420dd0 ==== 
 * signature: undefined __cdecl FUN_00420dd0(undefined4 param_1, undefined4 * param_2)
 * body: 00420dd0-00420ea2
 */

void __cdecl FUN_00420dd0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8 [8];
  CHAR local_c8 [4];
  byte abStack_c4 [196];
  
  FUN_004652f0(s_game_ini_0048b880);
  FUN_0047201f((undefined1 *)local_e8,&DAT_0048b88c);
  FUN_004654a0(&DAT_0048b890,(LPCSTR)local_e8,local_c8,199);
  iVar2 = -1;
  pcVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__s__d____No__valid__ini_settings_0048b8bc);
  }
  iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar2 != 3) {
    FUN_00463cf0((byte *)s__s__d____Not_the_right_number_of_0048b910);
  }
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  *param_2 = uStack_f0;
  param_2[1] = uStack_ec;
  param_2[2] = local_e8[0];
  return;
}


