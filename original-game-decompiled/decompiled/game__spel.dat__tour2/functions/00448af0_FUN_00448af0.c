
/* ==== FUN_00448af0 @ 00448af0 ==== 
 * signature: undefined __cdecl FUN_00448af0(int param_1)
 * body: 00448af0-00448b64
 */

void __cdecl FUN_00448af0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xc4;
  if ((*(int *)(iVar1 + 0x1c + DAT_004e40e0) == -1) || (*(int *)(iVar1 + 0x20 + DAT_004e40e0) == -1)
     ) {
    FUN_00463cf0((byte *)s__rceng_add_object_in_waypoint_ob_00497d34);
  }
  if (*(int *)(iVar1 + 8 + DAT_004e40e0) == 0) {
    iVar2 = *(int *)(iVar1 + 0x30 + DAT_004e40e0);
  }
  else {
    iVar2 = -1;
  }
  iVar2 = FUN_004496d0(param_1,iVar2);
  if (iVar2 != -1) {
    *(int *)(iVar1 + 0x24 + DAT_004e40e0) = iVar2;
    FUN_00449bb0((void *)(iVar2 * 0x50 + DAT_004e5df8),param_1);
  }
  return;
}


