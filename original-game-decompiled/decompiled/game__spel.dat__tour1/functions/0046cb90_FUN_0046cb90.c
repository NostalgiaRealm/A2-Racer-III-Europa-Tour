
/* ==== FUN_0046cb90 @ 0046cb90 ==== 
 * signature: byte * __cdecl FUN_0046cb90(byte * param_1, byte * param_2)
 * body: 0046cb90-0046cc47
 */

byte * __cdecl FUN_0046cb90(byte *param_1,byte *param_2)

{
  FILE *pFVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00473f15(param_2,local_304,local_100,local_200,local_300);
  FUN_00473e84(param_1,&DAT_0050aef8,&DAT_0050aef8,local_200,local_300);
  FUN_00463b40((byte *)s_path__s_0049e92c);
  pFVar1 = (FILE *)FUN_00472b95((LPCSTR)param_1,&DAT_0049e928);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00473e84(param_1,&DAT_00510bf8,DAT_00510bf4,local_200,local_300);
    FUN_00463b40((byte *)s_failed_goto_path__s_0049e910);
    return param_1;
  }
  FUN_00472a15(pFVar1);
  return param_1;
}


