
/* ==== TfrmControlsMenu.FormKeyDown @ 00458fa0 ==== 
 * signature: undefined TfrmControlsMenu.FormKeyDown(void)
 * body: 00458fa0-00458fd8;004590ec-00459141
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_FormKeyDown(int *param_1,undefined4 param_2,ushort *param_3)

{
  char cVar1;
  char cVar2;
  
  if ((char)param_1[0x19f] == '\x01') {
    cVar1 = *(char *)((int)param_1 + 0x67d);
    switch(*param_3) {
    case 0xd:
      FUN_00459148(param_1,'\x02');
      break;
    case 0x1b:
      cVar2 = func_0x00458794(param_1);
      if (cVar2 == '\0') {
        FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0xf0),*PTR_DAT_00474070,1);
      }
      else {
        FUN_00459148(param_1,'\0');
        (**(code **)(*(int *)param_1[0xb3] + 0x60))((int *)param_1[0xb3],1);
      }
      break;
    case 0x25:
      if (cVar1 == '\x04') {
        *(undefined1 *)((int)param_1 + 0x67d) = 0;
      }
      else if (cVar1 == '\x05') {
        *(undefined1 *)((int)param_1 + 0x67d) = 1;
      }
      else if (cVar1 == '\x06') {
        *(undefined1 *)((int)param_1 + 0x67d) = 2;
      }
      break;
    case 0x26:
      if (cVar1 != '\0') {
        *(char *)((int)param_1 + 0x67d) = *(char *)((int)param_1 + 0x67d) + -1;
      }
      break;
    case 0x27:
      if (cVar1 == '\0') {
        *(undefined1 *)((int)param_1 + 0x67d) = 4;
      }
      else if (cVar1 == '\x01') {
        *(undefined1 *)((int)param_1 + 0x67d) = 5;
      }
      else if (cVar1 == '\x02') {
        *(undefined1 *)((int)param_1 + 0x67d) = 6;
      }
      else if (cVar1 == '\x03') {
        *(undefined1 *)((int)param_1 + 0x67d) = 6;
      }
      break;
    case 0x28:
      if (cVar1 != '\x06') {
        *(char *)((int)param_1 + 0x67d) = *(char *)((int)param_1 + 0x67d) + '\x01';
      }
    }
    if (cVar1 != *(char *)((int)param_1 + 0x67d)) {
      FUN_00451a14((int *)param_1[0xc3]);
    }
  }
  else if ((char)param_1[0x19f] == '\x02') {
    if (*param_3 == 0x1b) {
      FUN_00459148(param_1,'\x01');
    }
    else {
      param_1[*(byte *)((int)param_1 + 0x67d) + 0x198] = (uint)*param_3;
      (**(code **)(*(int *)param_1[0xc3] + 0x78))();
      FUN_00459148(param_1,'\x01');
    }
  }
  return;
}


