
/* ==== FUN_0057bd50 @ 0057bd50 ==== 
 * signature: undefined FUN_0057bd50(void)
 * body: 0057bd50-0057bf0e
 */

void __thiscall FUN_0057bd50(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  
  iVar3 = DAT_00658a8c;
  if (param_2 == 0) {
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return;
  }
  cVar5 = FUN_00576630(DAT_00658a8c);
  if (cVar5 != '\0') {
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
    *(int *)(param_1 + 0xe8) = iVar3;
    return;
  }
  if ((((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x14) == 0)) &&
      (*(int *)(param_2 + 0x1c) == 0)) && (*(int *)(param_2 + 0x20) == 0)) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
    *(int *)(param_1 + 0xe8) = param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  else {
    puVar6 = (undefined4 *)thunk_FUN_00479a60(0x24);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *puVar6 = &PTR_FUN_0060cca4;
      puVar6[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      *puVar6 = &PTR_FUN_0060cc9c;
      *(undefined1 *)(puVar6 + 2) = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puVar6[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xe8) = puVar6;
    puVar6 = *(undefined4 **)(param_2 + 0xc);
    while (puVar6 != (undefined4 *)0x0) {
      iVar3 = puVar6[1];
      puVar6 = (undefined4 *)*puVar6;
      iVar4 = *(int *)(param_1 + 0xe8);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xfc) < 4) {
          FUN_00576730(iVar4 + 0xc,iVar3);
        }
        else {
          switch(*(undefined4 *)(iVar3 + 0x16c)) {
          case 0:
            FUN_00576730(iVar4 + 0x10,iVar3);
            break;
          case 1:
            FUN_00576730(iVar4 + 0x14,iVar3);
            break;
          case 2:
            FUN_00576730(iVar4 + 0x18,iVar3);
            *(int *)(iVar4 + 0x1c) = iVar3;
            break;
          case 3:
            *(int *)(iVar4 + 0x20) = iVar3;
          }
          *(undefined1 *)(iVar4 + 8) = 1;
        }
      }
    }
    param_2 = *(int *)(param_1 + 0xe8);
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
  }
  if (DAT_00658a8c != 0) {
    FUN_00401960();
  }
  DAT_00658a8c = param_2;
  return;
}


