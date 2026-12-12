
/* ==== FUN_00419c6c @ 00419c6c ==== 
 * signature: undefined FUN_00419c6c(void)
 * body: 00419c6c-00419cf4;00419d0c-00419d72
 */

void FUN_00419c6c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined1 *puStack_5c;
  uint *puStack_4c;
  byte bStack_48;
  undefined1 auStack_47 [63];
  int *piStack_8;
  
  puStack_5c = &stack0xfffffffc;
  puStack_4c = (uint *)0x0;
  puStack_60 = &UNK_00419d73;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  piStack_68 = (int *)0x419c9b;
  (**(code **)(*param_2 + 4))(param_2,&bStack_48,1);
  piStack_68 = (int *)0x419caa;
  (**(code **)(*param_2 + 4))(param_2,auStack_47,bStack_48);
  piStack_68 = (int *)0x419cb5;
  FUN_00403c4c((int *)&puStack_4c,&bStack_48);
  piStack_68 = (int *)0x419cc2;
  iVar1 = FUN_0041965c(DAT_004735ac,puStack_4c);
  piStack_8 = (int *)0x0;
  if (iVar1 != 0) {
    piStack_68 = (int *)0x419cd0;
    piStack_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    puStack_6c = &UNK_00419cf5;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    piStack_68 = (int *)&stack0xfffffffc;
    (**(code **)(*piStack_8 + 0x30))(piStack_8,param_2);
    *in_FS_OFFSET = uStack_70;
  }
  piStack_68 = (int *)0x419d14;
  FUN_00402e70((int *)param_1[1]);
  param_1[1] = (int)piStack_8;
  uVar2 = extraout_ECX;
  if (piStack_8 != (int *)0x0) {
    piStack_8[2] = (int)param_1;
    piStack_68 = piStack_8;
    puStack_6c = (undefined *)0x419d32;
    iVar1 = FUN_00403064(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_68[1] = iVar1;
    piStack_8[4] = (int)param_1;
    piStack_68 = piStack_8;
    puStack_6c = (undefined *)0x419d4a;
    iVar1 = FUN_00403064(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_68[3] = iVar1;
    uVar2 = extraout_ECX_00;
  }
  piStack_68 = (int *)0x419d5d;
  FUN_0040304c(param_1,param_1,uVar2);
  *in_FS_OFFSET = uStack_64;
  puStack_5c = &UNK_00419d7a;
  puStack_60 = (undefined *)0x419d72;
  FUN_00403a2c((int *)&puStack_4c);
  return;
}


