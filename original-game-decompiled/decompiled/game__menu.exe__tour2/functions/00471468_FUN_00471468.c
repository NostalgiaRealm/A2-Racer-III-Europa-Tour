
/* ==== FUN_00471468 @ 00471468 ==== 
 * signature: undefined FUN_00471468(void)
 * body: 00471468-00471576
 */

void FUN_00471468(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar2;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int iStack_118;
  int iStack_114;
  undefined1 uStack_110;
  byte abStack_10c [256];
  undefined *puStack_c;
  int iStack_8;
  
  puStack_124 = &stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  iStack_118 = 0;
  iStack_8 = 0;
  pcStack_128 = thunk_FUN_004034d0;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  cVar1 = *PTR_DAT_00473e2c;
  if (cVar1 == '\0') {
    FUN_00403ac4(&iStack_8,0x47158c);
  }
  else if (cVar1 == '\x01') {
    puStack_124 = &stack0xfffffffc;
    FUN_00403ac4(&iStack_8,0x47163c);
  }
  else if ((byte)(cVar1 - 2U) < 2) {
    puStack_124 = &stack0xfffffffc;
    FUN_00403ac4(&iStack_8,0x47170c);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    if (cVar1 == '\x04') {
      puStack_124 = &stack0xfffffffc;
      FUN_00403ac4(&iStack_8,0x47158c);
    }
  }
  FUN_00402dbc(param_1,abStack_10c);
  FUN_00403c4c((int *)&puStack_c,abStack_10c);
  FUN_00471804(param_1,(int)puStack_c,0x4717e8,param_3);
  ppuVar2 = &puStack_c;
  FUN_004437a4(*(int *)PTR_DAT_00473f5c,&iStack_118);
  iStack_114 = iStack_118;
  uStack_110 = 0xb;
  FUN_0040885c(iStack_8,&iStack_114,0,ppuVar2);
  FUN_00471ccc(param_1,puStack_c);
  *in_FS_OFFSET = param_3;
  pcStack_128 = FUN_0047157e;
  uStack_12c = 0x471569;
  FUN_00403a2c(&iStack_118);
  uStack_12c = 0x471576;
  FUN_00403a50((int *)&puStack_c,2);
  return;
}


