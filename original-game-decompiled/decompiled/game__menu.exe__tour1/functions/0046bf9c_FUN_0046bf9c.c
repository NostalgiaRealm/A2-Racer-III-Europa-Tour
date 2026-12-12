
/* ==== FUN_0046bf9c @ 0046bf9c ==== 
 * signature: undefined __register FUN_0046bf9c(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 0046bf9c-0046bfea
 */

/* WARNING: Removing unreachable block (ram,0x0046bfb5) */
/* WARNING: Removing unreachable block (ram,0x0046bfce) */

void FUN_0046bf9c(int param_1,uint param_2,uint param_3,uint param_4)

{
  if ((char)param_4 != *(char *)(param_1 + (param_2 & 0x7f) * 10 + 4 + (param_3 & 0xff))) {
    *(char *)(param_1 + (param_2 & 0x7f) * 10 + 4 + (param_3 & 0x7f)) = (char)param_4;
    FUN_0046ce18();
  }
  return;
}


