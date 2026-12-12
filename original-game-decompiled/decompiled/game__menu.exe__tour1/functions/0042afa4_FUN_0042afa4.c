
/* ==== FUN_0042afa4 @ 0042afa4 ==== 
 * signature: bool __register FUN_0042afa4(HWND param_1, int * param_2)
 * body: 0042afa4-0042afd6
 */

bool FUN_0042afa4(HWND param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00424850(param_1);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_00428524((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}


