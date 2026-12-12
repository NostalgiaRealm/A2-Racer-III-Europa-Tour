
/* ==== FUN_00417a20 @ 00417a20 ==== 
 * signature: undefined __register FUN_00417a20(int * param_1, int param_2, int param_3, uint param_4)
 * body: 00417a20-00417a61
 */

void FUN_00417a20(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b90(param_1,5);
  color = FUN_0041637c(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


