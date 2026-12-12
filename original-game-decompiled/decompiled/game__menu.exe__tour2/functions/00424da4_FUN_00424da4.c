
/* ==== FUN_00424da4 @ 00424da4 ==== 
 * signature: undefined FUN_00424da4(void)
 * body: 00424da4-00424e59;00424e79-00424e7f
 */

void FUN_00424da4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  puStack_20 = &DAT_00424e5a;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (0x205 < iVar1) {
    if (iVar1 == 0xbd00) {
      if (param_2[1] == 0x11) {
        FUN_00425720((POINT *)(DAT_0047573c + 0xc));
      }
      else if (param_2[1] == 0x1b) {
        param_2[3] = 1;
        puStack_1c = &stack0xfffffffc;
        FUN_00425d9c('\0');
      }
    }
    else if ((iVar1 == 0xbd01) && (param_2[1] == 0x11)) {
      puStack_1c = &stack0xfffffffc;
      FUN_00425720((POINT *)(DAT_0047573c + 0xc));
    }
    goto LAB_00424e50;
  }
  if (iVar1 != 0x205) {
    if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_004068a8(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_00475744,&tStack_c);
      FUN_00425720(&tStack_c);
      goto LAB_00424e50;
    }
    if (iVar1 != 0x202) goto LAB_00424e50;
  }
  puStack_1c = &stack0xfffffffc;
  FUN_00425d9c('\x01');
LAB_00424e50:
  *in_FS_OFFSET = uStack_24;
  return;
}


