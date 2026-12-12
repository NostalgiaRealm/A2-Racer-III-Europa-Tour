
/* ==== FUN_00439e40 @ 00439e40 ==== 
 * signature: undefined __cdecl FUN_00439e40(int param_1)
 * body: 00439e40-00439e94
 */

void __cdecl FUN_00439e40(int param_1)

{
  int unaff_retaddr;
  
  if ((DAT_00494348 < DAT_004da8ac) &&
     (*(int *)(DAT_004e40e0 + 0x20 + param_1 * 0xc4) <
      *(int *)(DAT_004e40e0 + param_1 * 0xc4 + 0x1c))) {
    FUN_004362d0(s_FLITS_0049476c,0,unaff_retaddr);
    FUN_00424fb0(0,FUN_00423fc0,FUN_00424040,FUN_00424000);
  }
  return;
}


