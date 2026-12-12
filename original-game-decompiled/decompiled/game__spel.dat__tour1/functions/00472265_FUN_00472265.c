
/* ==== FUN_00472265 @ 00472265 ==== 
 * signature: undefined4 __cdecl FUN_00472265(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 00472265-004722d1
 */

undefined4 __cdecl FUN_00472265(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_00475bf7(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_004720b3(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x004722cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}


