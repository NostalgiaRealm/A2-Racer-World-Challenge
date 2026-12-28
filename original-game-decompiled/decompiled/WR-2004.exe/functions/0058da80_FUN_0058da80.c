
/* ==== FUN_0058da80 @ 0058da80 ==== 
 * signature: undefined FUN_0058da80(void)
 * body: 0058da80-0058dbd1
 */

undefined4 * __thiscall
FUN_0058da80(undefined4 *param_1,ushort param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[2] = 0;
  uVar6 = (uint)param_2;
  *(ushort *)(param_1 + 3) = param_2;
  *param_1 = &PTR_FUN_0061340c;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(uVar6 * 0xc);
  param_1[4] = puVar2;
  for (iVar3 = uVar6 * 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  if (param_4 == (undefined4 *)0x0) {
    param_1[5] = 0;
  }
  else {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(uVar6 * 8);
    param_1[5] = puVar2;
    for (iVar3 = uVar6 * 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    param_1[6] = 0;
  }
  else {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(uVar6 << 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else if (-1 < (int)(uVar6 - 1)) {
      puVar4 = puVar2 + 2;
      uVar5 = uVar6;
      do {
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_1[6] = puVar2;
    for (iVar3 = uVar6 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  puVar2 = (undefined4 *)FUN_004799e0(0x3c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_0060cca4;
    puVar2[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar4 = puVar2 + 2;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = &PTR_FUN_00612844;
    FUN_0058c160();
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar4 = (undefined4 *)param_1[2];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  param_1[2] = puVar2;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  return param_1;
}


