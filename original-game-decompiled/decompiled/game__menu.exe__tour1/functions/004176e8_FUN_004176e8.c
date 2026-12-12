
/* ==== FUN_004176e8 @ 004176e8 ==== 
 * signature: undefined __register FUN_004176e8(int * param_1, RECT * param_2)
 * body: 004176e8-0041771e
 */

void FUN_004176e8(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b90(param_1,9);
  hbr = (HBRUSH)FUN_00417034(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


