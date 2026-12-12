
/* ==== FUN_00401e94 @ 00401e94 ==== 
 * signature: undefined __register FUN_00401e94(void)
 * body: 00401e94-00401edd
 */

void FUN_00401e94(void)

{
  if (0 < (int)DAT_00475484) {
    if ((int)DAT_00475484 < 0xc) {
      DAT_00475430 = 7;
    }
    else {
      *DAT_00475488 = DAT_00475484 | 2;
      FUN_00401c80((int)(DAT_00475488 + 1));
      DAT_00475488 = (uint *)0x0;
      DAT_00475484 = 0;
    }
  }
  return;
}


