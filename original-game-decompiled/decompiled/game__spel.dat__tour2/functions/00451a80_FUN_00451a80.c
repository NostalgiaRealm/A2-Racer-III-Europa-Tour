
/* ==== FUN_00451a80 @ 00451a80 ==== 
 * signature: undefined __cdecl FUN_00451a80(float param_1, int param_2, int * param_3)
 * body: 00451a80-00451c0b
 */

void __cdecl FUN_00451a80(float param_1,int param_2,int *param_3)

{
  uint unaff_EDI;
  
  if (*param_3 == 1) {
    DAT_0050ae20 = 1;
    if (*(int *)((int)param_1 + 0x48) == 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
        FUN_00463cf0((byte *)s__s__d____Two_rails_cannot_collid_00498d2c);
      }
      DAT_0050ae24 = 0;
      DAT_0050ae28 = *(undefined4 *)(param_2 + 0x40);
      DAT_0050ae2c = 0;
      DAT_0050ae30 = param_3[1];
      DAT_0050ae34 = param_3[2];
      DAT_0050ae38 = param_3[3];
      FUN_004501d0(&DAT_0050ae3c,param_3[8],param_1,
                   *(int *)((int)param_1 + 0x44) - *(int *)(param_2 + 0x44),unaff_EDI);
      return;
    }
    if (*(int *)(param_2 + 0x48) == 0) {
      DAT_0050ae24 = 0;
      DAT_0050ae28 = *(undefined4 *)((int)param_1 + 0x40);
      DAT_0050ae2c = 0;
      DAT_0050ae30 = param_3[1];
      DAT_0050ae34 = param_3[2];
      DAT_0050ae38 = param_3[3];
      FUN_004501d0(&DAT_0050ae3c,param_3[8],param_1,0,unaff_EDI);
      DAT_0050ae3c = -DAT_0050ae3c;
      DAT_0050ae40 = -DAT_0050ae40;
      DAT_0050ae44 = -DAT_0050ae44;
      return;
    }
    DAT_0050ae24 = 1;
    DAT_0050ae28 = *(undefined4 *)(param_2 + 0x40);
    DAT_0050ae2c = *(undefined4 *)((int)param_1 + 0x40);
    DAT_0050ae30 = param_3[1];
    DAT_0050ae34 = param_3[2];
    DAT_0050ae38 = param_3[3];
    FUN_004501d0(&DAT_0050ae3c,param_3[8],param_1,
                 *(int *)((int)param_1 + 0x44) - *(int *)(param_2 + 0x44),unaff_EDI);
  }
  return;
}


