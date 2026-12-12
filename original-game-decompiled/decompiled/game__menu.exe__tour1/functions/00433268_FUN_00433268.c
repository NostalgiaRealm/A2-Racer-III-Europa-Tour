
/* ==== FUN_00433268 @ 00433268 ==== 
 * signature: undefined __register FUN_00433268(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00433268-004332b3
 */

void FUN_00433268(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  
  bVar1 = FUN_00432bb8((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x30))
              (param_1,param_5,param_2,
               CONCAT31((int3)((*(uint *)(&DAT_004747b0 + (uint)*(byte *)(param_1 + 0xd) * 4) |
                               *(uint *)(&DAT_004747c0 + (uint)*(byte *)((int)param_1 + 0x37) * 4))
                              >> 8),param_4),
               *(uint *)(&DAT_004747b0 + (uint)*(byte *)(param_1 + 0xd) * 4) |
               *(uint *)(&DAT_004747c0 + (uint)*(byte *)((int)param_1 + 0x37) * 4),param_6,param_3);
  }
  return;
}


