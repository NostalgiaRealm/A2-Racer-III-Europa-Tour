
/* ==== FUN_0042a308 @ 0042a308 ==== 
 * signature: undefined __register FUN_0042a308(int * param_1, int * param_2)
 * body: 0042a308-0042a382
 */

void FUN_0042a308(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00428514((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_0042d664((int)param_1);
    if (bVar1) {
      FUN_00427954((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_0042a180(param_2,'\x01');
    FUN_0042a96c(param_2);
  }
  FUN_0042a1ec((int)param_1,param_2);
  FUN_00428514((int)param_1,0xb02c,param_2,0);
  FUN_00429f50(param_1);
  return;
}


