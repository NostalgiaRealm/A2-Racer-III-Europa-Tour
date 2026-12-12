
/* ==== FUN_00424c14 @ 00424c14 ==== 
 * signature: undefined __register FUN_00424c14(int * param_1, undefined4 param_2)
 * body: 00424c14-00424c6c
 */

void FUN_00424c14(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  puVar2 = (undefined4 *)FUN_004026ac(8);
  *puVar2 = local_8;
  pHVar3 = FUN_00424bec();
  puVar2[1] = pHVar3;
  cVar1 = FUN_00424b9c((int)param_1,(int)pHVar3,&local_c);
  if (cVar1 == '\0') {
    FUN_0040f000(param_1,puVar2);
  }
  else {
    FUN_0040f1d0(param_1,local_c,puVar2);
  }
  return;
}


