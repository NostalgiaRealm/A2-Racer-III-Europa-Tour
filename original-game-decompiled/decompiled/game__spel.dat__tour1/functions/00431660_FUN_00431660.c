
/* ==== FUN_00431660 @ 00431660 ==== 
 * signature: undefined __stdcall FUN_00431660(void)
 * body: 00431660-004316ce
 */

void FUN_00431660(void)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  
  if (DAT_004da450 == 0) {
    FUN_00457490(&DAT_004e3a48,s_LORADAR_PCX_00492718);
  }
  else if (DAT_004da450 == 1) {
    FUN_00457490(&DAT_004e3a48,s_HIRADAR_PCX_00492724);
  }
  piVar2 = (int *)FUN_004645c0(0x10,0x10);
  bVar1 = FUN_0046a800(piVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    DAT_004da488 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}


