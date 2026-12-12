
/* ==== TfrmSettingsMenu.trkMusicVolumeChange @ 00459a0c ==== 
 * signature: undefined TfrmSettingsMenu.trkMusicVolumeChange(void)
 * body: 00459a0c-00459a42
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmSettingsMenu_trkMusicVolumeChange(int param_1)

{
  char cVar1;
  
  if (*PTR_DAT_00473ccc != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 800) + 0xb8))();
    FUN_0044e4d4(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)(param_1 + 0x2f0) + 0x1fc),cVar1);
  }
  return;
}


