
/* ==== FUN_004721fc @ 004721fc ==== 
 * signature: undefined FUN_004721fc(void)
 * body: 004721fc-0047230a
 */

void FUN_004721fc(int param_1,undefined4 param_2,int *param_3)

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
  byte *pbStack_8;
  
  puStack_124 = &stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  iStack_118 = 0;
  pbStack_8 = (byte *)0x0;
  pcStack_128 = thunk_FUN_004034e0;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  cVar1 = *PTR_DAT_00474e2c;
  if (cVar1 == '\0') {
    FUN_00403ad4((int *)&pbStack_8,0x472320);
  }
  else if (cVar1 == '\x01') {
    puStack_124 = &stack0xfffffffc;
    FUN_00403ad4((int *)&pbStack_8,0x4723d0);
  }
  else if ((byte)(cVar1 - 2U) < 2) {
    puStack_124 = &stack0xfffffffc;
    FUN_00403ad4((int *)&pbStack_8,0x4724a0);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    if (cVar1 == '\x04') {
      puStack_124 = &stack0xfffffffc;
      FUN_00403ad4((int *)&pbStack_8,0x472320);
    }
  }
  FUN_00402dcc(param_1,abStack_10c);
  FUN_00403c5c((int *)&puStack_c,abStack_10c);
  FUN_00472598(param_1,(int)puStack_c,0x47257c,param_3);
  ppuVar2 = &puStack_c;
  FUN_004437b4(*(int *)PTR_DAT_00474f5c,&iStack_118);
  iStack_114 = iStack_118;
  uStack_110 = 0xb;
  FUN_0040886c(pbStack_8,&iStack_114,0,(int *)ppuVar2);
  FUN_00472a60(param_1,puStack_c);
  *in_FS_OFFSET = param_3;
  pcStack_128 = FUN_00472312;
  uStack_12c = 0x4722fd;
  FUN_00403a3c(&iStack_118);
  uStack_12c = 0x47230a;
  FUN_00403a60((int *)&puStack_c,2);
  return;
}


