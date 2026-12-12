
/* ==== FUN_00447298 @ 00447298 ==== 
 * signature: undefined FUN_00447298(void)
 * body: 00447298-0044729b
 */

void FUN_00447298(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


