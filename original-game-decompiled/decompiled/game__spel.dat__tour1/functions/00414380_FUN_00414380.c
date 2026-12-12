
/* ==== FUN_00414380 @ 00414380 ==== 
 * signature: undefined __fastcall FUN_00414380(undefined4 * param_1)
 * body: 00414380-00414499
 */

void __fastcall FUN_00414380(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)*param_1)();
  FUN_00463b40((byte *)s_Number_of_vehicles___d_004895e0);
  iVar1 = (**(code **)*param_1)();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00463b40((byte *)s_Vehicle__d_004895f8);
      FUN_00463b40((byte *)s_RefName__s_00489604);
      FUN_00463b40((byte *)s_AnimName__s_00489610);
      FUN_00463b40((byte *)s_DriverName_s_00489620);
      FUN_00463b40((byte *)s_SoundType__s_00489630);
      FUN_00463b40((byte *)s_Mass___2f_00489640);
      FUN_00463b40((byte *)s_CarType__d_0048964c);
      FUN_00463b40((byte *)s_Price_d_00489658);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


