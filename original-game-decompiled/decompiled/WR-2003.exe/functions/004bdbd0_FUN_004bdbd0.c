
/* ==== FUN_004bdbd0 @ 004bdbd0 ==== 
 * signature: undefined FUN_004bdbd0(void)
 * body: 004bdbd0-004bdcd6
 */

void __thiscall FUN_004bdbd0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      if (*(char *)(iVar3 + 0x1c) != '\x01') {
        *(undefined1 *)(iVar3 + 0x1c) = 1;
        *(undefined1 *)(iVar3 + 0x1d) = 1;
      }
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar4 * 4) + 0x44) + 0x20) = 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      FUN_0045fd70(1,0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  if (*(char *)(param_1 + 0xa7) == '\0') {
    FUN_004bec60(param_2,param_3);
  }
  else {
    FUN_004bd500(param_2,param_3,*param_4);
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      FUN_004bc110();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  if (**(char **)(param_1 + 0x24) != '\0') {
    if ((*(char **)(param_1 + 0x24))[6] == '\0') {
      FUN_004ba1c0();
      if (*(char *)(*(int *)(param_1 + 0x24) + 5) == '\0') {
        FUN_004ba240();
      }
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 0x14);
      *puVar1 = *puVar1 | 1;
    }
  }
  FUN_004bd9e0(param_2);
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = param_2 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


