
/* ==== FUN_0041cfc0 @ 0041cfc0 ==== 
 * signature: undefined __stdcall FUN_0041cfc0(void)
 * body: 0041cfc0-0041d2db
 */

void FUN_0041cfc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int local_4;
  
  iVar2 = 0x28;
  local_4 = 0;
  FUN_0041c020();
  FUN_0041ce90();
  FUN_004657d0(0,0,0x28,&DAT_0048ab58);
  iVar1 = FUN_004656f0(0x1b);
  do {
    if (iVar1 != 0) {
      FUN_0041bff0(0x1b);
      return;
    }
    iVar1 = FUN_004656f0(0x26);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,iVar2,&DAT_0048ab5c);
      iVar2 = iVar2 + -0x14;
      local_4 = local_4 + -1;
      if (iVar2 < 0x28) {
        iVar2 = 100;
        local_4 = 3;
      }
      FUN_004657d0(0,0,iVar2,&DAT_0048ab60);
      FUN_0041bff0(0x26);
    }
    iVar1 = FUN_004656f0(0x28);
    if (iVar1 != 0) {
      FUN_004657d0(0,0,iVar2,&DAT_0048ab64);
      iVar2 = iVar2 + 0x14;
      local_4 = local_4 + 1;
      if (100 < iVar2) {
        iVar2 = 0x28;
        local_4 = 0;
      }
      FUN_004657d0(0,0,iVar2,&DAT_0048ab68);
      FUN_0041bff0(0x28);
    }
    iVar1 = FUN_004656f0(0x20);
    if (iVar1 != 0) {
      if (local_4 == 0) {
        if (DAT_004da948 == 0) {
          pbVar6 = &DAT_0048ab70;
        }
        else {
          pbVar6 = &DAT_0048ab6c;
        }
        DAT_004da948 = (uint)(DAT_004da948 == 0);
        uVar5 = 0x28;
LAB_0041d139:
        FUN_004657d0(0,200,uVar5,pbVar6);
      }
      else {
        if (local_4 == 1) {
          if (DAT_004da958 == 0) {
            pbVar6 = &DAT_0048ab7c;
            DAT_004da958 = 1;
            uVar5 = 0x3c;
          }
          else {
            pbVar6 = &DAT_0048ab78;
            DAT_004da958 = 0;
            uVar5 = 0x3c;
          }
          goto LAB_0041d139;
        }
        if (local_4 == 2) {
          if (DAT_004da94c == 0) {
            pbVar6 = &DAT_0048ab88;
            DAT_004da94c = 1;
            uVar5 = 0x50;
          }
          else {
            pbVar6 = &DAT_0048ab84;
            DAT_004da94c = 0;
            uVar5 = 0x50;
          }
          goto LAB_0041d139;
        }
      }
      FUN_0041bff0(0x20);
    }
    iVar1 = FUN_004656f0(0x25);
    if (iVar1 != 0) {
      DAT_004da8a4 = DAT_004da8a4 + -1;
      if (DAT_004da8a4 < 0) {
        DAT_004da8a4 = 0;
      }
      FUN_0041bff0(0x25);
      FUN_004657d0(0,200,100,&DAT_0048ab90);
    }
    iVar1 = FUN_004656f0(0x27);
    if (iVar1 != 0) {
      DAT_004da8a4 = DAT_004da8a4 + 1;
      if (10 < DAT_004da8a4) {
        DAT_004da8a4 = 10;
      }
      FUN_0041bff0(0x27);
      FUN_004657d0(0,200,100,&DAT_0048ab94);
    }
    iVar1 = FUN_004656f0(0x22);
    if (iVar1 != 0) {
      DAT_0048a264 = DAT_0048a264 + -1;
      if (DAT_0048a264 < 0) {
        DAT_0048a264 = 0;
      }
      FUN_0041bff0(0x22);
      FUN_004657d0(0,200,0x78,&DAT_0048ab98);
    }
    iVar1 = FUN_004656f0(0x21);
    if (iVar1 != 0) {
      DAT_0048a264 = DAT_0048a264 + 1;
      if (10 < DAT_0048a264) {
        DAT_0048a264 = 10;
      }
      FUN_0041bff0(0x21);
      FUN_004657d0(0,200,0x78,&DAT_0048ab9c);
    }
    iVar1 = FUN_004656f0(0x7b);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)(&DAT_004a58d0 + DAT_004da8a4 * 0xac);
      puVar4 = (undefined4 *)(&DAT_004a58d0 + DAT_0048a264 * 0xac);
      for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    iVar1 = FUN_004656f0(0x1b);
  } while( true );
}


