
/* ==== FUN_004306f0 @ 004306f0 ==== 
 * signature: undefined __stdcall FUN_004306f0(void)
 * body: 004306f0-00430860
 */

void FUN_004306f0(void)

{
  undefined4 *puVar1;
  CHAR local_8c [32];
  CHAR local_6c [104];
  
  if (DAT_004da520 != 0) {
    FUN_004652f0(s_GAME_INI_0049210c);
    if (DAT_004da8d4 != 0) {
      FUN_0041b3e0();
      FUN_0041b560();
      puVar1 = &DAT_00489a58;
      do {
        FUN_0047201f(local_8c,&DAT_00492118);
        FUN_0047201f(local_6c,(byte *)s__d__d__d_0049211c);
        FUN_004653c0(s_RACERS_00492128,local_8c,local_6c);
        FUN_0047201f(local_8c,(byte *)s_DAM_d_00492130);
        FUN_0047201f(local_6c,(byte *)s__d__d__d__d__d__d__d__d_00492138);
        FUN_004653c0(s_RACERS_00492150,local_8c,local_6c);
        FUN_0047201f(local_8c,(byte *)s_VAL_d_00492158);
        FUN_0047201f(local_6c,(byte *)s__f__f__f__f__f__f__f__f_00492160);
        FUN_004653c0(s_RACERS_00492178,local_8c,local_6c);
        puVar1 = puVar1 + 0x16;
      } while ((int)puVar1 < 0x489c68);
    }
  }
  return;
}


