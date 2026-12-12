
/* ==== FUN_0045f760 @ 0045f760 ==== 
 * signature: undefined __fastcall FUN_0045f760(void * param_1)
 * body: 0045f760-0045f7f6
 */

void __fastcall FUN_0045f760(void *param_1)

{
  int iVar1;
  undefined4 *puStack_1a0;
  undefined4 auStack_d4 [3];
  undefined4 auStack_c8 [50];
  
  if (*(int *)((int)param_1 + 0x274) != 1) {
    puStack_1a0 = (undefined4 *)0xb8;
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  auStack_c8[0] = 0xcc;
  puStack_1a0 = auStack_c8;
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0xc))(*(int **)((int)param_1 + 0x25c));
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____error_getting_device_ca_0049aba4);
  }
  FUN_00462670(param_1,auStack_d4,&puStack_1a0);
  FUN_00462c70(param_1);
  return;
}


