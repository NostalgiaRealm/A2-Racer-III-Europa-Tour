
/* ==== FUN_0045e350 @ 0045e350 ==== 
 * signature: undefined __fastcall FUN_0045e350(int * param_1)
 * body: 0045e350-0045e3a0
 */

void __fastcall FUN_0045e350(int *param_1)

{
  if (*param_1 == 0) {
    FUN_00463cf0((byte *)s__s__d____error_unknown_mesh_type_0049a3a8);
  }
  if (*param_1 == 1) {
    FUN_0045e3c0(param_1 + 3,(float *)param_1[0x1e],param_1[0x1f]);
  }
  else if (*param_1 == 2) {
    FUN_0045e3c0(param_1 + 3,(float *)param_1[0x20],param_1[0x21]);
    return;
  }
  return;
}


