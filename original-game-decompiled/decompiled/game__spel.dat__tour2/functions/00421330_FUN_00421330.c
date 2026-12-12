
/* ==== FUN_00421330 @ 00421330 ==== 
 * signature: float10 __stdcall FUN_00421330(void)
 * body: 00421330-004213dd
 */

float10 FUN_00421330(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  float local_e8 [8];
  CHAR local_c8 [4];
  byte abStack_c4 [196];
  
  FUN_004652f0(s_game_ini_0048babc);
  FUN_0047201f((undefined1 *)local_e8,&DAT_0048bac8);
  FUN_004654a0(&DAT_0048bacc,(LPCSTR)local_e8,local_c8,199);
  iVar2 = -1;
  pcVar3 = local_c8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__s__d____No__valid__ini_settings_0048baf8);
  }
  iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar2 != 1) {
    FUN_00463cf0((byte *)s__s__d____Not_the_right_number_of_0048bb4c);
  }
  FUN_0041e2a0(0);
  return (float10)local_e8[0];
}


