
/* ==== FUN_00424db4 @ 00424db4 ==== 
 * signature: undefined FUN_00424db4(void)
 * body: 00424db4-00424e69;00424e89-00424e8f
 */

void FUN_00424db4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  puStack_20 = &DAT_00424e6a;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (0x205 < iVar1) {
    if (iVar1 == 0xbd00) {
      if (param_2[1] == 0x11) {
        FUN_00425730((POINT *)(DAT_0047673c + 0xc));
      }
      else if (param_2[1] == 0x1b) {
        param_2[3] = 1;
        puStack_1c = &stack0xfffffffc;
        FUN_00425dac('\0');
      }
    }
    else if ((iVar1 == 0xbd01) && (param_2[1] == 0x11)) {
      puStack_1c = &stack0xfffffffc;
      FUN_00425730((POINT *)(DAT_0047673c + 0xc));
    }
    goto LAB_00424e60;
  }
  if (iVar1 != 0x205) {
    if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_004068b8(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_00476744,&tStack_c);
      FUN_00425730(&tStack_c);
      goto LAB_00424e60;
    }
    if (iVar1 != 0x202) goto LAB_00424e60;
  }
  puStack_1c = &stack0xfffffffc;
  FUN_00425dac('\x01');
LAB_00424e60:
  *in_FS_OFFSET = uStack_24;
  return;
}


