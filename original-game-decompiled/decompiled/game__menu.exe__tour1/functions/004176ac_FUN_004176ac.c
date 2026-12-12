
/* ==== FUN_004176ac @ 004176ac ==== 
 * signature: undefined __register FUN_004176ac(int * param_1, RECT * param_2)
 * body: 004176ac-004176e2
 */

void FUN_004176ac(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b90(param_1,9);
  hbr = (HBRUSH)FUN_00417034(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


