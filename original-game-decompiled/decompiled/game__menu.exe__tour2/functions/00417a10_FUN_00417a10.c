
/* ==== FUN_00417a10 @ 00417a10 ==== 
 * signature: undefined __register FUN_00417a10(int * param_1, int param_2, int param_3, uint param_4)
 * body: 00417a10-00417a51
 */

void FUN_00417a10(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b80(param_1,5);
  color = FUN_0041636c(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


