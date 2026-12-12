
/* ==== FUN_0042a234 @ 0042a234 ==== 
 * signature: undefined __register FUN_0042a234(int * param_1, int * param_2, undefined4 param_3)
 * body: 0042a234-0042a305
 */

void FUN_0042a234(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_0040304c(param_2,param_1,param_3);
  FUN_00428514((int)param_1,0xb02c,param_2,1);
  FUN_0042a1a0((int)param_1,param_2);
  if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
    FUN_00428514((int)param_2,0xb009,0,0);
    FUN_00428514((int)param_2,0xb008,0,0);
    FUN_00428514((int)param_2,0xb023,0,0);
    FUN_00428514((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_0042d664((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x78))();
      }
    }
    else {
      FUN_00428514((int)param_2,0xb011,0,0);
      FUN_0042ab04(param_1);
    }
    FUN_00429e80(param_1,param_2);
  }
  FUN_00428514((int)param_1,0xb036,param_2,1);
  return;
}


