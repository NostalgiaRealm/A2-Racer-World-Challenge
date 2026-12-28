
/* ==== FUN_0060d750 @ 0060d750 ==== 
 * signature: undefined FUN_0060d750(void)
 * body: 0060d750-0060d881
 */

void __fastcall FUN_0060d750(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = DAT_0067d8e0;
  DAT_0067d8e4 = DAT_0067d8e4 + -1;
  if (DAT_0067d8e4 == 0) {
    if (*DAT_0067d8e0 != 0) {
      FUN_004019a0();
    }
    *piVar3 = 0;
    FUN_005bb910(0);
    piVar3 = DAT_0067d8e0;
    if (DAT_0067d8e0 != (int *)0x0) {
      FUN_0060ea10();
      FUN_00423dd0(piVar3);
    }
    DAT_0067d8e0 = (int *)0x0;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0x50) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x4c) + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  piVar3 = (int *)(param_1 + 0x54);
  iVar4 = 0x20;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x278) != 0) {
        FUN_004019a0();
      }
      FUN_005716a0();
      if (*(int *)(iVar2 + 8) != 0) {
        FUN_004019a0();
      }
      FUN_00423dd0(iVar2);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar1 = *(undefined4 **)(param_1 + 0x254);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x4c),(uint)*(ushort *)(param_1 + 0x52) << 2);
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1 = param_1 + 0x48;
  iVar4 = 8;
  do {
    puVar1 = *(undefined4 **)(param_1 + -4);
    param_1 = param_1 + -4;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = puVar1 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


