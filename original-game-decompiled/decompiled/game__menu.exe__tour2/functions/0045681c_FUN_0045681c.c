
/* ==== FUN_0045681c @ 0045681c ==== 
 * signature: undefined __register FUN_0045681c(int param_1, int * param_2)
 * body: 0045681c-0045686b
 */

void FUN_0045681c(int param_1,int *param_2)

{
  BOOL BVar1;
  uint uVar2;
  int local_1008 [1024];
  
  local_1008[0] = param_1;
  BVar1 = mciGetErrorStringA(*(MCIERROR *)(param_1 + 0x2e4),(LPSTR)local_1008,0x1000);
  if (BVar1 == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473f6c,param_2);
  }
  else {
    uVar2 = FUN_00408114((char *)local_1008);
    FUN_00403b10(param_2,local_1008,uVar2);
  }
  return;
}


