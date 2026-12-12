
/* ==== FUN_004176d8 @ 004176d8 ==== 
 * signature: undefined __register FUN_004176d8(int * param_1, RECT * param_2)
 * body: 004176d8-0041770e
 */

void FUN_004176d8(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b80(param_1,9);
  hbr = (HBRUSH)FUN_00417024(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


