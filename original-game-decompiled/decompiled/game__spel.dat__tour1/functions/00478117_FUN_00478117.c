
/* ==== FUN_00478117 @ 00478117 ==== 
 * signature: undefined4 __cdecl FUN_00478117(int param_1, int param_2, double param_3, double * param_4)
 * body: 00478117-00478246
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00478117(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_004a0190;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) {
LAB_004781a2:
      if (param_2 == 0x7ff00000) {
        if (param_1 != 0) {
          return 0;
        }
        if (0.0 < param_3) goto LAB_0047823d;
        if (param_3 < 0.0) goto LAB_004781d4;
      }
      else {
        if (param_2 != -0x100000) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        iVar3 = FUN_00478247(param_3);
        if (0.0 < param_3) {
          dVar2 = _DAT_004a0190;
          if (iVar3 == 1) {
            dVar2 = -_DAT_004a0190;
          }
          goto LAB_0047823d;
        }
        if (param_3 < 0.0) {
          dVar2 = _DAT_004a01b0;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
          goto LAB_0047823d;
        }
      }
      dVar2 = 1.0;
      goto LAB_0047823d;
    }
    if (1.0 < dVar1) goto LAB_0047823d;
    if (1.0 <= dVar1) {
LAB_00478167:
      *param_4 = _DAT_004a0198;
      return 1;
    }
  }
  else {
    if (param_3 != -INFINITY) goto LAB_004781a2;
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) goto LAB_00478167;
      goto LAB_0047823d;
    }
  }
LAB_004781d4:
  dVar2 = 0.0;
LAB_0047823d:
  *param_4 = dVar2;
  return 0;
}


