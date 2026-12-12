
/* ==== TPersistent.vmt_008 @ 0040f84c ==== 
 * signature: undefined __register TPersistent.vmt_008(int * param_1, undefined4 * param_2)
 * body: 0040f84c-0040f85d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPersistent_vmt_008(int *param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,param_1);
    return;
  }
  FUN_0040f860(param_1,(int *)0x0);
  return;
}


