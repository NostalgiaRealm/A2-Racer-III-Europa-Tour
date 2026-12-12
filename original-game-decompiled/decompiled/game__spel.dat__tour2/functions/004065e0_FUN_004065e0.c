
/* ==== FUN_004065e0 @ 004065e0 ==== 
 * signature: undefined __stdcall FUN_004065e0(void)
 * body: 004065e0-004066a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004065e0(void)

{
  DAT_004a3b64 = 0;
  _strncpy(&DAT_004a3b6c,s_AI_Behaviors_00486f48,0x19);
  _strncpy(&DAT_004a3b85,s_t_ai_behavior_00486f38,0x19);
  if (DAT_004a3b64 != 0) {
    if (DAT_004a3b64 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004a3b58);
    }
    if (DAT_004a3b64 != 0) {
      FUN_00471287(DAT_004a3b68);
      DAT_004a3b64 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004a3b58 = (LPVOID)0x0;
  DAT_004a3b5c = 0;
  _DAT_004a3b60 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004a3b68 = (LPVOID)0x0;
  DAT_004a3b64 = 0;
  return;
}


