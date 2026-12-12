
/* ==== FUN_004177e8 @ 004177e8 ==== 
 * signature: undefined __register FUN_004177e8(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004177e8-00417830
 */

void FUN_004177e8(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_00417b80(param_1,0xd);
  RoundRect((HDC)param_1[1],param_2,param_3,param_7,param_6,param_5,param_4);
  (**(code **)(*param_1 + 0xc))();
  return;
}


