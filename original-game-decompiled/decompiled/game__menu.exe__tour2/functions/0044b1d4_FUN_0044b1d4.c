
/* ==== FUN_0044b1d4 @ 0044b1d4 ==== 
 * signature: undefined __register FUN_0044b1d4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044b1d4-0044b2a4
 */

void FUN_0044b1d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  int local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_004034d0;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  cVar1 = FUN_00446c58(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    local_18 = param_1[1];
    local_14 = 0xb;
    local_c = 0xb;
    local_10 = param_2;
    FUN_0040885c("\"%s\", Section [%s] does not exist",&local_18,1,&local_8);
    piVar2 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',local_8);
    FUN_00403508(piVar2);
  }
  cVar1 = FUN_004472a8(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    local_30 = param_1[1];
    local_2c = 0xb;
    local_24 = 0xb;
    local_1c = 0xb;
    local_28 = param_2;
    local_20 = param_3;
    FUN_0040885c("\"%s\", [%s], Identifier \"%s\" does not exist",&local_30,2,&local_8);
    piVar2 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',local_8);
    FUN_00403508(piVar2);
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0044b2ac;
  pcStack_44 = (code *)0x44b2a4;
  FUN_00403a2c((int *)&local_8);
  return;
}


