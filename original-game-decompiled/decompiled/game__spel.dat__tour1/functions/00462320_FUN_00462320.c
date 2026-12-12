
/* ==== FUN_00462320 @ 00462320 ==== 
 * signature: int __stdcall FUN_00462320(void)
 * body: 00462320-004623bf
 */

int FUN_00462320(void)

{
  int iVar1;
  
  iVar1 = DAT_0050b6a6;
  if (DAT_0050b65c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar1 < 0) || (DAT_0050b654 <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b660 + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  return iVar1 * 0xb0 + 0x48 + DAT_0050b650;
}


