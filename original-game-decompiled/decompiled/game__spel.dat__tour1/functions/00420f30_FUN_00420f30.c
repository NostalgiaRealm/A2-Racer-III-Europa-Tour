
/* ==== FUN_00420f30 @ 00420f30 ==== 
 * signature: undefined __cdecl FUN_00420f30(undefined4 param_1, undefined4 * param_2)
 * body: 00420f30-00421160
 */

void __cdecl FUN_00420f30(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 auStack_124 [15];
  CHAR local_e8 [4];
  CHAR aCStack_e4 [28];
  CHAR local_c8 [4];
  byte abStack_c4 [196];
  
  FUN_004652f0(s_game_ini_0048b968);
  FUN_0047201f(local_e8,&DAT_0048b974);
  FUN_004654a0(&DAT_0048b978,local_e8,local_c8,199);
  iVar2 = -1;
  pcVar4 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__s__d____No__valid__ini_settings_0048b9a4);
  }
  iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar2 != 4) {
    FUN_00463cf0((byte *)s__s__d____Not_the_right_number_of_0048b9f8);
  }
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  FUN_0041e2a0(3);
  FUN_0047201f(aCStack_e4,&DAT_0048ba2c);
  FUN_004654a0(&DAT_0048ba30,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_004654f0(abStack_c4,(uint *)0x0);
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  FUN_0041e2a0(3);
  FUN_0047201f(aCStack_e4,&DAT_0048ba38);
  FUN_004654a0(&DAT_0048ba3c,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_004654f0(abStack_c4,(uint *)0x0);
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  FUN_0041e2a0(3);
  FUN_0047201f(aCStack_e4,&DAT_0048ba44);
  FUN_004654a0(&DAT_0048ba48,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_004654f0(abStack_c4,(uint *)0x0);
  FUN_0041e2a0(0);
  FUN_0041e2a0(1);
  FUN_0041e2a0(2);
  FUN_0041e2a0(3);
  puVar3 = auStack_124;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


