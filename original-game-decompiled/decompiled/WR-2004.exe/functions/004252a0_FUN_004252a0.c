
/* ==== FUN_004252a0 @ 004252a0 ==== 
 * signature: undefined FUN_004252a0(void)
 * body: 004252a0-00425677
 */

void __fastcall FUN_004252a0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (param_1[0x51] == 0x1e240) {
    uVar7 = (uint)*(ushort *)((int)param_1 + 0xd2);
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      (**(code **)(**(int **)(param_1[0x35] + uVar7 * 4) + 4))(param_1);
    }
    FUN_004327e0();
    iVar2 = param_1[3];
    param_1[0xc] = 0;
    if (iVar2 != 0) {
      FUN_0042b500();
      thunk_FUN_00479b20(iVar2);
    }
    param_1[3] = 0;
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x18))(1);
    }
    *param_1 = 0;
    thunk_FUN_00479b20(param_1[0x24]);
    iVar2 = param_1[1];
    param_1[0x24] = 0;
    if (iVar2 != 0) {
      FUN_00430420();
      thunk_FUN_00479b20(iVar2);
    }
    param_1[1] = 0;
    thunk_FUN_00479b20(param_1[2]);
    iVar2 = param_1[4];
    param_1[2] = 0;
    if (iVar2 != 0) {
      FUN_00428c90();
      thunk_FUN_00479b20(iVar2);
    }
    iVar2 = param_1[5];
    param_1[4] = 0;
    if (iVar2 != 0) {
      FUN_004224f0();
      thunk_FUN_00479b20(iVar2);
    }
    iVar2 = param_1[0x23];
    param_1[5] = 0;
    if (iVar2 != 0) {
      FUN_00430180();
      thunk_FUN_00479b20(iVar2);
    }
    param_1[0x23] = 0;
    (**(code **)(*(int *)param_1[10] + 0xc))(param_1);
    (**(code **)(*(int *)param_1[6] + 4))(param_1);
    param_1[6] = 0;
    (**(code **)(*(int *)param_1[8] + 0x10))(param_1);
    param_1[8] = 0;
    (*(code *)**(undefined4 **)param_1[9])(param_1);
    param_1[9] = 0;
    (**(code **)(*(int *)param_1[0x26] + 4))(param_1);
    param_1[0x26] = 0;
    (**(code **)(*(int *)param_1[0x27] + 0x14))(param_1);
    param_1[0x27] = 0;
    (**(code **)(*(int *)param_1[7] + 8))(param_1);
    uVar7 = (uint)*(ushort *)((int)param_1 + 0x12e);
    param_1[7] = 0;
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      (**(code **)(**(int **)(param_1[0x4c] + uVar7 * 4) + 0x18))(param_1);
    }
    piVar3 = (int *)param_1[0x4c];
    if (piVar3 != param_1 + 0x4d) {
      if (piVar3 != (int *)0x0) {
        thunk_FUN_00479b20(piVar3);
      }
      param_1[0x4c] = 0;
      *(undefined2 *)(param_1 + 0x4b) = 0;
    }
    *(undefined2 *)((int)param_1 + 0x12e) = 0;
    iVar2 = param_1[0x28];
    if (iVar2 != 0) {
      FUN_00423670();
      thunk_FUN_00479b20(iVar2);
    }
    iVar2 = param_1[0x29];
    param_1[0x28] = 0;
    if (iVar2 != 0) {
      FUN_00423670();
      thunk_FUN_00479b20(iVar2);
    }
    iVar2 = param_1[0x25];
    param_1[0x29] = 0;
    if (iVar2 != 0) {
      FUN_00421bf0();
      thunk_FUN_00479b20(iVar2);
    }
    param_1[0x25] = 0;
    if (param_1[0x3a] != 0) {
      thunk_FUN_00479b20(param_1[0x3a]);
      param_1[0x3a] = 0;
    }
    iVar2 = param_1[0x3d];
    iVar5 = *(ushort *)(iVar2 + 6) - 1;
    if (-1 < iVar5) {
      puVar6 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar5 * 4);
      do {
        if ((int *)*puVar6 == param_1) break;
        iVar5 = iVar5 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar5);
    }
    uVar1 = *(ushort *)(iVar2 + 6) - 1;
    *(ushort *)(iVar2 + 6) = uVar1;
    if (iVar5 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(iVar2 + 8) + iVar5 * 4) =
             *(undefined4 *)(*(int *)(iVar2 + 8) + 4 + iVar5 * 4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 6));
    }
    puVar6 = (undefined4 *)param_1[0x4f];
    while (puVar6 != (undefined4 *)0x0) {
      if (puVar6[10] != 0) {
        thunk_FUN_00479b20(puVar6[10]);
        puVar6[10] = 0;
      }
      puVar4 = (undefined4 *)*puVar6;
      if (puVar6[10] != 0) {
        thunk_FUN_00479b20(puVar6[10]);
        puVar6[10] = 0;
      }
      thunk_FUN_00479b20(puVar6);
      puVar6 = puVar4;
    }
    param_1[0x4f] = 0;
  }
  piVar3 = (int *)param_1[0x4c];
  if (piVar3 != param_1 + 0x4d) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x4c] = 0;
    *(undefined2 *)(param_1 + 0x4b) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x12e) = 0;
  piVar3 = (int *)param_1[0x4a];
  if (piVar3 != param_1 + 0x4b) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x4a] = 0;
    *(undefined2 *)(param_1 + 0x49) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x126) = 0;
  piVar3 = (int *)param_1[0x39];
  if (piVar3 != param_1 + 0x3a) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x39] = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  piVar3 = (int *)param_1[0x37];
  if (piVar3 != param_1 + 0x38) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x37] = 0;
    *(undefined2 *)(param_1 + 0x36) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  piVar3 = (int *)param_1[0x35];
  if (piVar3 != param_1 + 0x36) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x35] = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  piVar3 = (int *)param_1[0x33];
  if (piVar3 != param_1 + 0x34) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[0x33] = 0;
    *(undefined2 *)(param_1 + 0x32) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  return;
}


