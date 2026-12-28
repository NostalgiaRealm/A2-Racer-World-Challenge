
/* ==== FUN_0057f860 @ 0057f860 ==== 
 * signature: undefined FUN_0057f860(void)
 * body: 0057f860-0057f9d0
 */

void __thiscall FUN_0057f860(int param_1,char *param_2,char param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  char local_7;
  char cStack_6;
  char cStack_5;
  int iStack_4;
  
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    cVar5 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar5 != '\0') {
      local_7 = '\x01';
      goto LAB_0057f88b;
    }
  }
  local_7 = '\0';
LAB_0057f88b:
  if (param_3 == '\0') {
    param_3 = local_7;
  }
  *param_2 = param_3;
  *param_4 = '\x01';
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar2 != (int *)0x0) {
        cStack_6 = '\0';
        cStack_5 = '\x01';
        (**(code **)(*piVar2 + 0x54))(&cStack_6,param_3,&cStack_5);
        if (cStack_6 != '\0') {
          *param_2 = '\x01';
        }
        if (cStack_5 == '\0') {
          *param_4 = '\0';
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  iVar1 = param_1 + 0xbc;
  do {
    if (iVar1 == 0) {
      bVar3 = false;
      if (*(int *)(param_1 + 0x10) == 0) {
        if (*param_2 == '\0') {
          *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xef;
        }
        else {
          *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
        }
      }
      else {
        *param_2 = '\x01';
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
      }
LAB_0057f98a:
      if (param_3 == '\0') {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xdf;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x20;
      }
      if (bVar3) {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x40;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xbf;
      }
      if (*param_4 == '\0') {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0x7f;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
      }
      if (local_7 != '\0') {
        *param_4 = '\0';
      }
      return;
    }
    FUN_004bf620(iVar1);
    iVar4 = iStack_4;
    if ((iStack_4 != 0) && (FUN_00401960(), *(int *)(iVar4 + 0x10) != 0)) {
      bVar3 = true;
      *param_2 = '\x01';
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
      goto LAB_0057f98a;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


