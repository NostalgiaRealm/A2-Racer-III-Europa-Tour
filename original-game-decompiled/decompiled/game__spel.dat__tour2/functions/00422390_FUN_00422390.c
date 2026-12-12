
/* ==== FUN_00422390 @ 00422390 ==== 
 * signature: undefined __cdecl FUN_00422390(undefined4 param_1)
 * body: 00422390-00422861
 */

void __cdecl FUN_00422390(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar1 = 0;
  DAT_0048bdc0 = param_1;
  switch(param_1) {
  case 0:
    FUN_0044e130((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0,0x41c80000,0xc2c80000,0);
    FUN_00421810(0);
    *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
    goto LAB_00422548;
  case 1:
    FUN_0044e0b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
                 *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41c80000,0xc2700000);
    goto LAB_0042250c;
  case 2:
    local_14 = 0x42180000;
    goto LAB_004224d0;
  case 3:
    FUN_0044e130((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0,0x41780000,0xbf800000,0);
    FUN_00421810(0);
    *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 1;
    FUN_0044e230(DAT_004a7580 * 0x160 + DAT_004e5eb8);
    *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_0048bdc4 * 0xc4) = 0;
    goto LAB_00422703;
  case 4:
    FUN_0044e130((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0x41c80000,0x41700000,0xc2480000,
                 0x41c80000);
    FUN_00421810(0);
    *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
    FUN_0044e230(DAT_004a7580 * 0x160 + DAT_004e5eb8);
    *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_0048bdc4 * 0xc4) = 1;
LAB_00422703:
    FUN_0044e090(DAT_004a7580 * 0x160 + DAT_004e5eb8);
    return;
  case 5:
    local_14 = 0x41b80000;
    local_10 = 0x425c0000;
    break;
  case 6:
    uVar1 = 0xc1f00000;
    local_14 = 0x41700000;
    local_10 = 0x42700000;
    break;
  case 7:
    uVar1 = 0x41c80000;
    local_14 = 0x41700000;
    local_10 = 0xc2480000;
    break;
  case 8:
    uVar1 = 0xc1a00000;
    local_14 = 0x41100000;
    local_10 = 0xc1f00000;
    break;
  case 9:
    FUN_004228b0();
    return;
  case 10:
    local_14 = 0x42340000;
LAB_004224d0:
    FUN_0044e130((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0,local_14,0xc25c0000,0);
LAB_0042250c:
    FUN_00421810(0);
    *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
LAB_00422548:
    FUN_0044e1b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
                 *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41200000,0);
    *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_0048bdc4 * 0xc4) = 1;
    FUN_0044dfe0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),0x3e7ae147);
    return;
  default:
    return;
  }
  FUN_0044e130((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),uVar1,local_14,local_10,uVar1);
  FUN_00421810(0);
  *(undefined4 *)(DAT_004a7580 * 0x160 + 0x7c + DAT_004e5eb8) = 0;
  FUN_0044e1b0((void *)(DAT_004a7580 * 0x160 + DAT_004e5eb8),
               *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_0048bdc4 * 0xc4),0,0x41200000,0);
  *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_0048bdc4 * 0xc4) = 1;
  return;
}


