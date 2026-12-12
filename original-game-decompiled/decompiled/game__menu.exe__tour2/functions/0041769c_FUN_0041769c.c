
/* ==== FUN_0041769c @ 0041769c ==== 
 * signature: undefined __register FUN_0041769c(int * param_1, RECT * param_2)
 * body: 0041769c-004176d2
 */

void FUN_0041769c(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b80(param_1,9);
  hbr = (HBRUSH)FUN_00417024(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


