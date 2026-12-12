
/* ==== FUN_00452e90 @ 00452e90 ==== 
 * signature: int __fastcall FUN_00452e90(int param_1)
 * body: 00452e90-00452f16
 */

int __fastcall FUN_00452e90(int param_1)

{
  int iVar1;
  
  FUN_004548d0((uint)(*(int *)(param_1 + 0x58) != 0),
               (byte *)s__s___d__Sound_engine_not_yet_att_00499028);
  iVar1 = (((((*(int *)(param_1 + 0x48) * *(int *)(param_1 + 0x10)) / 100) *
            *(int *)(param_1 + 0x54)) / 100) * *(int *)(*(int *)(param_1 + 0x58) + 0x270)) / 100;
  FUN_00454880(iVar1,0,100);
  return iVar1;
}


