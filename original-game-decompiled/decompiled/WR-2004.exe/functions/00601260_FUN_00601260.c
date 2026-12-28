
/* ==== FUN_00601260 @ 00601260 ==== 
 * signature: undefined FUN_00601260(void)
 * body: 00601260-0060137f
 */

void __fastcall FUN_00601260(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = DAT_0066f228;
  DAT_0066f22c = DAT_0066f22c + -1;
  if (DAT_0066f22c == 0) {
    if (*DAT_0066f228 != 0) {
      FUN_00401960();
    }
    *piVar3 = 0;
    FUN_005b0eb0(0);
    piVar3 = DAT_0066f228;
    if (DAT_0066f228 != (int *)0x0) {
      FUN_006024c0();
      thunk_FUN_00479b20(piVar3);
    }
    DAT_0066f228 = (int *)0x0;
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
        FUN_00401960();
      }
      FUN_0056c220();
      if (*(int *)(iVar2 + 8) != 0) {
        FUN_00401960();
      }
      thunk_FUN_00479b20(iVar2);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar1 = *(undefined4 **)(param_1 + 0x254);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x4c),(uint)*(ushort *)(param_1 + 0x52) << 2);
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
      if (*piVar3 == 0) {
        (**(code **)*puVar1)(1);
      }
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


