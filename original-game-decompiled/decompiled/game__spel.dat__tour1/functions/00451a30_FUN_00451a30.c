
/* ==== FUN_00451a30 @ 00451a30 ==== 
 * signature: undefined __stdcall FUN_00451a30(void)
 * body: 00451a30-00451a7b
 */

void FUN_00451a30(void)

{
  if (DAT_0050ae20 == 1) {
    if (DAT_0050ae24 == 0) {
      FUN_00451770(0x50ae20);
      return;
    }
    if (DAT_0050ae24 == 1) {
      FUN_00450f10(0x50ae20);
      return;
    }
    FUN_00463cf0((byte *)s__s__d____Unknown_collision_type___00498ce4);
  }
  return;
}


