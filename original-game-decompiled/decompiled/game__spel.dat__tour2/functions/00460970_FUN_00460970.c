
/* ==== FUN_00460970 @ 00460970 ==== 
 * signature: undefined __cdecl FUN_00460970(uint param_1)
 * body: 00460970-00460aba
 */

void __cdecl FUN_00460970(uint param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480aeb;
  local_c = ExceptionList;
  if (DAT_0050b5b4 == 0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x46);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[3] = 0;
      _strncpy((char *)(puVar1 + 5),s__d3d_viewport_ptr_0049b0e4,0x19);
      _strncpy((char *)((int)puVar1 + 0x2d),s_viewport_t_0049b0d8,0x19);
      if (puVar1[3] != 0) {
        if (puVar1[3] == 1) {
          FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
          FUN_00471287((LPVOID)*puVar1);
        }
        if (puVar1[3] != 0) {
          FUN_00471287((LPVOID)puVar1[4]);
          puVar1[3] = 0;
        }
        FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
      }
      if ((int)param_1 < 0) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
      }
      pvVar2 = operator_new(param_1 * 4);
      *puVar1 = pvVar2;
      puVar1[1] = param_1;
      puVar1[2] = 0;
      pvVar2 = operator_new(param_1);
      puVar1[4] = pvVar2;
      FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
      iVar3 = 0;
      puVar1[3] = 1;
      if (0 < (int)param_1) {
        do {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(puVar1[4] + -1 + iVar3) = 0;
        } while (iVar3 < (int)param_1);
      }
    }
    DAT_0050b5b4 = 1;
    DAT_0050b5b0 = puVar1;
  }
  ExceptionList = pcStack_8;
  return;
}


