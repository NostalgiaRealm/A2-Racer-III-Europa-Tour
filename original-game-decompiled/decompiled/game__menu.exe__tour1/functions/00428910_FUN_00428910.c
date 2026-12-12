
/* ==== FUN_00428910 @ 00428910 ==== 
 * signature: undefined __register FUN_00428910(int * param_1, int param_2, undefined1 param_3, byte param_4)
 * body: 00428910-00428951
 */

void FUN_00428910(int *param_1,int param_2,undefined1 param_3,byte param_4)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  
  if ((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) {
    bVar1 = FUN_0043b118(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
    FUN_0040305c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),param_3),
                 CONCAT31(extraout_var,bVar1 | param_4));
  }
  return;
}


