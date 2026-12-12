
/* ==== FUN_004798cc @ 004798cc ==== 
 * signature: float10 __cdecl FUN_004798cc(uint param_1, uint param_2, undefined8 param_3, double param_4, uint param_5)
 * body: 004798cc-00479963
 */

float10 __cdecl
FUN_004798cc(uint param_1,uint param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  uint local_24;
  
  bVar1 = FUN_00479c17(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfffffffe;
    FUN_00479964(local_5c,&param_5,param_1,param_2,&param_3,&param_4);
  }
  iVar2 = FUN_00479f01((byte)param_1);
  if ((DAT_004a06f0 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_00479e2e(iVar2,param_2);
    return fVar3;
  }
  FUN_00479eb6(iVar2);
  FUN_0047a0a1();
  return (float10)param_4;
}


