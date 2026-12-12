
/* ==== FUN_00417ae8 @ 00417ae8 ==== 
 * signature: undefined __register FUN_00417ae8(int * param_1, int param_2)
 * body: 00417ae8-00417b3b
 */

void FUN_00417ae8(int *param_1,int param_2)

{
  tagPOINT local_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_00417a88((int)param_1);
      FUN_004179b0(param_1,&local_10);
      param_1[6] = local_10.x;
      param_1[7] = local_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_004179d4(param_1,param_1 + 6);
    }
  }
  return;
}


