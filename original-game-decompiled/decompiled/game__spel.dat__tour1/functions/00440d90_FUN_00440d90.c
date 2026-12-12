
/* ==== FUN_00440d90 @ 00440d90 ==== 
 * signature: int __cdecl FUN_00440d90(int param_1, undefined4 param_2, undefined4 * param_3, int param_4)
 * body: 00440d90-00440ec2
 */

int __cdecl FUN_00440d90(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar1 = 0;
  if (param_1 == 0) {
    FUN_00463cf0((byte *)s__s___d__No_emitter__00496528);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    if (param_4 <= iVar1) {
      FUN_00463cf0((byte *)s__s___d__Incorrect_index_current_v_00496560);
    }
    *param_3 = *(undefined4 *)(iVar2 + 8);
    param_3[1] = *(undefined4 *)(iVar2 + 0xc);
    param_3[2] = *(undefined4 *)(iVar2 + 0x10);
    lVar3 = __ftol();
    lVar4 = __ftol();
    lVar5 = __ftol();
    param_3[4] = ((int)lVar3 << 8 | (uint)lVar4) << 8 | (uint)lVar5;
    param_3[5] = 0;
    if (param_4 <= iVar1 + 1) {
      FUN_00463cf0((byte *)s__s___d__Incorrect_index_current_v_004965bc);
    }
    param_3[8] = *(undefined4 *)(iVar2 + 0x14);
    param_3[9] = *(undefined4 *)(iVar2 + 0x18);
    param_3[10] = *(undefined4 *)(iVar2 + 0x1c);
    lVar3 = __ftol();
    lVar4 = __ftol();
    lVar5 = __ftol();
    iVar1 = iVar1 + 2;
    param_3[0xc] = ((int)lVar3 << 8 | (uint)lVar4) << 8 | (uint)lVar5;
    param_3[0xd] = 0;
    iVar2 = *(int *)(iVar2 + 4);
    param_3 = param_3 + 0x10;
  } while (iVar2 != 0);
  return iVar1;
}


