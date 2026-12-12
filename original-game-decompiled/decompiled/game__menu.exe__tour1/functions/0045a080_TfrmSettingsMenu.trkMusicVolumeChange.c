
/* ==== TfrmSettingsMenu.trkMusicVolumeChange @ 0045a080 ==== 
 * signature: undefined TfrmSettingsMenu.trkMusicVolumeChange(void)
 * body: 0045a080-0045a0b6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmSettingsMenu_trkMusicVolumeChange(int param_1)

{
  char cVar1;
  
  if (*PTR_DAT_00474ccc != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 800) + 0xb8))();
    FUN_0044e6b8(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)(param_1 + 0x2f0) + 0x1fc),cVar1);
  }
  return;
}


