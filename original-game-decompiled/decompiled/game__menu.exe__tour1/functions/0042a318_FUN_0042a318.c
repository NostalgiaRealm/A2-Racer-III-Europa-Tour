
/* ==== FUN_0042a318 @ 0042a318 ==== 
 * signature: undefined __register FUN_0042a318(int * param_1, int * param_2)
 * body: 0042a318-0042a392
 */

void FUN_0042a318(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00428524((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00402ff8(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_0042d674((int)param_1);
    if (bVar1) {
      FUN_00427964((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_0042a190(param_2,'\x01');
    FUN_0042a97c(param_2);
  }
  FUN_0042a1fc((int)param_1,param_2);
  FUN_00428524((int)param_1,0xb02c,param_2,0);
  FUN_00429f60(param_1);
  return;
}


