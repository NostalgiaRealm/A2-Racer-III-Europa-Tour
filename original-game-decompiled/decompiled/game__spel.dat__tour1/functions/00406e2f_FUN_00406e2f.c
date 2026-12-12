
/* ==== FUN_00406e2f @ 00406e2f ==== 
 * signature: undefined __stdcall FUN_00406e2f(uint param_1)
 * body: 00406e2f-00406e2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406e2f(uint param_1)

{
  int iVar1;
  int iVar2;
  float unaff_retaddr;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_14 = 0.98;
  fStack_10 = 0.94;
  fStack_c = 0.92;
  fStack_8 = 0.9;
  fStack_4 = 0.88;
  if (DAT_004da494 == 0) {
    fStack_14 = 0.96000004;
    fStack_10 = 0.87;
    fStack_c = 0.83000004;
    fStack_8 = 0.78;
    fStack_4 = 0.74;
  }
  if (DAT_004a3b1c != 0) {
    FUN_0044d290(&DAT_004a3b10);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_004a3b10 = operator_new(param_1 * 0x6c);
  DAT_004a3b14 = param_1;
  DAT_004a3b18 = 0;
  DAT_004a3b20 = operator_new(param_1);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004a3b1c = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_004a3b20 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  if (DAT_004a3b64 != 0) {
    FUN_0044d290(&DAT_004a3b58);
  }
  DAT_004a3b58 = operator_new(0x2c0);
  DAT_004a3b5c = 0x10;
  _DAT_004a3b60 = 0;
  DAT_004a3b68 = operator_new(0x10);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004a3b64 = 1;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 1;
    *(undefined1 *)((int)DAT_004a3b68 + iVar2) = 1;
    iVar2 = iVar1;
  } while (iVar1 < 0x10);
  *DAT_004a3b58 = 6;
  DAT_004a3b58[1] = 0x40000000;
  DAT_004a3b58[2] = 0x42340000;
  DAT_004a3b58[3] = 13571.681 / _DAT_00499e98;
  DAT_004a3b58[4] = 0x40000000;
  DAT_004a3b58[5] = 0x42480000;
  DAT_004a3b58[6] = 0x41480000;
  DAT_004a3b58[7] = 0x43480000;
  DAT_004a3b58[8] = 0x43480000;
  DAT_004a3b58[9] = 0x43960000;
  DAT_004a3b58[10] = 0x40000000;
  DAT_004a3b58[0xb] = 5;
  DAT_004a3b58[0xc] = 0x40000000;
  DAT_004a3b58[0xd] = 0x41700000;
  DAT_004a3b58[0xe] = 11309.733 / _DAT_00499e98;
  DAT_004a3b58[0xf] = 0x40700000;
  DAT_004a3b58[0x10] = 0x41c80000;
  DAT_004a3b58[0x11] = 0x41600000;
  DAT_004a3b58[0x12] = 0x43480000;
  DAT_004a3b58[0x13] = 0x43480000;
  DAT_004a3b58[0x14] = 0x43960000;
  DAT_004a3b58[0x15] = 0x40000000;
  DAT_004a3b58[0x16] = 8;
  DAT_004a3b58[0x17] = 0x3f800000;
  DAT_004a3b58[0x18] = 0x41380000;
  DAT_004a3b58[0x19] = 6031.858 / _DAT_00499e98;
  DAT_004a3b58[0x1a] = 0x40233333;
  DAT_004a3b58[0x1b] = 0x41c80000;
  DAT_004a3b58[0x1c] = 0x41500000;
  DAT_004a3b58[0x1d] = 0x43480000;
  DAT_004a3b58[0x1e] = 0x43480000;
  DAT_004a3b58[0x1f] = 0x43960000;
  DAT_004a3b58[0x20] = 0x40000000;
  DAT_004a3b58[0x21] = 4;
  DAT_004a3b58[0x22] = 0x3f99999a;
  DAT_004a3b58[0x23] = 0x41a80000;
  DAT_004a3b58[0x24] = 8293.805 / _DAT_00499e98;
  DAT_004a3b58[0x25] = 0x4079999a;
  DAT_004a3b58[0x26] = 0x41c80000;
  DAT_004a3b58[0x27] = 0x41680000;
  DAT_004a3b58[0x28] = 0x43480000;
  DAT_004a3b58[0x29] = 0x43480000;
  DAT_004a3b58[0x2a] = 0x43960000;
  DAT_004a3b58[0x2b] = 0x40000000;
  DAT_004a3b58[0x2c] = 4;
  DAT_004a3b58[0x2d] = 0x3fa66666;
  DAT_004a3b58[0x2e] = 0x41c80000;
  DAT_004a3b58[0x2f] = 7539.8228 / _DAT_00499e98;
  DAT_004a3b58[0x30] = 0x4099999a;
  DAT_004a3b58[0x31] = 0x41c80000;
  DAT_004a3b58[0x32] = 0x417ccccd;
  DAT_004a3b58[0x33] = 0x43480000;
  DAT_004a3b58[0x34] = 0x43480000;
  DAT_004a3b58[0x35] = 0x43960000;
  DAT_004a3b58[0x36] = 0x40000000;
  DAT_004a3b58[0x37] = 5;
  DAT_004a3b58[0x38] = 0x3fa00000;
  DAT_004a3b58[0x39] = 0x42000000;
  DAT_004a3b58[0x3a] = 12063.716 / _DAT_00499e98;
  DAT_004a3b58[0x3b] = 0x41100000;
  DAT_004a3b58[0x3c] = 0x42200000;
  DAT_004a3b58[0x3d] = 0x41600000;
  DAT_004a3b58[0x3e] = 0x43480000;
  DAT_004a3b58[0x3f] = 0x43480000;
  DAT_004a3b58[0x40] = 0x43c80000;
  DAT_004a3b58[0x41] = 0x40000000;
  DAT_004a3b58[0x42] = 4;
  DAT_004a3b58[0x43] = 0x3fa00000;
  DAT_004a3b58[0x44] = 0x42000000;
  DAT_004a3b58[0x45] = 10178.761 / _DAT_00499e98;
  DAT_004a3b58[0x46] = 0x40c9999a;
  DAT_004a3b58[0x47] = 0x42200000;
  DAT_004a3b58[0x48] = 0x4181999a;
  DAT_004a3b58[0x49] = 0x42fa0000;
  DAT_004a3b58[0x4a] = 0x42c80000;
  DAT_004a3b58[0x4b] = 0x43160000;
  DAT_004a3b58[0x4c] = 0x40000000;
  DAT_004a3b58[0x9a] = 6;
  DAT_004a3b58[0x9b] = 0x3f9d70a4;
  DAT_004a3b58[0x9c] = 0x42680000;
  DAT_004a3b58[0x9d] = 13948.672 / _DAT_00499e98;
  DAT_004a3b58[0x9e] = 0x41400000;
  DAT_004a3b58[0x9f] = 0x428c0000;
  DAT_004a3b58[0xa0] = 0x41900000;
  DAT_004a3b58[0xa1] = 0x42e60000;
  DAT_004a3b58[0xa2] = 0x428c0000;
  DAT_004a3b58[0xa3] = 0x42a00000;
  DAT_004a3b58[0xa4] = 0x40000000;
  DAT_004a3b58[0xa5] = 4;
  DAT_004a3b58[0xa6] = 0x3f99999a;
  DAT_004a3b58[0xa7] = 0x41980000;
  DAT_004a3b58[0xa8] = 11309.733 / _DAT_00499e98;
  DAT_004a3b58[0xa9] = 0x40600000;
  DAT_004a3b58[0xaa] = 0x41c00000;
  DAT_004a3b58[0xab] = 0x41700000;
  DAT_004a3b58[0xac] = 0x43480000;
  DAT_004a3b58[0xad] = 0x42c80000;
  DAT_004a3b58[0xae] = 0x42f00000;
  DAT_004a3b58[0xaf] = 0x40000000;
  DAT_004a3b58[0x4d] = 7;
  DAT_004a3b58[0x4e] = 0x3fa00000;
  DAT_004a3b58[0x4f] = 0x42040000;
  DAT_004a3b58[0x50] = 13194.689 / _DAT_00499e98;
  DAT_004a3b58[0x51] = 0x40200000;
  DAT_004a3b58[0x52] = 0x42140000;
  DAT_004a3b58[0x53] = 0x41700000;
  DAT_004a3b58[0x54] = 0x42a00000;
  DAT_004a3b58[0x55] = 0x42960000;
  DAT_004a3b58[0x56] = 0x42aa0000;
  DAT_004a3b58[0x57] = 0x40000000;
  DAT_004a3b58[0x58] = 7;
  DAT_004a3b58[0x59] = 0x3fa00000;
  DAT_004a3b58[0x5a] = fStack_14 * 47.0;
  DAT_004a3b58[0x5b] = 13194.689 / _DAT_00499e98;
  DAT_004a3b58[0x5c] = fStack_14 * 4.1;
  DAT_004a3b58[0x5d] = fStack_14 * 52.0;
  DAT_004a3b58[0x5e] = 0x416ccccd;
  DAT_004a3b58[0x5f] = 0x42a00000;
  DAT_004a3b58[0x60] = 0x42960000;
  DAT_004a3b58[0x61] = 0x42aa0000;
  DAT_004a3b58[0x62] = 0x40000000;
  DAT_004a3b58[99] = 7;
  DAT_004a3b58[100] = 0x3fa00000;
  DAT_004a3b58[0x65] = fStack_10 * 49.0;
  DAT_004a3b58[0x66] = 13194.689 / _DAT_00499e98;
  DAT_004a3b58[0x67] = fStack_10 * 4.7;
  DAT_004a3b58[0x68] = fStack_10 * 55.0;
  DAT_004a3b58[0x69] = 0x416ccccd;
  DAT_004a3b58[0x6a] = 0x42a00000;
  DAT_004a3b58[0x6b] = 0x42960000;
  DAT_004a3b58[0x6c] = 0x42aa0000;
  DAT_004a3b58[0x6d] = 0x40000000;
  DAT_004a3b58[0x6e] = 7;
  DAT_004a3b58[0x6f] = 0x3fa00000;
  DAT_004a3b58[0x70] = fStack_c * 62.0;
  DAT_004a3b58[0x71] = 13194.689 / _DAT_00499e98;
  DAT_004a3b58[0x72] = fStack_c * 7.5;
  DAT_004a3b58[0x73] = fStack_c * 68.0;
  DAT_004a3b58[0x74] = 0x416ccccd;
  DAT_004a3b58[0x75] = 0x42a00000;
  DAT_004a3b58[0x76] = 0x42960000;
  DAT_004a3b58[0x77] = 0x42aa0000;
  DAT_004a3b58[0x78] = 0x40000000;
  DAT_004a3b58[0x79] = 7;
  DAT_004a3b58[0x7a] = 0x3fa00000;
  DAT_004a3b58[0x7b] = fStack_8 * 72.0;
  DAT_004a3b58[0x7c] = 13270.088 / _DAT_00499e98;
  DAT_004a3b58[0x7d] = fStack_8 * 9.5;
  DAT_004a3b58[0x7e] = fStack_8 * 80.0;
  DAT_004a3b58[0x7f] = 0x416ccccd;
  DAT_004a3b58[0x80] = 0x42a00000;
  DAT_004a3b58[0x81] = 0x42960000;
  DAT_004a3b58[0x82] = 0x42aa0000;
  DAT_004a3b58[0x83] = 0x40000000;
  DAT_004a3b58[0x84] = 7;
  DAT_004a3b58[0x85] = 0x3fa00000;
  DAT_004a3b58[0x86] = fStack_4 * 80.0;
  DAT_004a3b58[0x87] = 13420.884 / _DAT_00499e98;
  DAT_004a3b58[0x88] = fStack_4 * 9.0;
  DAT_004a3b58[0x89] = fStack_4 * 90.0;
  DAT_004a3b58[0x8a] = 0x416ccccd;
  DAT_004a3b58[0x8b] = 0x42a00000;
  DAT_004a3b58[0x8c] = 0x42960000;
  DAT_004a3b58[0x8d] = 0x42aa0000;
  DAT_004a3b58[0x8e] = 0x40000000;
  DAT_004a3b58[0x8f] = 7;
  DAT_004a3b58[0x90] = 0x3fa00000;
  DAT_004a3b58[0x91] = unaff_retaddr * 90.0;
  DAT_004a3b58[0x92] = 13571.681 / _DAT_00499e98;
  DAT_004a3b58[0x93] = unaff_retaddr * 10.5;
  DAT_004a3b58[0x94] = unaff_retaddr * 100.0;
  DAT_004a3b58[0x95] = 0x416ccccd;
  DAT_004a3b58[0x96] = 0x42a00000;
  DAT_004a3b58[0x97] = 0x42960000;
  DAT_004a3b58[0x98] = 0x42aa0000;
  DAT_004a3b58[0x99] = 0x40000000;
  return;
}


